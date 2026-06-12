/*
 * func-name: _Unwind_GetLanguageSpecificData
 * func-address: 0xcbc30
 * export-type: decompile
 * callers: none
 * callees: 0x11dbc
 */

int __fastcall Unwind_GetLanguageSpecificData(int a1, int a2, int a3, int a4)
{
  j__Unwind_VRS_Get();
  return *(_DWORD *)(a4 + 76) + 4 * *(unsigned __int8 *)(*(_DWORD *)(a4 + 76) + 7) + 8;
}
