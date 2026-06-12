/*
 * func-name: sub_2A9D4
 * func-address: 0x2a9d4
 * export-type: decompile
 * callers: 0x2aae4, 0x80b30
 * callees: none
 */

bool __fastcall sub_2A9D4(int a1, unsigned int a2)
{
  int v2; // r3
  unsigned int v4; // r0
  bool v5; // cc

  v2 = *(_DWORD *)(a1 + 16);
  if ( !v2 )
    return 0;
  v4 = *(_DWORD *)(v2 + 8 * *(_DWORD *)(a1 + 12) - 4);
  v5 = a2 > v4;
  if ( a2 <= v4 )
    v5 = *(_DWORD *)(v2 + 4) > a2;
  return !v5;
}
