/*
 * func-name: sub_6296C
 * func-address: 0x6296c
 * export-type: decompile
 * callers: 0x64940, 0x6746c, 0x675f0, 0x686b8, 0x69e04
 * callees: none
 */

int __fastcall sub_6296C(int a1, int a2)
{
  int v2; // r3
  unsigned __int8 *v3; // r4
  char v4; // r6
  int v5; // r5
  int v6; // r7
  int v7; // r1
  int v8; // r0

  v2 = *(_DWORD *)(a1 + 280);
  v3 = *(unsigned __int8 **)(v2 + 18596);
  v4 = 16 - a2;
  v5 = *(_DWORD *)(v2 + 18592);
  v6 = *v3;
  v7 = a2 + v5;
  v8 = v3[1];
  *(_DWORD *)(v2 + 18592) = v7 & 7;
  *(_DWORD *)(v2 + 18596) = &v3[v7 >> 3];
  return (unsigned __int16)((v8 | (v6 << 8)) << v5) >> v4;
}
