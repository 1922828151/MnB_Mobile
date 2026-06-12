/*
 * func-name: sub_65FE0
 * func-address: 0x65fe0
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x654e0, 0x65b24
 */

int __fastcall sub_65FE0(int a1, float *a2, float *a3, int a4, _DWORD *a5)
{
  int v5; // r0
  float *v7; // r4
  int v8; // r1
  int v9; // r3
  int v10; // r5
  float *v11; // r10
  float *v12; // r9
  float *v13; // r7
  float *v14; // r6
  int v15; // r3
  float *v16; // r9
  int v17; // r3
  float *v18; // r10
  float *v19; // r11
  int v20; // r0
  int i; // r3
  float *v23; // r9
  float *v24; // r10
  float *v25; // [sp+8h] [bp-30h]
  float *v26; // [sp+Ch] [bp-2Ch]

  v5 = *(_DWORD *)(a1 + 280);
  v7 = a3;
  v8 = *(_DWORD *)(v5 + 4 * (a4 + 4650));
  *(_DWORD *)(v5 + 4 * (a4 + 4650)) = 1 - v8;
  v9 = 2304 * a4;
  v10 = a5[5];
  v11 = (float *)(v5 + v9 + 4608 * v8 + 9280);
  v12 = (float *)(v5 + v9 + 4608 * (1 - v8) + 9280);
  v13 = v11 + 1;
  v14 = v12 + 1;
  if ( v10 )
  {
    v25 = a2;
    sub_654E0(a2, v11 + 1, v12 + 1, flt_116D80, a3);
    sub_654E0(v25 + 18, v11 + 19, v12 + 19, flt_11749C, v7 + 1);
    v15 = a5[4];
    v13 = v11 + 37;
    v14 = v12 + 37;
    v7 += 2;
    v10 = 2;
    a2 = v25;
    if ( v15 != 2 )
    {
LABEL_3:
      if ( v10 < a5[16] )
      {
        v16 = &a2[18 * v10];
        v17 = 36 * v15;
        v18 = &a2[18 * v10 + 18];
        v19 = &flt_11749C[v17];
        v26 = &flt_116D80[v17];
        do
        {
          sub_654E0(v16, v13, v14, v26, v7);
          sub_654E0(v18, v13 + 18, v14 + 18, v19, v7 + 1);
          v10 += 2;
          v7 += 2;
          v13 += 36;
          v14 += 36;
          v16 += 36;
          v18 += 36;
        }
        while ( a5[16] > v10 );
        goto LABEL_6;
      }
      goto LABEL_7;
    }
  }
  else
  {
    v15 = a5[4];
    if ( v15 != 2 )
      goto LABEL_3;
  }
  if ( v10 < a5[16] )
  {
    v23 = &a2[18 * v10];
    v24 = &a2[18 * v10 + 18];
    do
    {
      sub_65B24(v23, (int)v13, (int)v14, flt_116EA0, (int)v7);
      sub_65B24(v24, (int)(v13 + 18), (int)(v14 + 18), flt_1175BC, (int)(v7 + 1));
      v10 += 2;
      v7 += 2;
      v13 += 36;
      v14 += 36;
      v23 += 36;
      v24 += 36;
    }
    while ( a5[16] > v10 );
LABEL_6:
    if ( v10 > 31 )
      return 0;
  }
LABEL_7:
  v20 = 0;
  while ( 1 )
  {
    for ( i = 0; i != 18; ++i )
    {
      v7[2 * i] = v13[v20 + i];
      v14[v20 + i] = 0.0;
    }
    ++v10;
    v20 += 18;
    if ( v10 == 32 )
      break;
    ++v7;
  }
  return 0;
}
