/*
 * func-name: sub_3FC9C
 * func-address: 0x3fc9c
 * export-type: decompile
 * callers: 0x408f0
 * callees: 0x25bc4, 0x355dc, 0xadb74, 0xadb98
 */

int __fastcall sub_3FC9C(int a1, int a2)
{
  int v4; // r8
  float v5; // s17
  int v6; // r4
  int v7; // r2
  int v8; // r7
  int v9; // r3
  int *v10; // r2
  int v11; // r1
  int v12; // r3
  int *v13; // r2
  _DWORD *i; // r3
  _DWORD *v16; // r5
  int v17; // r0
  float v18; // s14
  float v19; // s15
  float v20; // s13
  float v21; // s14
  float v22; // s15
  int v23; // r3
  int v24; // r2
  int v25; // [sp+4h] [bp-3Ch] BYREF

  v4 = a1 + 22264;
  sub_ADB98(dword_1051B4);
  v5 = (float)a2;
  v6 = *(_DWORD *)(a1 + 22264);
  if ( v4 != v6 )
  {
    while ( 1 )
    {
      v25 = 0;
      v7 = *(_DWORD *)(v6 + 60);
      v8 = *(_DWORD *)v6;
      *(_DWORD *)(v6 + 64) = 0;
      v9 = v8;
      if ( v7 != 1 )
        goto LABEL_3;
      sub_355DC(v6, &v25);
      if ( v25 )
        break;
      v9 = *(_DWORD *)v6;
LABEL_3:
      v10 = *(int **)(v6 + 4);
      *(_DWORD *)(v6 + 8) = 0;
      *v10 = v9;
      v11 = *(_DWORD *)v6;
      *(_DWORD *)v6 = v6;
      v12 = *(_DWORD *)(a1 + 22276);
      *(_DWORD *)(v11 + 4) = v10;
      *(_DWORD *)(v6 + 4) = a1 + 22276;
      *(_DWORD *)(v12 + 4) = v6;
      v13 = *(int **)(v6 + 4);
      *(_DWORD *)v6 = v12;
      *v13 = v6;
LABEL_4:
      v6 = v8;
      if ( v4 == v8 )
        goto LABEL_5;
    }
    for ( i = *(_DWORD **)(v6 + 36); ; i = v16 )
    {
      if ( i == (_DWORD *)(v6 + 36) )
        goto LABEL_4;
      v16 = (_DWORD *)*i;
      v17 = i[2];
      if ( *(_DWORD *)(v6 + 60) == 1 && (v23 = *(_DWORD *)(v6 + 56), v23 >= 0) )
      {
        v24 = *(_DWORD *)(v6 + 64) + 1;
        *(_DWORD *)(v6 + 64) = v24;
        *(_DWORD *)(v17 + 188) = v24 <= v23 ? 1065353216 : 0;
        v18 = v24 <= v23 ? 1.0 : 0.0;
      }
      else
      {
        v18 = *(float *)(v17 + 188);
      }
      v19 = *(float *)(v17 + 184);
      if ( v19 != v18 )
        break;
LABEL_21:
      ;
    }
    v20 = *(float *)(v6 + 68);
    if ( v20 >= 0.001 )
    {
      if ( v19 < v18 )
      {
        v21 = (float)(v5 / (float)(v20 * 1000.0)) + v19;
        v19 = *(float *)(v17 + 188);
        *(float *)(v17 + 184) = v21;
        if ( v21 <= v19 )
        {
LABEL_20:
          sub_25BC4(v17, *(float *)(v17 + 236), 1);
          goto LABEL_21;
        }
        v18 = v19;
        *(float *)(v17 + 184) = v19;
      }
      if ( v18 >= v19 )
        goto LABEL_20;
      v18 = *(float *)(v17 + 188);
      v22 = v19 + (float)(v5 / (float)(*(float *)(v6 + 68) * -1000.0));
      *(float *)(v17 + 184) = v22;
      if ( v22 >= v18 )
        goto LABEL_20;
    }
    *(float *)(v17 + 184) = v18;
    goto LABEL_20;
  }
LABEL_5:
  sub_ADB74(dword_1051B4);
  return 0;
}
