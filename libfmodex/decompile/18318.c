/*
 * func-name: sub_18318
 * func-address: 0x18318
 * export-type: decompile
 * callers: 0x17ed0, 0x1cc44
 * callees: none
 */

int __fastcall sub_18318(int a1)
{
  int v1; // r2
  int v3; // r2
  int result; // r0

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 )
    --*(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(a1 + 40);
  result = 0;
  *(_DWORD *)(a1 + 40) = v3 & 0xFFFFFF0F | 0x80;
  return result;
}
