/*
 * func-name: sub_383468
 * func-address: 0x383468
 * export-type: decompile
 * callers: none
 * callees: 0x375d00
 */

int __fastcall sub_383468(int a1, int a2)
{
  int v3; // r6
  int v4; // r5
  int v5; // lr
  int v6; // r12
  int v7; // r3

  v3 = *(_DWORD *)(a2 + 4);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a2 + 12);
  v6 = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  v7 = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 4) = v3;
  *(_DWORD *)(a1 + 8) = v4;
  *(_DWORD *)(a1 + 12) = v5;
  *(_DWORD *)(a1 + 16) = v6;
  *(_DWORD *)a1 = off_3D6230;
  *(_DWORD *)(a1 + 24) = v7;
  sub_375D00((unsigned int **)(a1 + 28), (unsigned int **)(a2 + 28));
  return a1;
}
