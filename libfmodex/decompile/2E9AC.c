/*
 * func-name: sub_2E9AC
 * func-address: 0x2e9ac
 * export-type: decompile
 * callers: 0x2f97c, 0x2fb9c, 0x2fd58, 0x30570
 * callees: none
 */

int __fastcall sub_2E9AC(int a1, int a2)
{
  _DWORD *v2; // r12
  int result; // r0

  v2 = *(_DWORD **)(a1 + 28);
  *(_DWORD *)(a2 + 8) = v2;
  *(_DWORD *)(a1 + 28) = a2 + 4;
  *(_DWORD *)(a2 + 4) = a1 + 24;
  result = 0;
  *v2 = a2 + 4;
  return result;
}
