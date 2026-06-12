/*
 * func-name: sub_36108
 * func-address: 0x36108
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36108(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
  {
    a4 = *(_DWORD *)(a1 + 124);
    *a2 = a4;
  }
  if ( a3 )
    a4 = *(_DWORD *)(a1 + 128);
  result = 0;
  if ( a3 )
    *a3 = a4;
  return result;
}
