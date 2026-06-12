/*
 * func-name: sub_A4798
 * func-address: 0xa4798
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A4798(int a1, _DWORD *a2)
{
  int result; // r0

  result = (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)a1 + 24))(a1, a2[4], a2[2], a2 + 5);
  a2[6] = result;
  return result;
}
