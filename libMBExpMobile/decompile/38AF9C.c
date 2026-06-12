/*
 * func-name: sub_38AF9C
 * func-address: 0x38af9c
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8, 0x38c48c, 0x38c52c, 0x38c620, 0x38c710, 0x38c854, 0x38c944, 0x38cbfc, 0x38cc88, 0x38cd70, 0x38ce4c, 0x38cf84, 0x38d060, 0x38d304, 0x38d3fc, 0x38d53c, 0x38d684, 0x38d814, 0x38d95c, 0x39cba8, 0x39cbd0, 0x39cc74
 * callees: 0x355134, 0x368da8, 0x36a630, 0x377eac
 */

int __fastcall sub_38AF9C(int a1)
{
  int v1; // r6
  int v3; // r8

  v1 = a1 + 28;
  v3 = a1 + 36;
  *(_DWORD *)a1 = off_3D6230;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  sub_377EAC((_DWORD *)(a1 + 28));
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)a1 = off_3D62D8;
  sub_355134(v3);
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 69) = 0;
  *(_BYTE *)(a1 + 70) = 0;
  *(_BYTE *)(a1 + 71) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 64) = 1024;
  if ( sub_36A630(v1) )
    *(_DWORD *)(a1 + 84) = sub_368DA8(v1);
  return a1;
}
