/*
 * func-name: nv_app_status_running
 * func-address: 0x3393fc
 * export-type: decompile
 * callers: 0xcb688
 * callees: none
 */

int __fastcall nv_app_status_running(int a1)
{
  return *(_DWORD *)(a1 + 88) & 1;
}
