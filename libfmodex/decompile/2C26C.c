/*
 * func-name: sub_2C26C
 * func-address: 0x2c26c
 * export-type: decompile
 * callers: 0x2c298, 0x2c930
 * callees: none
 */

int __fastcall sub_2C26C(int result, _DWORD *a2)
{
  int v2; // r3
  int v3; // r3

  v2 = *(_DWORD *)(result + 20);
  a2[14] = v2;
  *(_DWORD *)(result + 20) = a2;
  if ( v2 )
    *(_DWORD *)(v2 + 44) = a2;
  v3 = a2[6];
  a2[11] = 0;
  a2[6] = v3 | 0x20;
  return result;
}
