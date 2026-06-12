/*
 * func-name: __aeabi_ldivmod
 * func-address: 0x3a11fc
 * export-type: decompile
 * callers: 0x1555e0, 0x33e528, 0x33e650, 0x33e778, 0x34a5dc
 * callees: 0x51250
 */

int __fastcall _aeabi_ldivmod(int a1, int a2, __int64 a3)
{
  bool v3; // nf
  bool v4; // cc

  if ( a3 )
    return _gnu_ldivmod_helper();
  v3 = a2 < 0;
  v4 = a2 <= 0;
  if ( !a2 )
  {
    v3 = a1 < 0;
    v4 = a1 <= 0;
  }
  if ( v3 )
    a1 = 0;
  if ( !v4 )
    a1 = -1;
  return _aeabi_ldiv0(a1);
}
