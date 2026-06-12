/*
 * func-name: sub_3658E8
 * func-address: 0x3658e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3658E8(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 48);
  return (unsigned __int8)v1 | (unsigned __int16)(BYTE1(v1) << 8) | (BYTE2(v1) << 16) & 0xFFFFFF | (HIBYTE(v1) << 24);
}
