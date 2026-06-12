/*
 * func-name: nv_app_status_valid_surface
 * func-address: 0x339420
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall nv_app_status_valid_surface(int a1)
{
  return (*(_DWORD *)(a1 + 88) >> 3) & 1;
}
