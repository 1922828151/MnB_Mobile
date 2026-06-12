/*
 * func-name: sub_287B4
 * func-address: 0x287b4
 * export-type: decompile
 * callers: 0x3c090, 0x3c20c
 * callees: 0x28028, 0x2c19c
 */

int __fastcall sub_287B4(int a1, int a2)
{
  int v4; // r1
  int result; // r0

  v4 = *(_DWORD *)(a2 + 356);
  *(_DWORD *)a1 = off_F2670;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = a1 + 4;
  *(_DWORD *)(a1 + 4) = a1 + 4;
  sub_2C19C(a1 + 236, v4);
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 20) = a2;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 132) = 1065353216;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 96) = 1065353216;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 104) = 1065353216;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 124) = 1065353216;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 128) = 1065353216;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  sub_28028((float *)a1);
  *(_BYTE *)(a1 + 264) = 0;
  result = a1;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 260) = 0;
  *(_BYTE *)(a1 + 84) = 1;
  return result;
}
