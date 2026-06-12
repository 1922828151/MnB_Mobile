/*
 * func-name: sub_35E9C
 * func-address: 0x35e9c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_35E9C(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int result; // r0

  if ( a2 )
    *a2 = a1[19];
  if ( a3 )
    *a3 = a1[18];
  if ( a4 )
    *a4 = a1[20];
  if ( a5 )
    a4 = (_DWORD *)a1[21];
  result = 0;
  if ( a5 )
    *a5 = a4;
  return result;
}
