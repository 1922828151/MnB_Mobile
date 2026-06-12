/*
 * func-name: _Unwind_GetRegionStart
 * func-address: 0xcbc68
 * export-type: decompile
 * callers: none
 * callees: 0x11dbc
 */

int __fastcall Unwind_GetRegionStart(int a1, int a2, int a3, int a4)
{
  j__Unwind_VRS_Get();
  return *(_DWORD *)(a4 + 72);
}
