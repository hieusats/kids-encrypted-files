using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Net;
using System.Runtime.CompilerServices;
using System.Threading;
using System.Threading.Tasks;
using Renci.SshNet;
using Renci.SshNet.Sftp;
using _1680;

namespace Kids_DeviceManager.Services;

public class CustomFileTransfer
{
	private static string FormatBytes(long bytes)
	{
		string[] array = new string[4]
		{
			"B",
			"KB",
			"MB",
			"GB"
		};
		double num = bytes;
		int num2 = 0;
		while (num >= 1024.0 && num2 < array.Length - 1)
		{
			num2++;
			num /= 1024.0;
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
		defaultInterpolatedStringHandler.AppendFormatted(num, "0.##");
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(array[num2]);
		return defaultInterpolatedStringHandler.ToStringAndClear();
	}

	private static async Task CreateDirectoryRecursiveAsync(SftpClient sftp, string path, CancellationToken ct)
	{
		string[] array = path.Split(new char[1] { '/' }, StringSplitOptions.RemoveEmptyEntries);
		string currentPath = "";
		if (path.StartsWith("/"))
		{
			currentPath = "/";
		}
		string[] array2 = array;
		foreach (string path2 in array2)
		{
			currentPath = Path.Combine(currentPath, path2).Replace("\\", "/");
			if (!(await sftp.ExistsAsync(currentPath, ct)))
			{
				await sftp.CreateDirectoryAsync(currentPath, ct);
			}
		}
	}

	public static string? GetValidPathFromDevice(SftpClient sftp, string path)
	{
		if (string.IsNullOrEmpty(path))
		{
			return path;
		}
		path = path.Replace('\\', '/').TrimEnd('/');
		if (sftp.Exists("/var/jb/usr/bin/sh") && !path.StartsWith("/var/jb"))
		{
			return "/var/jb" + path;
		}
		return path;
	}

	public static async Task UploadFileWithProgressAsync(SftpClient client, string localFilePath, string remoteFilePath, IProgress<string>? progress, CancellationToken cancellationToken = default(CancellationToken))
	{
		ArgumentNullException.ThrowIfNull(client, "client");
		if (!File.Exists(localFilePath))
		{
			throw new FileNotFoundException("Local file not found", localFilePath);
		}
		FileInfo fileInfo = new FileInfo(localFilePath);
		long fileSize = fileInfo.Length;
		FileStream fileStream = new FileStream(localFilePath, FileMode.Open, FileAccess.Read);
		try
		{
			client.BufferSize = 65536u;
			int lastReportedPercent = -1;
			string formattedTotal = FormatBytes(fileSize);
			Action<ulong> progressHandler = delegate(ulong bytesTransferred)
			{
				double num = (double)bytesTransferred / (double)fileSize * 100.0;
				if (num != (double)lastReportedPercent && Math.Abs(num - (double)lastReportedPercent) >= 5.0)
				{
					string value = FormatBytes((long)bytesTransferred);
					IProgress<string>? progress2 = progress;
					if (progress2 != null)
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(22, 3);
						defaultInterpolatedStringHandler.AppendLiteral("Upload progress: ");
						defaultInterpolatedStringHandler.AppendFormatted(num, "F2");
						defaultInterpolatedStringHandler.AppendLiteral("% (");
						defaultInterpolatedStringHandler.AppendFormatted(value);
						defaultInterpolatedStringHandler.AppendLiteral("/");
						defaultInterpolatedStringHandler.AppendFormatted(formattedTotal);
						defaultInterpolatedStringHandler.AppendLiteral(")");
						progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
					}
				}
			};
			await Task.Run(delegate
			{
				client.UploadFile(fileStream, remoteFilePath, progressHandler);
			}, cancellationToken);
			progress?.Report("Upload completed: " + localFilePath + " -> " + remoteFilePath);
		}
		finally
		{
			if (fileStream != null)
			{
				((IDisposable)fileStream).Dispose();
			}
		}
	}

