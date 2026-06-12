/*
 * func-name: sub_2FEDC
 * func-address: 0x2fedc
 * export-type: decompile
 * callers: 0x300dc
 * callees: 0x2f248, 0x3dbd8
 */

int __fastcall sub_2FEDC(int a1, int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r12
  int v7; // r1
  int v8; // r2
  int v9; // r1
  float v10; // s13
  float v11; // [sp+Ch] [bp-14h] BYREF

  v11 = 0.0;
  result = sub_3DBD8(a2, &v11, 0, 0, 0, 0);
  if ( !result )
  {
    v5 = *(_DWORD *)(a1 + 36);
    v6 = *(_DWORD *)(a2 + 1380);
    v7 = 61 * *(_DWORD *)(a1 + 44);
    v8 = *(_DWORD *)(a2 + 1384);
    *(_BYTE *)(v5 + 8) = 1;
    *(_BYTE *)(v5 + 11) = 0;
    v9 = v7 + 17;
    *(_BYTE *)(v5 + 10) = 2;
    *(_BYTE *)v5 = v9;
    *(_BYTE *)(v5 + 4) = 0;
    if ( v8 < v6 )
      LOBYTE(v8) = v6;
    *(_BYTE *)(v5 + 1) = BYTE1(v9);
    *(_BYTE *)(v5 + 5) = 0;
    *(_BYTE *)(v5 + 3) = HIBYTE(v9);
    *(_BYTE *)(v5 + 2) = BYTE2(v9);
    *(_BYTE *)(v5 + 6) = 0;
    *(_BYTE *)(v5 + 7) = 0;
    *(_BYTE *)(v5 + 9) = 0;
    v10 = v11 * 0.01;
    *(_BYTE *)(v5 + 16) = v8;
    *(float *)(v5 + 12) = v10;
    return sub_2F248((_DWORD *)_data_start[17], v5);
  }
  return result;
}
