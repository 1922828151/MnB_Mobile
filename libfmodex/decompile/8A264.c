/*
 * func-name: sub_8A264
 * func-address: 0x8a264
 * export-type: decompile
 * callers: 0x8a438
 * callees: 0x89754, 0x89a8c
 */

int __fastcall sub_8A264(int a1, float *a2)
{
  float *v3; // r6
  int v4; // r3
  int result; // r0
  int v6; // r4
  int v7; // r2
  int v8; // r1
  float v9; // s13
  float v10; // s14
  float v11; // s15
  float v12; // s12
  int v13; // r10
  int v14; // r2
  int v15; // r3
  int v16; // r3
  float *v17; // r8
  int v18; // r12
  float *v19; // r7
  float *v20; // r5
  float v21; // s14
  float v22; // s4
  float v23; // s5
  float v24; // s7
  float v25; // s10
  float v26; // s8
  float v27; // s12
  float v28; // s6
  float v29; // s11
  float v30; // s15
  float v31; // s13
  float v32; // s14
  float v33; // s9
  float v34; // s10
  float v35; // s8
  float v36; // s11

  v3 = a2;
  v4 = 2 * *(_DWORD *)(a1 + 81964);
  if ( v4 <= 8 )
  {
    result = 8;
    v6 = 2;
    goto LABEL_4;
  }
  sub_89754(a1, a2);
  v4 = 2 * *(_DWORD *)(a1 + 81964);
  if ( v4 <= 32 )
  {
    result = 32;
    v6 = 8;
LABEL_4:
    if ( result != v4 )
      goto LABEL_5;
    goto LABEL_15;
  }
  v6 = 32;
  v14 = 8;
  while ( 1 )
  {
    sub_89A8C(a1, v3, v14);
    v14 = v6;
    result = 4 * v6;
    v15 = 2 * *(_DWORD *)(a1 + 81964);
    if ( 4 * v6 >= v15 )
      break;
    v6 *= 4;
  }
  if ( result != v15 )
  {
LABEL_5:
    if ( v6 > 0 )
    {
      v7 = 0;
      result = (int)&v3[v6];
      v8 = 0;
      do
      {
        v9 = *v3;
        v10 = *(float *)(result + v7);
        v11 = v3[1];
        v12 = *(float *)(result + v7 + 4);
        v8 += 2;
        v13 = result + v7;
        *v3 = v10 + *v3;
        v3[1] = (float)-v11 - *(float *)(result + v7 + 4);
        *(float *)(result + v7) = v9 - v10;
        v3 += 2;
        v7 += 8;
        *(float *)(v13 + 4) = v12 - v11;
      }
      while ( v6 > v8 );
    }
    return result;
  }
LABEL_15:
  if ( v6 > 0 )
  {
    v16 = 0;
    v17 = &v3[v6];
    v18 = 0;
    v19 = &v3[3 * v6];
    v20 = &v3[2 * v6];
    do
    {
      v21 = v3[1];
      v22 = -v21;
      v23 = v17[v16];
      v24 = v20[v16 + 1];
      v25 = v17[v16 + 1];
      v26 = v20[v16];
      v27 = *v3 - v23;
      v28 = v19[v16];
      v29 = v19[v16 + 1];
      v18 += 2;
      v30 = v26 - v28;
      v31 = v24 - v29;
      v32 = v25 - v21;
      v33 = v23 + *v3;
      v34 = v22 - v25;
      v35 = v28 + v26;
      v36 = v29 + v24;
      *v3 = v35 + v33;
      v3[1] = v34 - v36;
      v20[v16] = v33 - v35;
      v3 += 2;
      v20[v16 + 1] = v34 + v36;
      *(float *)&result = v27 - v31;
      v17[v16] = v27 - v31;
      v17[v16 + 1] = v32 - v30;
      v19[v16] = v31 + v27;
      v19[v16 + 1] = v30 + v32;
      v16 += 2;
    }
    while ( v6 > v18 );
  }
  return result;
}
