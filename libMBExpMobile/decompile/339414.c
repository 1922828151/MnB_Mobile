/*
 * func-name: nv_app_status_focused
 * func-address: 0x339414
 * export-type: decompile
 * callers: 0xcb688
 * callees: none
 */

int __fastcall nv_app_status_focused(int a1)
{
  return (*(_DWORD *)(a1 + 88) >> 2) & 1;
}
