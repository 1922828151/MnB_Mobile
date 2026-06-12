/*
 * func-name: sub_A5F98
 * func-address: 0xa5f98
 * export-type: decompile
 * callers: 0xa5fe0
 * callees: 0xaa820
 */

int __fastcall sub_A5F98(int a1)
{
  int result; // r0

  *(_DWORD *)a1 = a1;
  *(_DWORD *)(a1 + 4) = a1;
  *(_DWORD *)(a1 + 8) = 0;
  sub_AA820(a1 + 12);
  *(_DWORD *)(a1 + 336) = 0;
  result = a1;
  *(_DWORD *)(a1 + 320) = 0;
  *(_DWORD *)(a1 + 332) = 0;
  *(_DWORD *)(a1 + 316) = a1 + 312;
  *(_DWORD *)(a1 + 312) = a1 + 312;
  *(_DWORD *)(a1 + 324) = 0;
  *(_DWORD *)(a1 + 328) = 0;
  *(_BYTE *)(a1 + 308) = 0;
  return result;
}
