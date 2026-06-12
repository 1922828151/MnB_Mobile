/*
 * func-name: sub_95468
 * func-address: 0x95468
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_95468(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int result; // r0

  if ( a2 )
    *a2 = a1[63];
  if ( a3 )
    *a3 = a1[62];
  if ( a4 )
    *a4 = a1[64];
  if ( a5 )
    a4 = (_DWORD *)a1[65];
  result = 0;
  if ( a5 )
    *a5 = a4;
  return result;
}
