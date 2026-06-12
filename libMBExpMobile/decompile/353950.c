/*
 * func-name: sub_353950
 * func-address: 0x353950
 * export-type: decompile
 * callers: 0x353994, 0x353c10, 0x37b0f0, 0x37b130, 0x37b290, 0x37b2d0, 0x380640, 0x380674, 0x380bbc, 0x380bf0, 0x38f220, 0x38f2c0, 0x38f3b4, 0x38f4a4, 0x38f5e8, 0x38f6d8, 0x38f990, 0x38fa1c, 0x38fb04, 0x38fbe0, 0x38fd18, 0x38fdf4, 0x390098, 0x390104, 0x390190, 0x3902d0, 0x390418, 0x3905a8, 0x3906f0, 0x39c200, 0x39c2a4, 0x39c404, 0x39c4a4
 * callees: 0x353828, 0x354e4c
 */

int __fastcall sub_353950(int a1, int a2)
{
  int result; // r0

  sub_354E4C();
  result = sub_353828((_DWORD *)a1, a1 + 108);
  *(_DWORD *)(a1 + 124) = a2;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 20) = a2 == 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}
