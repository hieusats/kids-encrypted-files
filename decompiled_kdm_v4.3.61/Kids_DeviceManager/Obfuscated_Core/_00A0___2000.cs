// Original obfuscated symbol: _00A0._2000 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 0

using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;

namespace _00A0;

internal sealed class _2000<_00A0, _1680>
{
	[DebuggerBrowsable(DebuggerBrowsableState.Never)]
	private readonly _00A0 _00A0;

	[DebuggerBrowsable(DebuggerBrowsableState.Never)]
	private readonly _1680 _00A0;

	public _00A0 Username => this._00A0;

	public _1680 Password => this._00A0;

	[DebuggerHidden]
	public _2000(_00A0 P_0, _1680 P_1)
	{
		this._00A0 = P_0;
		this._00A0 = P_1;
	}

	[DebuggerHidden]
	public override bool Equals(object P_0)
	{
		_2000<_00A0, _1680> obj = P_0 as _2000<_00A0, _1680>;
		if (this != obj)
		{
			if (obj != null && EqualityComparer<_00A0>.Default.Equals(this._00A0, obj._00A0))
			{
				return EqualityComparer<_1680>.Default.Equals(this._00A0, obj._00A0);
			}
			return false;
		}
		return true;
	}

	[DebuggerHidden]
	public override int GetHashCode()
	{
		return (-416202013 * -1521134295 + EqualityComparer<_00A0>.Default.GetHashCode(this._00A0)) * -1521134295 + EqualityComparer<_1680>.Default.GetHashCode(this._00A0);
	}

	[DebuggerHidden]
	public override string ToString()
	{
		string format = "{{ Username = {0}, Password = {1} }}";
		object[] array = new object[2];
		_00A0 val = this._00A0;
		array[0] = ((val != null) ? val.ToString() : null);
		_1680 val2 = this._00A0;
		array[1] = ((val2 != null) ? val2.ToString() : null);
		return string.Format(null, format, array);
	}
}
