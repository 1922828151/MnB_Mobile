/*
 * func-name: sub_2FC4C
 * func-address: 0x2fc4c
 * export-type: decompile
 * callers: none
 * callees: 0x2f248, 0x3dbd8
 */

int __fastcall sub_2FC4C(int a1, int a2)
{
  int result; // r0
  _DWORD *v3; // r0
  int v4; // [sp+Ch] [bp-34h] BYREF
  char v5; // [sp+14h] [bp-2Ch]
  char v6; // [sp+15h] [bp-2Bh]
  char v7; // [sp+16h] [bp-2Ah]
  float v8; // [sp+18h] [bp-28h]
  float v9; // [sp+1Ch] [bp-24h]
  float v10; // [sp+20h] [bp-20h]
  float v11; // [sp+24h] [bp-1Ch]
  float v12; // [sp+28h] [bp-18h] BYREF
  float v13; // [sp+2Ch] [bp-14h] BYREF
  float v14; // [sp+30h] [bp-10h] BYREF
  float v15; // [sp+34h] [bp-Ch] BYREF

  v12 = 0.0;
  v15 = 0.0;
  v14 = 0.0;
  v13 = 0.0;
  result = sub_3DBD8(a2, &v15, &v14, &v12, &v13, 0);
  if ( !result )
  {
    v6 = 0;
    v5 = 3;
    v7 = 1;
    v8 = v15;
    v9 = v14;
    v3 = (_DWORD *)_data_start[17];
    v11 = v12;
    v4 = 28;
    v10 = v13;
    return sub_2F248(v3, (int)&v4);
  }
  return result;
}
