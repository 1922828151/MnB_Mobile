/*
 * func-name: sub_18058
 * func-address: 0x18058
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0x1825c, 0x3cea4, 0xaa1a8
 */

int __fastcall sub_18058(int a1)
{
  int result; // r0
  int v3; // r0
  _DWORD v4[39]; // [sp+Ch] [bp-9Ch] BYREF

  sub_1825C(a1);
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 8) + 24) & 4) != 0 )
    return 0;
  memset(v4, 0, 0x8Cu);
  sub_AA1A8(v4, "EmulatedChannel DSPHead Unit");
  *(_DWORD *)(a1 + 380) = a1 + 84;
  v3 = *(_DWORD *)(a1 + 8);
  v4[29] = 0;
  v4[8] = &stru_10100;
  v4[26] = 5;
  result = sub_3CEA4(v3, v4, a1 + 380, 0);
  if ( !result )
    *(float *)(a1 + 76) = -*(float *)(a1 + 72);
  return result;
}
