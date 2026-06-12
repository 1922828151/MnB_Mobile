/*
 * func-name: sub_2B9A4
 * func-address: 0x2b9a4
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B9A4(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( a1 )
    a1 -= 28;
  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 804);
  result = 0;
  *a2 = v3;
  return result;
}
