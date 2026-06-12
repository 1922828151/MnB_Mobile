/*
 * func-name: sub_39C5D0
 * func-address: 0x39c5d0
 * export-type: decompile
 * callers: none
 * callees: 0x51244
 */

int __fastcall sub_39C5D0(int a1, const void *a2, int a3, int a4, void *dest)
{
  memcpy(dest, a2, a3 - (_DWORD)a2);
  return a3;
}
