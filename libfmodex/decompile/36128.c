/*
 * func-name: sub_36128
 * func-address: 0x36128
 * export-type: decompile
 * callers: 0x192b8, 0x1b7a4, 0x1bb68
 * callees: 0x12938
 */

int __fastcall sub_36128(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD v5[78]; // [sp+0h] [bp-138h] BYREF

  memset(v5, 0, 0x128u);
  result = (*(int (__fastcall **)(int, _DWORD, _DWORD *))(*(_DWORD *)(a1 + 64) + 116))(
             *(_DWORD *)(a1 + 64) + 28,
             *(_DWORD *)(a1 + 152),
             v5);
  if ( !result )
    *a2 = v5[65];
  return result;
}
