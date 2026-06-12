/*
 * func-name: sub_355638
 * func-address: 0x355638
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_355638(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 60);
  return (unsigned __int8)v1 | (unsigned __int16)(BYTE1(v1) << 8) | (BYTE2(v1) << 16) & 0xFFFFFF | (HIBYTE(v1) << 24);
}
