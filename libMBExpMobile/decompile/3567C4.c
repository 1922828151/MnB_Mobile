/*
 * func-name: sub_3567C4
 * func-address: 0x3567c4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3567C4(int a1)
{
  int v1; // r0

  v1 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 40))(a1);
  return (unsigned __int8)v1 | (unsigned __int16)(BYTE1(v1) << 8) | (BYTE2(v1) << 16) & 0xFFFFFF | (HIBYTE(v1) << 24);
}
