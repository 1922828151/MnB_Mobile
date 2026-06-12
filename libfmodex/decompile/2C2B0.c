/*
 * func-name: sub_2C2B0
 * func-address: 0x2c2b0
 * export-type: decompile
 * callers: 0x2c2e4, 0x2c5ec
 * callees: none
 */

int __fastcall sub_2C2B0(int a1)
{
  int v1; // r3
  int v2; // r2
  int result; // r0
  int v4; // r2

  v1 = *(_DWORD *)(a1 + 20);
  v2 = *(_DWORD *)(v1 + 56);
  *(_DWORD *)(a1 + 20) = v2;
  if ( v2 )
    *(_DWORD *)(v2 + 44) = 0;
  result = v1;
  v4 = *(_DWORD *)(v1 + 24);
  *(_DWORD *)(v1 + 56) = 0;
  *(_DWORD *)(v1 + 24) = v4 & 0xFFFFFFDF;
  return result;
}
