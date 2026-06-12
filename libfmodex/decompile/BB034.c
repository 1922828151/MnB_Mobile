/*
 * func-name: sub_BB034
 * func-address: 0xbb034
 * export-type: decompile
 * callers: 0xc1628
 * callees: 0x12938
 */

int __fastcall sub_BB034(int a1, int a2, void *a3)
{
  memset(a3, 0, 0x68u);
  *((_DWORD *)a3 + 16) = a2;
  return 0;
}
