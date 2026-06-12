/*
 * func-name: sub_63A00
 * func-address: 0x63a00
 * export-type: decompile
 * callers: 0x64c18, 0x6a140
 * callees: 0x629bc, 0x6368c
 */

int __fastcall sub_63A00(int a1, int a2, int a3, int a4, int a5)
{
  bool v5; // zf
  _DWORD *v6; // r2
  char v7; // r11
  int v8; // r1
  int v9; // r11
  int v10; // r1
  int v11; // r11
  int v13; // r4
  int v14; // r5
  int v16; // r3
  int v17; // r8
  float *v18; // r6
  int v20; // [sp+10h] [bp-40h]
  int v21; // [sp+14h] [bp-3Ch]
  int v22; // [sp+18h] [bp-38h]
  int v24; // [sp+20h] [bp-30h]
  int v25; // [sp+24h] [bp-2Ch]

  v5 = a2 == 0;
  v6 = *(_DWORD **)(a1 + 280);
  v7 = v6[4647] - 1;
  v8 = v7 & 1;
  v9 = v7 & 0xF;
  v22 = v8;
  v10 = v8 ^ 1;
  v6[4647] = v9;
  v11 = v10 + v9;
  if ( v5 )
    return 37;
  if ( a4 > 0 )
  {
    v21 = 2 * a4;
    v13 = 0;
    v20 = 1152 * v10;
    v14 = 0;
    v25 = 288 * v22;
    v24 = v11;
    while ( 1 )
    {
      v16 = v6[4632];
      v17 = v6[2320] + v14;
      v18 = (float *)(v17 + v20);
      if ( v16 == 2 )
      {
        sub_629BC(
          (float *)(v17 + 4 * ((((_BYTE)v22 + (unsigned __int8)v6[4647]) & 0xF) + v25)),
          &v18[v24],
          (float *)(a3 + (v13 << 8)));
        v6 = *(_DWORD **)(a1 + 280);
        if ( v6[4632] != 3 )
          goto LABEL_6;
      }
      else if ( v16 != 3 )
      {
        goto LABEL_6;
      }
      sub_629BC(
        (float *)(v17 + 4 * (v25 + (((_BYTE)v22 + (unsigned __int8)v6[4647]) & 0xF))),
        &v18[v24],
        (float *)(a3 + v14));
LABEL_6:
      sub_6368C(a1, v18, v11, a5, (_WORD *)(a2 + v13));
      v13 += 2;
      v14 += 2304;
      if ( v13 == v21 )
        return 0;
      v6 = *(_DWORD **)(a1 + 280);
    }
  }
  return 0;
}
