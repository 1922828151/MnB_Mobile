/*
 * func-name: sub_27EBC
 * func-address: 0x27ebc
 * export-type: decompile
 * callers: 0x27f08
 * callees: 0xaa7e4
 */

int __fastcall sub_27EBC(int a1)
{
  int result; // r0

  sub_AA7E4();
  result = a1;
  *(_BYTE *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 312) = 0;
  *(_DWORD *)a1 = off_F2658;
  *(_DWORD *)(a1 + 316) = 0;
  *(_DWORD *)(a1 + 308) = a1 + 304;
  *(_DWORD *)(a1 + 304) = a1 + 304;
  *(_DWORD *)(a1 + 300) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  return result;
}
