/*
 * func-name: sub_62908
 * func-address: 0x62908
 * export-type: decompile
 * callers: 0x641c4, 0x643ec, 0x64940, 0x66268, 0x686b8, 0x68a64, 0x69e04
 * callees: none
 */

unsigned int __fastcall sub_62908(int a1, int a2)
{
  int v3; // r3
  char v4; // r6
  unsigned __int8 *v5; // r2
  int v6; // r12
  int v7; // r1
  int v8; // r7
  int v9; // r0

  if ( !a2 )
    return 0;
  v3 = *(_DWORD *)(a1 + 280);
  v4 = 24 - a2;
  v5 = *(unsigned __int8 **)(v3 + 18596);
  v6 = *(_DWORD *)(v3 + 18592);
  v7 = a2 + v6;
  v8 = v5[2];
  v9 = v5[1] | (*v5 << 8);
  *(_DWORD *)(v3 + 18592) = v7 & 7;
  *(_DWORD *)(v3 + 18596) = &v5[v7 >> 3];
  return (((v8 | (v9 << 8)) << v6) & 0xFFFFFFu) >> v4;
}
