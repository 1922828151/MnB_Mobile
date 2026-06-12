/*
 * func-name: sub_95AC4
 * func-address: 0x95ac4
 * export-type: decompile
 * callers: none
 * callees: 0xaa1c4
 */

int __fastcall sub_95AC4(_DWORD *a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  int result; // r0

  if ( a2 )
    sub_AA1C4(a2, a1 + 27, 32);
  result = 0;
  if ( a3 )
    *a3 = a1[35];
  if ( a4 )
    *a4 = a1[36];
  if ( a5 )
    *a5 = a1[47];
  if ( a6 )
    *a6 = a1[48];
  return result;
}
