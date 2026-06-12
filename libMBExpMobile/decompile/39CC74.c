/*
 * func-name: sub_39CC74
 * func-address: 0x39cc74
 * export-type: decompile
 * callers: 0x354328
 * callees: 0x355144, 0x355280, 0x38af9c, 0x38b0b0
 */

int __fastcall sub_39CC74(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v9; // r2

  sub_38AF9C(a1);
  *(_DWORD *)a1 = off_3D6CE8;
  sub_355144(a1 + 36, a2);
  if ( !sub_355280((_DWORD *)(a1 + 36)) )
    return a1;
  *(_DWORD *)(a1 + 44) = a3;
  *(_DWORD *)(a1 + 64) = a4;
  sub_38B0B0(a1);
  v9 = *(_DWORD *)(a1 + 60);
  result = a1;
  *(_BYTE *)(a1 + 69) = 0;
  *(_BYTE *)(a1 + 70) = 0;
  *(_DWORD *)(a1 + 4) = v9;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = v9;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
