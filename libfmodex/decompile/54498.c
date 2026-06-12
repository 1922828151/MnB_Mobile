/*
 * func-name: sub_54498
 * func-address: 0x54498
 * export-type: decompile
 * callers: 0x56e24, 0x56f14, 0x57514
 * callees: 0x2bee0, 0x53cf4
 */

int __fastcall sub_54498(int a1, int a2)
{
  int v3; // r2
  int v4; // r0
  int v5; // r1
  int v6; // r3
  int v7; // t1
  int result; // r0
  int v9; // r3

  sub_2BEE0(a1, a2);
  v3 = *(_DWORD *)(a1 + 2204);
  v4 = *(_DWORD *)(a1 + 1436);
  v5 = a1 + v3 + 547;
  do
  {
    v7 = *(unsigned __int8 *)++v5;
    v6 = v7;
    ++v3;
    if ( v7 < v4 )
    {
      *(_DWORD *)(a1 + 15540) = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * v6 + 4);
      sub_53CF4((_DWORD *)a1);
      return 0;
    }
    v9 = *(_DWORD *)(a1 + 1428);
    *(_DWORD *)(a1 + 2204) = v3;
  }
  while ( v3 < v9 && v3 <= 254 );
  result = 25;
  *(_BYTE *)(a1 + 2185) = 1;
  *(_BYTE *)(a1 + 2184) = 0;
  return result;
}
