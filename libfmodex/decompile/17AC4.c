/*
 * func-name: sub_17AC4
 * func-address: 0x17ac4
 * export-type: decompile
 * callers: 0x17b14
 * callees: 0xaa820
 */

int __fastcall sub_17AC4(int a1)
{
  int result; // r0

  *(_DWORD *)a1 = a1;
  *(_DWORD *)(a1 + 4) = a1;
  *(_DWORD *)(a1 + 8) = 0;
  sub_AA820(a1 + 12);
  *(_BYTE *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  result = a1;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 316) = a1 + 312;
  *(_DWORD *)(a1 + 340) = a1 + 336;
  *(_DWORD *)(a1 + 312) = a1 + 312;
  *(_DWORD *)(a1 + 336) = a1 + 336;
  *(_DWORD *)(a1 + 324) = 0;
  *(_BYTE *)(a1 + 308) = 0;
  return result;
}
