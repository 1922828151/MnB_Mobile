/*
 * func-name: sub_1DD94
 * func-address: 0x1dd94
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0x1825c, 0x3cea4, 0x3d498, 0x94670, 0x954a4, 0xaa1a8
 */

int __fastcall sub_1DD94(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // r0
  int result; // r0
  int v8; // r0
  int v9; // r11
  int v10; // r0
  int v11; // r7
  _DWORD v12[45]; // [sp+Ch] [bp-B4h] BYREF

  v12[24] = &v12[23];
  v12[23] = &v12[23];
  v12[25] = 0;
  sub_1825C((_DWORD *)a1, a2, a3, a4);
  memset(v12, 0, 0x8Cu);
  sub_AA1A8(v12, "FMOD Channel DSPHead Unit");
  *(_DWORD *)(a1 + 92) = a1 + 96;
  v6 = *(_DWORD *)(a1 + 8);
  v12[29] = 0;
  v12[8] = &stru_10100;
  v12[26] = 5;
  result = sub_3CEA4(v6, v12, a1 + 92, 0);
  if ( result )
    return result;
  v8 = *(_DWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v8 + 24) & 0x218) != 0 )
  {
    result = sub_3D498(v8);
    if ( result )
      return result;
    v8 = *(_DWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v8 + 24) & 0x200) == 0 )
      goto LABEL_5;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v8 + 24) & 0x200) != 0 )
  {
LABEL_4:
    result = sub_3D498(v8);
    if ( result )
      return result;
  }
LABEL_5:
  memset(v12, 0, 0x8Cu);
  sub_AA1A8(v12, "FMOD WaveTable Unit");
  v9 = *(_DWORD *)(a5 + 212);
  *(_DWORD *)(a1 + 392) = a1 + 400;
  v10 = *(_DWORD *)(a1 + 8);
  v12[8] = &stru_10100;
  v12[17] = sub_94648;
  v11 = *(_DWORD *)(a5 + 144);
  v12[18] = sub_94650;
  v12[14] = sub_9463C;
  v12[9] = v11;
  v12[12] = sub_94658;
  v12[29] = 10;
  v12[26] = v9;
  v12[13] = 0;
  v12[32] = a5;
  result = sub_3CEA4(v10, v12, a1 + 392, 0);
  if ( !result )
  {
    sub_94670(*(_DWORD *)(a1 + 392), 1, 1);
    result = sub_954A4(*(_DWORD *)(a1 + 392), a1);
    if ( !result )
    {
      result = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 392) + 92))(
                 *(_DWORD *)(a1 + 392),
                 (int)*(float *)(a5 + 252));
      if ( !result )
        *(float *)(a1 + 76) = -*(float *)(a1 + 72);
    }
  }
  return result;
}
