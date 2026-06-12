/*
 * func-name: sub_36588C
 * func-address: 0x36588c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36588C(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 52);
  return (unsigned __int8)v1 | (unsigned __int16)(BYTE1(v1) << 8) | (BYTE2(v1) << 16) & 0xFFFFFF | (HIBYTE(v1) << 24);
}
