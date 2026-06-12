/*
 * func-name: sub_346DC
 * func-address: 0x346dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_346DC(_DWORD *a1, int a2)
{
  int v3; // r0
  bool v4; // zf
  int result; // r0

  v3 = a1[69];
  v4 = v3 == 7;
  if ( v3 != 7 )
    v4 = v3 == 0;
  if ( v4 )
  {
    a1[14] = a2;
    result = 0;
  }
  else
  {
    result = 1;
  }
  if ( !v4 )
    return 54;
  a1[89] = a2;
  return result;
}
