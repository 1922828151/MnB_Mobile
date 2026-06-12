/*
 * func-name: sub_8A098
 * func-address: 0x8a098
 * export-type: decompile
 * callers: 0x8a438
 * callees: 0x89754, 0x89a8c
 */

int __fastcall sub_8A098(int a1, float *a2)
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
  int v13; // r2
  int v14; // r3
  int v15; // r3
  float *v16; // r8
  int v17; // r12
  float *v18; // r7
  float *v19; // r5
  float v20; // s11
  float v21; // s5
  float v22; // s4
  float v23; // s10
  float v24; // s8
  float v25; // s15
  float v26; // s7
  float v27; // s6
  float v28; // s12
  float v29; // s14
  float v30; // s13
  float v31; // s8
  float v32; // s10
  float v33; // s9
  float v34; // s11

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
  v13 = 8;
  while ( 1 )
  {
    sub_89A8C(a1, v3, v13);
    v13 = v6;
    result = 4 * v6;
    v14 = 2 * *(_DWORD *)(a1 + 81964);
    if ( 4 * v6 >= v14 )
      break;
    v6 *= 4;
  }
  if ( result != v14 )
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
        *v3 = v10 + *v3;
        v3[1] = v11 + *(float *)(result + v7 + 4);
        *(float *)(result + v7) = v9 - v10;
        v3 += 2;
        *(float *)(result + v7 + 4) = v11 - v12;
        v7 += 8;
      }
      while ( v6 > v8 );
    }
    return result;
  }
LABEL_15:
  if ( v6 > 0 )
  {
    v15 = 0;
    v16 = &v3[v6];
    v17 = 0;
    v18 = &v3[3 * v6];
    v19 = &v3[2 * v6];
    do
    {
      v20 = v3[1];
      v21 = v16[v15 + 1];
      v22 = v16[v15];
      v23 = v19[v15 + 1];
      v24 = v19[v15];
      v25 = v20 - v21;
      v26 = v18[v15 + 1];
      v27 = v18[v15];
      v17 += 2;
      v28 = *v3 - v22;
      v29 = v24 - v27;
      v30 = v23 - v26;
      v31 = v27 + v24;
      v32 = v26 + v23;
      v33 = v22 + *v3;
      v34 = v21 + v20;
      *v3 = v31 + v33;
      v3[1] = v32 + v34;
      v19[v15] = v33 - v31;
      v3 += 2;
      v19[v15 + 1] = v34 - v32;
      *(float *)&result = v28 - v30;
      v16[v15] = v28 - v30;
      v16[v15 + 1] = v29 + v25;
      v18[v15] = v30 + v28;
      v18[v15 + 1] = v25 - v29;
      v15 += 2;
    }
    while ( v6 > v17 );
  }
  return result;
}
