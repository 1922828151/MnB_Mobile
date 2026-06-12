/*
 * func-name: __gnu_Unwind_ForcedUnwind
 * func-address: 0xcb510
 * export-type: decompile
 * callers: 0x128e4
 * callees: none
 */

int __fastcall _gnu_Unwind_ForcedUnwind(int a1, int a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a4 + 64) = *(_DWORD *)(a4 + 60);
  return sub_CB3F4(a1, a4, 0);
}