	public static async Task<bool> UploadSingleFileAsync(SftpClient sftp, string localFilePath, string remoteDirectory, IProgress<string> textProgress = null, CancellationToken cancellationToken = default(CancellationToken))
	{
		_ = 1;
		try
		{
			string fileName = Path.GetFileName(localFilePath);
			string remoteFilePath = Path.Combine(remoteDirectory, fileName).Replace('\\', '/');
			if (!File.Exists(localFilePath))
			{
				textProgress?.Report("❌ File không tồn tại: " + fileName);
				return false;
			}
			if (!sftp.Exists(remoteDirectory))
			{
				textProgress?.Report("📁 Tạo thư mục: " + remoteDirectory);
				sftp.CreateDirectory(remoteDirectory);
			}
			if (sftp.Exists(remoteFilePath))
			{
				textProgress?.Report("⚠️ File đã tồn tại, ghi đè: " + fileName);
				await sftp.DeleteAsync(remoteFilePath, cancellationToken);
			}
			textProgress?.Report("📤 Uploading: " + fileName + " ...");
			await UploadFileWithProgressAsync(sftp, localFilePath, remoteFilePath, textProgress, cancellationToken);
			textProgress?.Report("✅ Upload success: " + fileName);
			return true;
		}
		catch (OperationCanceledException)
		{
			textProgress?.Report("⏹️ Upload canceled: " + Path.GetFileName(localFilePath));
			throw;
		}
		catch (Exception ex2)
		{
			textProgress?.Report("❌ Error upload " + Path.GetFileName(localFilePath) + ": " + ex2.Message);
			return false;
		}
	}

	public static async Task<string> UploadMultipleFilesAsync(string deviceIP, List<string> localFilePath, string remoteDirectory, bool desisRootfs = false, IProgress<string> textProgress = null, CancellationToken cancellationToken = default(CancellationToken))
	{
		if (!_204A._2002(deviceIP) || localFilePath == null || localFilePath.Count == 0)
		{
			textProgress?.Report("Something error.");
			return string.Empty;
		}
		try
		{
			using SftpClient sftp = new SftpClient(deviceIP, "root", "alpine");
			await sftp.ConnectAsync(cancellationToken);
			string jbDesPath = remoteDirectory;
			if (!desisRootfs)
			{
				jbDesPath = GetValidPathFromDevice(sftp, remoteDirectory);
			}
			if (string.IsNullOrEmpty(jbDesPath))
			{
				textProgress?.Report("Destination device path error.");
				return string.Empty;
			}
			if (!(await sftp.ExistsAsync(jbDesPath, cancellationToken)))
			{
				textProgress?.Report("Creating folder... " + jbDesPath);
				await CreateDirectoryRecursiveAsync(sftp, jbDesPath, cancellationToken);
			}
			int countUploaded = 0;
			foreach (string item in localFilePath)
			{
				if (!string.IsNullOrEmpty(item) && File.Exists(item))
				{
					cancellationToken.ThrowIfCancellationRequested();
					string fileName = Path.GetFileName(item);
					textProgress?.Report("📤 Đang upload: " + fileName);
					await UploadSingleFileAsync(sftp, item, jbDesPath, textProgress, cancellationToken);
					textProgress?.Report("✅ Done: " + fileName);
					countUploaded++;
				}
			}
			return jbDesPath;
		}
		catch (OperationCanceledException)
		{
			textProgress?.Report("⏹️ Upload bị hủy");
			throw;
		}
		catch (Exception ex2)
		{
			textProgress?.Report("❌ Lỗi: " + ex2.Message);
		}
		return string.Empty;
	}

