/*
 * func-name: _Z31get_available_screen_sizes_listb
 * func-address: 0x24f138
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall get_available_screen_sizes_list(int result)
{
  *(_QWORD *)result = 0;
  *(_DWORD *)(result + 8) = 0;
  return result;
}
