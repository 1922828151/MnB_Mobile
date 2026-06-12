/*
 * func-name: sub_366990
 * func-address: 0x366990
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_366990(int a1)
{
  int v1; // r0

  v1 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 36))(a1);
  return (unsigned __int8)v1 | (unsigned __int16)(BYTE1(v1) << 8) | (BYTE2(v1) << 16) & 0xFFFFFF | (HIBYTE(v1) << 24);
}
