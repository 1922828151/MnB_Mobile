/*
 * func-name: nv_app_get_display_rotation
 * func-address: 0x339444
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall nv_app_get_display_rotation(int a1)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 56) + 196))(
           *(_DWORD *)(a1 + 56),
           *(_DWORD *)(a1 + 156),
           *(_DWORD *)(a1 + 160));
}
