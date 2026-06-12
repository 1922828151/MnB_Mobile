/*
 * func-name: sub_38E270
 * func-address: 0x38e270
 * export-type: decompile
 * callers: 0x38e35c, 0x38e3bc, 0x38e4bc, 0x38e524, 0x38e5d8, 0x38e694, 0x38e750, 0x38e814, 0x38e8f4, 0x38f81c, 0x38f95c, 0x38ff2c, 0x390064, 0x390880, 0x3909f4, 0x39ca88
 * callees: 0x355280, 0x3552a4, 0x38de80, 0x38e134
 */

int __fastcall sub_38E270(int a1)
{
  int v1; // r6
  _BOOL4 v3; // r7
  int v4; // r2
  int v5; // r1

  v1 = a1 + 36;
  if ( !sub_355280((_DWORD *)(a1 + 36)) )
    return 0;
  v3 = !sub_38E134(a1);
  *(_DWORD *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  sub_38DE80(a1);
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
