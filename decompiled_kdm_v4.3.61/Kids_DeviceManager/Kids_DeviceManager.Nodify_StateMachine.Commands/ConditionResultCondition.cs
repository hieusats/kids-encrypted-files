using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class ConditionResultCondition : IBlackboardCondition
{
	private readonly bool _expectedResult;

	public ConditionResultCondition(bool expectedResult)
	{
		_expectedResult = expectedResult;
	}

	public async Task<bool> Evaluate(Blackboard blackboard)
	{
		try
		{
			return blackboard.GetValue<bool>("__condition_result") == _expectedResult;
		}
		catch (Exception)
		{
			return false;
		}
	}

	public static bool ResultCompare(string? actualResult, string? expectedResult, ResultMatchType matchType)
	{
		if (actualResult == null)
		{
			actualResult = string.Empty;
		}
		if (expectedResult == null)
		{
			expectedResult = string.Empty;
		}
		bool result;
		bool result2;
		return matchType switch
		{
			ResultMatchType.Boolean => bool.TryParse(actualResult, out result) && bool.TryParse(expectedResult, out result2) && result == result2, 
			ResultMatchType.ContainsString => actualResult.Contains(expectedResult, StringComparison.OrdinalIgnoreCase), 
			ResultMatchType.EqualString => string.Equals(actualResult, expectedResult, StringComparison.OrdinalIgnoreCase), 
			ResultMatchType.HasPrefix => actualResult.StartsWith(expectedResult, StringComparison.OrdinalIgnoreCase), 
			ResultMatchType.HasSufix => actualResult.EndsWith(expectedResult, StringComparison.OrdinalIgnoreCase), 
			_ => false, 
		};
	}
}
