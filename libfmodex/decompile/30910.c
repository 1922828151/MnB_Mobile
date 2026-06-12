/*
 * func-name: sub_30910
 * func-address: 0x30910
 * export-type: decompile
 * callers: 0x1adec, 0x253c8
 * callees: none
 */

int __fastcall sub_30910(int a1, unsigned int a2, int a3, int a4)
{
  int v4; // r12

  if ( a2 > 3 )
    return 71;
  if ( a3 < 0 || a3 >= *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360) )
    return 37;
  v4 = 0;
  *(_DWORD *)(*(_DWORD *)(a1 + 88 * a2 + 24) + 24 * a3 + 20) = a4;
  return v4;
}
