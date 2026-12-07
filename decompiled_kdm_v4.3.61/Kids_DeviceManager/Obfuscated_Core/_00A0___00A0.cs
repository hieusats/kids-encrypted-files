// Original obfuscated symbol: _00A0._00A0 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 0

using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;

namespace _00A0;

internal sealed class _00A0<_00A0>
{
	[DebuggerBrowsable(DebuggerBrowsableState.Never)]
	private readonly _00A0 m__00A0;

	public _00A0 ip => this._00A0;

	[DebuggerHidden]
	public _00A0(_00A0 P_0)
	{
		this._00A0 = P_0;
	}

	[DebuggerHidden]
	public override bool Equals(object P_0)
	{
		_00A0<_00A0> obj = P_0 as _00A0<_00A0>;
		if (this != obj)
		{
			if (obj != null)
			{
				return EqualityComparer<_00A0>.Default.Equals(this._00A0, obj._00A0);
			}
			return false;
		}
		return true;
	}

	[DebuggerHidden]
	public override int GetHashCode()
	{
		return -1417918521 * -1521134295 + EqualityComparer<_00A0>.Default.GetHashCode(this._00A0);
	}

	[DebuggerHidden]
	public override string ToString()
	{
		string format = "{{ ip = {0} }}";
		object[] array = new object[1];
		_00A0 val = this._00A0;
		array[0] = ((val != null) ? val.ToString() : null);
		return string.Format(null, format, array);
	}
}
