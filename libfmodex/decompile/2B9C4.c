/*
 * func-name: sub_2B9C4
 * func-address: 0x2b9c4
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B9C4(int a1, int a2, float a3)
{
  int v3; // r3
  int result; // r0

  if ( a1 )
    a1 -= 28;
  v3 = a1;
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 804) || a3 < 0.0 || a3 > 1.0 )
    return 37;
  result = 0;
  *(float *)(*(_DWORD *)(v3 + 4 * (a2 + 202)) + 696) = a3;
  return result;
}
