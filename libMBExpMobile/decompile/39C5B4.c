/*
 * func-name: sub_39C5B4
 * func-address: 0x39c5b4
 * export-type: decompile
 * callers: none
 * callees: 0x51244
 */

int __fastcall sub_39C5B4(int a1, const void *a2, int a3, void *dest)
{
  memcpy(dest, a2, a3 - (_DWORD)a2);
  return a3;
}
