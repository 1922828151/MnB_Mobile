/*
 * func-name: nv_app_status_interactable
 * func-address: 0x33942c
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall nv_app_status_interactable(int a1)
{
  return (*(_DWORD *)(a1 + 88) & 0xF) == 15;
}
