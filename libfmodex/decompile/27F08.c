/*
 * func-name: sub_27F08
 * func-address: 0x27f08
 * export-type: decompile
 * callers: 0x2a364, 0x43400
 * callees: 0x27ebc
 */

int __fastcall sub_27F08(int a1)
{
  int result; // r0

  *(_DWORD *)a1 = off_F2648;
  sub_27EBC(a1 + 16);
  *(_DWORD *)(a1 + 336) = a1;
  result = a1;
  *(_DWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 356) = 1148846080;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 344) = 0;
  *(_BYTE *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 348) = 0;
  return result;
}
