/*
 * func-name: sub_83FB0
 * func-address: 0x83fb0
 * export-type: decompile
 * callers: 0x854e4, 0x85758
 * callees: 0x83e40
 */

int __fastcall sub_83FB0(int a1, float a2, float a3)
{
  float v4; // s18
  float v5; // s16
  float v6; // s17
  int v7; // s13
  int v8; // r8
  float *v9; // r10
  int v10; // r4
  float *v11; // r5
  int v12; // r7
  float v13; // s19
  float v14; // s15
  float v15; // s15
  float v16; // s15
  float v17; // s13
  float v19; // s14
  int i; // r3
  int v21; // r2
  float v22; // s15
  float v23[2]; // [sp+38h] [bp-58h] BYREF
  float v24; // [sp+40h] [bp-50h] BYREF
  float v25; // [sp+44h] [bp-4Ch] BYREF
  float v26; // [sp+48h] [bp-48h] BYREF
  float v27; // [sp+4Ch] [bp-44h] BYREF
  float v28; // [sp+50h] [bp-40h] BYREF
  float v29; // [sp+54h] [bp-3Ch] BYREF

  v4 = a3;
  if ( a2 >= 1.0 )
  {
    v5 = 1.0;
    v6 = 1.0 / a2;
    v7 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1372);
    v23[1] = 1.0;
    v23[0] = 1.0;
    v8 = 0;
    v9 = (float *)(a1 + 584);
    v10 = a1;
    v11 = (float *)a1;
    v12 = 0;
    v13 = (float)v7;
    v14 = (float)v7 * 0.5;
    if ( v14 < a3 )
      v4 = v14 - 10.0;
    while ( 1 )
    {
      v15 = v6 * v11[158];
      v29 = v11[154];
      v28 = v11[155];
      v27 = v11[156];
      v26 = v11[157];
      v24 = v11[159];
      v25 = v15;
      sub_83E40(a1, &v29, &v28, &v27, &v26, &v25, &v24, v4, v13, &v23[v12], v9);
      v16 = *(float *)(v10 + 316);
      if ( v16 == 0.0 )
      {
        v17 = v23[v8];
      }
      else
      {
        v17 = v23[v8];
        v19 = v17 / v16;
        for ( i = 0; i != 256; i += 16 )
        {
          v21 = v10 + i;
          v22 = *(float *)(v10 + i + 324) * v19;
          *(float *)(v21 + 324) = v22;
        }
      }
      ++v12;
      *(float *)(v10 + 316) = v17;
      v5 = v5 * v17;
      v11 += 6;
      ++v8;
      v10 += 4;
      if ( v12 == 2 )
        break;
      v9 += 4;
    }
    *(float *)(a1 + 580) = v5;
  }
  return 0;
}
