/*
 * func-name: nv_app_status_active
 * func-address: 0x339408
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall nv_app_status_active(int a1)
{
  return (*(_DWORD *)(a1 + 88) >> 1) & 1;
}
