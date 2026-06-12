/*
 * func-name: sub_3B04C
 * func-address: 0x3b04c
 * export-type: decompile
 * callers: 0xa37b8
 * callees: none
 */

int __fastcall sub_3B04C(int a1, int a2, int *a3)
{
  int result; // r0

  if ( !a3 || a2 < 0 || a2 >= *(_DWORD *)(a1 + 360) )
    return 37;
  result = 0;
  *a3 = ~(~(unsigned __int16)(*(_WORD *)(a1 + 22136) << 12) << 16) | ((a2 & 0xFFF) << 16);
  return result;
}
