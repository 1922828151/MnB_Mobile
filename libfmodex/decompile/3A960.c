/*
 * func-name: sub_3A960
 * func-address: 0x3a960
 * export-type: decompile
 * callers: 0xa4240
 * callees: none
 */

int __fastcall sub_3A960(int a1, int a2)
{
  *(_DWORD *)((char *)&word_10 + (_DWORD)_data_start) = a2;
  *(_DWORD *)(a1 + 22352) = a2;
  return 0;
}
