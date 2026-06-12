/*
 * func-name: sub_AEDB0
 * func-address: 0xaedb0
 * export-type: decompile
 * callers: 0xaef30
 * callees: none
 */

int __fastcall sub_AEDB0(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, _DWORD *a6, _DWORD *a7)
{
  int result; // r0

  if ( a1 )
    a1 -= 28;
  *a4 = *(_DWORD *)(a1 + 696) + a2;
  *a6 = a3;
  result = 0;
  *a7 = 0;
  *a5 = 0;
  return result;
}
