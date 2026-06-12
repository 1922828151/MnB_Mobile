/*
 * func-name: sub_36020
 * func-address: 0x36020
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36020(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // s15
  int result; // r0

  if ( a2 )
  {
    v4 = a1[28];
    *a2 = v4;
  }
  if ( a3 )
  {
    v4 = a1[29];
    *a3 = v4;
  }
  if ( a4 )
    v4 = a1[30];
  result = 0;
  if ( a4 )
    *a4 = v4;
  return result;
}
