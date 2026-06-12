/*
 * func-name: sub_38DD28
 * func-address: 0x38dd28
 * export-type: decompile
 * callers: 0x38f220, 0x38f2c0, 0x38f3b4, 0x38f4a4, 0x38f5e8, 0x38f6d8, 0x38f990, 0x38fa1c, 0x38fb04, 0x38fbe0, 0x38fd18, 0x38fdf4, 0x390104, 0x390190, 0x3902d0, 0x390418, 0x3905a8, 0x3906f0, 0x39cdac, 0x39cdd4, 0x39ce78
 * callees: 0x355134, 0x358ac8, 0x35a2c0, 0x377eac
 */

int __fastcall sub_38DD28(int a1)
{
  int v1; // r6
  int v3; // r8

  v1 = a1 + 28;
  v3 = a1 + 36;
  *(_DWORD *)a1 = off_3D6270;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  sub_377EAC((_DWORD *)(a1 + 28));
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)a1 = off_3D64D0;
  sub_355134(v3);
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 69) = 0;
  *(_BYTE *)(a1 + 70) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 64) = 1024;
  if ( sub_35A2C0(v1) )
    *(_DWORD *)(a1 + 88) = sub_358AC8(v1);
  return a1;
}
