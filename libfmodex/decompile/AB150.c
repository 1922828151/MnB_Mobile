/*
 * func-name: sub_AB150
 * func-address: 0xab150
 * export-type: decompile
 * callers: 0xab19c
 * callees: 0xade34
 */

int __fastcall sub_AB150(int a1, unsigned int *a2)
{
  int v2; // r3
  int v4; // r6
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(a1 + 48);
  v6 = 0;
  v4 = *(_DWORD *)(v2 + 1372);
  sub_ADE34(&v6);
  result = 0;
  *a2 = v6 * v4 / 0x3E8u;
  return result;
}
