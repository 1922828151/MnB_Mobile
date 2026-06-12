/*
 * func-name: sub_18B8C
 * func-address: 0x18b8c
 * export-type: decompile
 * callers: 0x1b478, 0x1e73c
 * callees: none
 */

int __fastcall sub_18B8C(_DWORD *a1, unsigned int a2, int a3)
{
  int v4; // r0
  unsigned int v5; // r0
  int result; // r0

  v4 = a1[7];
  if ( !v4 )
    return 37;
  v5 = *(_DWORD *)(v4 + 40);
  if ( v5 <= a2 || v5 < a3 + a2 )
    return 37;
  a1[16] = a3;
  result = 0;
  a1[15] = a2;
  return result;
}
