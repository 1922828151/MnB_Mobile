/*
 * func-name: _Z16NvHasGamepadAxisiP13NvGamepadAxisi
 * func-address: 0x1551bc
 * export-type: decompile
 * callers: 0x256f38
 * callees: none
 */

_DWORD *__fastcall NvHasGamepadAxis(int a1, _DWORD *a2, int a3)
{
  _DWORD *result; // r0
  bool v5; // zf
  int v6; // lr

  result = 0;
  v5 = a3 == 0;
  if ( a3 )
    v5 = a2 == 0;
  if ( !v5 && a3 > 0 )
  {
    v6 = 0;
    while ( *a2 != a1 )
    {
      ++v6;
      a2 += 3;
      if ( v6 >= a3 )
        return result;
    }
    return a2;
  }
  return result;
}
