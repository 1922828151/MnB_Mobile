/*
 * func-name: sub_A8134
 * func-address: 0xa8134
 * export-type: decompile
 * callers: 0x44910
 * callees: 0xa47ec
 */

int __fastcall sub_A8134(int a1)
{
  int result; // r0
  unsigned int v3; // r12

  sub_A47EC((_DWORD *)a1);
  result = a1;
  v3 = *(_DWORD *)(a1 + 396) & 0xFFFFFFFE;
  *(_DWORD *)a1 = off_F3270;
  *(_DWORD *)(a1 + 396) = v3;
  *(_DWORD *)(a1 + 532) = 0;
  *(_BYTE *)(a1 + 520) = 1;
  *(_DWORD *)(a1 + 488) = a1 + 484;
  *(_DWORD *)(a1 + 456) = -1;
  *(_DWORD *)(a1 + 40) = 3;
  *(_DWORD *)(a1 + 484) = a1 + 484;
  *(_DWORD *)(a1 + 492) = 0;
  *(_DWORD *)(a1 + 496) = 0;
  *(_DWORD *)(a1 + 500) = 0;
  *(_DWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 512) = 0;
  *(_DWORD *)(a1 + 508) = 0;
  *(_DWORD *)(a1 + 516) = 0;
  *(_BYTE *)(a1 + 521) = 0;
  *(_DWORD *)(a1 + 524) = 0;
  *(_DWORD *)(a1 + 452) = -1;
  *(_DWORD *)(a1 + 460) = 0;
  *(_DWORD *)(a1 + 464) = 0;
  *(_DWORD *)(a1 + 468) = 0;
  *(_DWORD *)(a1 + 472) = 0;
  *(_DWORD *)(a1 + 476) = 0;
  *(_DWORD *)(a1 + 480) = 0;
  *(_BYTE *)(a1 + 528) = 0;
  return result;
}
