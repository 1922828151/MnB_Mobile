/*
 * func-name: _Z18NvHasGamepadButtoniPii
 * func-address: 0x155170
 * export-type: decompile
 * callers: 0x256f38
 * callees: none
 */

int __fastcall NvHasGamepadButton(int a1, int *a2, int a3)
{
  bool v3; // zf
  int v4; // r3

  v3 = a3 == 0;
  if ( a3 )
    v3 = a2 == 0;
  if ( v3 || a3 <= 0 )
    return 0;
  v4 = 0;
  while ( a2[v4] != a1 )
  {
    if ( ++v4 >= a3 )
      return 0;
  }
  return 1;
}
