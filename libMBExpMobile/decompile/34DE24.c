/*
 * func-name: sub_34DE24
 * func-address: 0x34de24
 * export-type: decompile
 * callers: 0x34dea8
 * callees: 0x512bc, 0x513dc, 0x34d458, 0x34dd8c
 */

void *__fastcall sub_34DE24(int a1, int *a2)
{
  unsigned int v4; // r2
  unsigned int v5; // r2
  char v7[8]; // [sp+4h] [bp-24h] BYREF

  sub_34D458((int)v7, a2 + 4, 8u);
  v4 = (unsigned int)(a2[4] << 23) >> 26;
  if ( v4 <= 0x37 )
    v5 = 56 - v4;
  else
    v5 = 120 - v4;
  sub_34DD8C((int)a2, byte_3B67F0, v5);
  sub_34DD8C((int)a2, v7, 8u);
  sub_34D458(a1, a2, 0x10u);
  return memset(a2, 0, 0x58u);
}
