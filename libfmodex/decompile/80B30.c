/*
 * func-name: sub_80B30
 * func-address: 0x80b30
 * export-type: decompile
 * callers: none
 * callees: 0x2a9d4, 0x954f4, 0xa9238
 */

int __fastcall sub_80B30(int a1, int a2)
{
  unsigned int v4; // r1
  int v5; // r3
  int v6; // r6
  int v7; // r4

  sub_954F4();
  v4 = *(_DWORD *)(a1 + 284);
  if ( !v4 )
    return 0;
  v5 = *(_DWORD *)(a1 + 20);
  v6 = *(_DWORD *)(v5 + 1384);
  v7 = *(_DWORD *)(v5 + 1380);
  if ( sub_2A9D4(v5 + 22376, v4) )
    return 0;
  if ( v6 >= v7 )
    v7 = v6;
  sub_A9238(a2, 0, 0x4000, v7 << 16);
  return 0;
}
