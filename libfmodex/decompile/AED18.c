/*
 * func-name: sub_AED18
 * func-address: 0xaed18
 * export-type: decompile
 * callers: 0xaedf0, 0xaf150
 * callees: 0x12470
 */

int __fastcall sub_AED18(int a1)
{
  int result; // r0
  unsigned int v3; // r1
  unsigned int v4; // r0
  int v5; // r1

  if ( (***(int (__fastcall ****)(_DWORD, int, _DWORD))(a1 + 708))(
         *(_DWORD *)(a1 + 708),
         *(_DWORD *)(a1 + 728) + *(_DWORD *)(a1 + 712),
         *(_DWORD *)(a1 + 720)) )
  {
    return 33;
  }
  v3 = *(_DWORD *)(a1 + 724);
  v4 = *(_DWORD *)(a1 + 720) + *(_DWORD *)(a1 + 712);
  *(_DWORD *)(a1 + 712) = v4;
  v5 = v4 % v3;
  result = 0;
  *(_DWORD *)(a1 + 712) = v5;
  return result;
}
