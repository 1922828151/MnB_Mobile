/*
 * func-name: sub_38B4C8
 * func-address: 0x38b4c8
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8, 0x1e3014, 0x38b5b4, 0x38b614, 0x38b714, 0x38b77c, 0x38b830, 0x38b8ec, 0x38b9b0, 0x38ba6c, 0x38bb4c, 0x38ca88, 0x38cbc8, 0x38d198, 0x38d2d0, 0x38daec, 0x38dc60, 0x39c9ec
 * callees: 0x355280, 0x3552a4, 0x38b0e8, 0x38b38c
 */

int __fastcall sub_38B4C8(int a1)
{
  int v1; // r6
  _BOOL4 v3; // r7
  int v4; // r2
  int v5; // r1

  v1 = a1 + 36;
  if ( !sub_355280((_DWORD *)(a1 + 36)) )
    return 0;
  v3 = !sub_38B38C(a1);
  *(_DWORD *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 80) = 0;
  sub_38B0E8(a1);
  v4 = *(_DWORD *)(a1 + 60);
  v5 = *(_DWORD *)(a1 + 48);
  *(_BYTE *)(a1 + 69) = 0;
  *(_BYTE *)(a1 + 70) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 4) = v4;
  *(_DWORD *)(a1 + 8) = v4;
  *(_DWORD *)(a1 + 12) = v4;
  *(_DWORD *)(a1 + 52) = v5;
  *(_DWORD *)(a1 + 56) = v5;
  if ( !sub_3552A4(v1) )
    return 0;
  if ( !v3 )
    return a1;
  else
    return 0;
}