	public static async Task<bool> DownloadFileFromDeviceWithRemoveAsync(string ip, string remoteFolder, string localFolder, CancellationToken ct, IProgress<string> progress)
	{
		bool success = false;
		await Task.Run(delegate
		{
			try
			{
				IPAddress iPAddress = IPAddress.Parse(ip);
				string username = "root";
				string password = "alpine";
				if (!_204A._2002(ip))
				{
					progress.Report("Địa chỉ IP của thiết bị không đúng!");
					return;
				}
				using SftpClient sftpClient = new SftpClient(iPAddress.ToString(), username, password);
				sftpClient.Connect();
				if (!sftpClient.Exists(remoteFolder))
				{
					progress.Report("⚠️ Thư mục trên thiết bị không tồn tại!");
				}
				else
				{
					List<ISftpFile> list = (from f in sftpClient.ListDirectory(remoteFolder)
						where !f.IsDirectory && !f.Name.StartsWith(".")
						select f).ToList();
					if (list.Count == 0)
					{
						progress.Report("❗ Không tìm thấy file nào để tải.");
					}
					else
					{
						int num = 0;
						foreach (ISftpFile item in list)
						{
							ct.ThrowIfCancellationRequested();
							string path = Path.Combine(localFolder, item.Name);
							progress.Report("⬇️ Đang tải: " + item.Name + "...");
							using (FileStream output = File.OpenWrite(path))
							{
								sftpClient.DownloadFile(item.FullName, output);
							}
							num++;
							IProgress<string> progress2 = progress;
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 3);
							defaultInterpolatedStringHandler.AppendLiteral("✅ Đã tải ");
							defaultInterpolatedStringHandler.AppendFormatted(item.Name);
							defaultInterpolatedStringHandler.AppendLiteral(" (");
							defaultInterpolatedStringHandler.AppendFormatted(num);
							defaultInterpolatedStringHandler.AppendLiteral("/");
							defaultInterpolatedStringHandler.AppendFormatted(list.Count);
							defaultInterpolatedStringHandler.AppendLiteral(")");
							progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
							try
							{
								sftpClient.DeleteFile(item.FullName);
								progress.Report("🗑 Đã xoá " + item.Name + " trên thiết bị.");
							}
							catch (Exception ex)
							{
								progress.Report("⚠️ Không thể xoá " + item.Name + " trên thiết bị: " + ex.Message);
							}
						}
						sftpClient.Disconnect();
						success = true;
					}
				}
			}
			catch (OperationCanceledException)
			{
				progress.Report("⚠️ Tải file đã bị huỷ.");
			}
			catch (Exception ex3)
			{
				progress.Report("[EXCEPTION] " + ex3.Message);
			}
		}, ct);
		return success;
	}

	public static async Task<bool> DownloadMultiFilesFromDeviceWithRemoveAsync(string ip, string remoteFolder, List<string> fileNameList, string localFolder, DownloadOptions options, CancellationToken cts, IProgress<string> progress = null)
	{
		if (!_204A._2002(ip))
		{
			progress?.Report("Địa chỉ IP của thiết bị không đúng!");
			return false;
		}
		if (fileNameList == null || fileNameList.Count == 0)
		{
			progress?.Report("❌ Danh sách file cần tải null!");
			return false;
		}
		bool success = false;
		try
		{
			using SftpClient sftp = new SftpClient(ip, "root", "alpine");
			await sftp.ConnectAsync(cts);
			string jbRemoteDir = GetValidPathFromDevice(sftp, remoteFolder);
			if (string.IsNullOrEmpty(jbRemoteDir))
			{
				return false;
			}
			if (!sftp.Exists(jbRemoteDir))
			{
				progress?.Report("⚠️ Thư mục trên thiết bị không tồn tại!");
				return false;
			}
			if (!Directory.Exists(localFolder))
			{
				Directory.CreateDirectory(localFolder);
			}
			int count = 0;
			foreach (string fileName in fileNameList)
			{
				cts.ThrowIfCancellationRequested();
				string remoteFilePath = jbRemoteDir.TrimEnd('/') + "/" + fileName;
				string localFilePath = Path.Combine(localFolder, fileName);
				if (File.Exists(localFilePath) && options.OverwriteExisting)
				{
					File.Delete(localFilePath);
				}
				progress?.Report("⬇️ Đang tải: " + fileName + "...");
				if (await sftp.ExistsAsync(remoteFilePath, cts))
				{
					using FileStream localFile = File.OpenWrite(localFilePath);
					sftp.DownloadFile(remoteFilePath, localFile);
					if (options.DeleteAfterDownload)
					{
						try
						{
							await sftp.DeleteAsync(remoteFilePath, cts);
							progress?.Report("🗑 Đã xoá " + fileName + " trên thiết bị.");
						}
						catch (Exception ex)
						{
							progress?.Report("⚠️ Không thể xoá " + fileName + " trên thiết bị: " + ex.Message);
						}
					}
					progress?.Report("✅ Done " + fileName);
				}
				count++;
			}
			success = true;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("⚠️ Tải file đã bị huỷ.");
		}
		catch (Exception ex3)
		{
			progress?.Report("[EXCEPTION] " + ex3.Message);
		}
		return success;
	}

	public static async Task<int> DownloadAllFilesFromDeviceDirectoryWithRemoveAsync(string ip, string remoteFolder, string localFolder, DownloadOptions options, CancellationToken cts = default(CancellationToken), IProgress<string>? progress = null)
	{
		if (!_204A._2002(ip))
		{
			progress?.Report("Địa chỉ IP của thiết bị không đúng!");
			return -1;
		}
		try
		{
			using SftpClient sftp = new SftpClient(ip, "root", "alpine");
			await sftp.ConnectAsync(cts);
			string validPathFromDevice = GetValidPathFromDevice(sftp, remoteFolder);
			if (string.IsNullOrEmpty(validPathFromDevice))
			{
				return -1;
			}
			if (!sftp.Exists(validPathFromDevice))
			{
				progress?.Report("⚠️ Thư mục trên thiết bị không tồn tại!");
				return -1;
			}
			HashSet<string> hashSet = (from f in sftp.ListDirectory(validPathFromDevice)
				where !f.IsDirectory && !f.Name.StartsWith('.')
				select f.Name).ToHashSet<string>(StringComparer.OrdinalIgnoreCase);
			if (hashSet.Count == 0)
			{
				progress?.Report("❗ Không tìm thấy file nào để tải.");
				return -1;
			}
			if (!Directory.Exists(localFolder))
			{
				Directory.CreateDirectory(localFolder);
			}
			int num = 0;
			foreach (string item in hashSet)
			{
				try
				{
					cts.ThrowIfCancellationRequested();
					string path = validPathFromDevice.TrimEnd('/') + "/" + item;
					string path2 = Path.Combine(localFolder, item);
					if (File.Exists(path2))
					{
						if (options.OverwriteExisting)
						{
							File.Delete(path2);
						}
						continue;
					}
					progress?.Report("⬇️ Đang tải: " + item + "...");
					using (FileStream output = File.OpenWrite(path2))
					{
						sftp.DownloadFile(path, output);
					}
					num++;
					progress?.Report("✅ Done " + item);
					if (options.DeleteAfterDownload)
					{
						try
						{
							sftp.DeleteFile(path);
							progress?.Report("🗑 Đã xoá " + item + " trên thiết bị.");
						}
						catch (Exception ex)
						{
							progress?.Report("⚠️ Không thể xoá " + item + " trên thiết bị: " + ex.Message);
						}
					}
				}
				catch
				{
				}
			}
			return num - 1;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("⚠️ Tải file đã bị huỷ.");
		}
		catch (Exception ex3)
		{
			progress?.Report("[EXCEPTION] " + ex3.Message);
		}
		return -1;
	}

	public static async Task<bool> DownloadFilesFromDeviceDirAsync(string deviceIp, string remoteFolder, string localFolder, CancellationToken ct, IProgress<string> progress)
	{
		return await Task.Run(delegate
		{
			bool result = false;
			try
			{
				if (!_204A._2002(deviceIp))
				{
					progress.Report("⚠️ Địa chỉ IP của thiết bị không hợp lệ.");
					return false;
				}
				string username = "root";
				string password = "alpine";
				using SftpClient sftpClient = new SftpClient(deviceIp, username, password);
				sftpClient.Connect();
				if (!sftpClient.Exists(remoteFolder))
				{
					progress.Report("⚠️ Không tìm thấy thư mục RRS trên thiết bị.");
					return false;
				}
				List<ISftpFile> list = (from f in sftpClient.ListDirectory(remoteFolder)
					where !f.IsDirectory && !f.IsSymbolicLink
					select f).ToList();
				if (list.Count == 0)
				{
					progress.Report("⚠️ Không có file nào để tải về.");
					return false;
				}
				int count = list.Count;
				int num = 0;
				foreach (ISftpFile item in list)
				{
					ct.ThrowIfCancellationRequested();
					using FileStream output = File.OpenWrite(Path.Combine(localFolder, item.Name));
					sftpClient.DownloadFile(item.FullName, output);
					num++;
					IProgress<string> progress2 = progress;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 3);
					defaultInterpolatedStringHandler.AppendLiteral("✅ Đã tải ");
					defaultInterpolatedStringHandler.AppendFormatted(item.Name);
					defaultInterpolatedStringHandler.AppendLiteral(" (");
					defaultInterpolatedStringHandler.AppendFormatted(num);
					defaultInterpolatedStringHandler.AppendLiteral("/");
					defaultInterpolatedStringHandler.AppendFormatted(count);
					defaultInterpolatedStringHandler.AppendLiteral(")");
					progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				sftpClient.Disconnect();
				progress.Report("🎉 Hoàn tất tải file về PC.");
				result = true;
			}
			catch (OperationCanceledException)
			{
				progress.Report("⚠️ Tải file đã bị hủy.");
			}
			catch (Exception ex2)
			{
				progress.Report("[EXCEPTION] " + ex2.Message);
			}
			return result;
		}, ct);
	}

	public static async Task<bool> RenameFilesOnDeviceAsync(string deviceIP, string remoteFilePath, string newName, IProgress<string>? textProgress = null, CancellationToken cancellationToken = default(CancellationToken))
	{
		if (!_204A._2002(deviceIP) || string.IsNullOrEmpty(remoteFilePath) || string.IsNullOrEmpty(newName))
		{
			textProgress?.Report("Invalid parameters (IP, path, or new name).");
			return false;
		}
		try
		{
			using SftpClient sftp = new SftpClient(deviceIP, "root", "alpine");
			await sftp.ConnectAsync(cancellationToken);
			if (!(await sftp.ExistsAsync(remoteFilePath, cancellationToken)))
			{
				textProgress?.Report("Source file not found: " + remoteFilePath);
				return false;
			}
			string text = Path.GetDirectoryName(remoteFilePath).Replace('\\', '/');
			string text2 = (string.IsNullOrEmpty(text) ? newName : (text + "/" + newName));
			sftp.RenameFile(remoteFilePath, text2);
			textProgress?.Report("Renamed '" + text2 + "'");
			return true;
		}
		catch (OperationCanceledException)
		{
			textProgress?.Report("Rename operation cancelled.");
			return false;
		}
		catch (Exception ex2)
		{
			textProgress?.Report("Rename failed: " + ex2.Message);
			return false;
		}
	}

	public static async Task<bool> DeleteFileOnDeviceAsync(string deviceIP, string remoteFilePath, IProgress<string> textProgress = null, CancellationToken cancellationToken = default(CancellationToken))
	{
		if (!_204A._2002(deviceIP) || string.IsNullOrEmpty(remoteFilePath))
		{
			textProgress?.Report("Invalid parameters (IP or file path).");
			return false;
		}
		try
		{
			using SftpClient sftp = new SftpClient(deviceIP, "root", "alpine");
			await sftp.ConnectAsync(cancellationToken);
			if (!(await sftp.ExistsAsync(remoteFilePath, cancellationToken)))
			{
				textProgress?.Report("File not found: " + remoteFilePath);
				return false;
			}
			sftp.DeleteFile(remoteFilePath);
			textProgress?.Report("Deleted file: " + remoteFilePath);
			return true;
		}
		catch (OperationCanceledException)
		{
			textProgress?.Report("Delete operation cancelled.");
			return false;
		}
		catch (Exception ex2)
		{
			textProgress?.Report("Delete failed: " + ex2.Message);
			return false;
		}
	}
}
