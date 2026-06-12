/*
 * func-name: sub_426BC
 * func-address: 0x426bc
 * export-type: decompile
 * callers: 0x42b10
 * callees: none
 */

float *__fastcall sub_426BC(int a1)
{
  int v1; // r12
  int v3; // r8
  int v4; // r7
  int *v5; // r4
  int v6; // r5
  float v7; // s15
  int v8; // t1
  int *v9; // r2
  _DWORD *v10; // r12
  int v11; // r3
  int v12; // r0
  int v13; // r1
  int v14; // r2
  float v15; // s13
  float v16; // s14
  float v17; // s15
  bool v18; // cc
  float v19; // s13
  float v20; // s14
  float v21; // s15
  float v22; // s11
  float v23; // s13
  int v24; // t1
  bool v25; // fnf
  float v26; // s15
  float *result; // r0
  float *v28; // r2
  float *v29; // r3
  float *v30; // t1
  float v31; // s14
  float *v32; // r1
  float v33; // s15
  float **v34; // r8
  float *v35; // r3
  float *v36; // t1
  float v37; // s15
  float *v38; // r2
  float v39; // s14
  float v40; // s15
  _BOOL4 v41; // r3
  int v42; // s15
  float v43; // s13
  float v44; // s14
  float v45; // s12
  float v46; // s15
  float v47; // s15
  float v48; // s11
  float v49; // s13
  float v50; // s12
  float v51; // s15
  float v52; // s10
  float v53; // s14
  float v54; // s13
  float v55; // s12
  float v56; // s10
  float v57; // s11
  bool v58; // fnf
  float v59; // s13
  float v60; // s12
  float v61; // s13
  float v62; // s15
  bool v63; // fnf
  int v64; // r7

  v1 = *(_DWORD *)(a1 + 22764);
  if ( v1 )
  {
    v3 = a1 + 22528;
    v4 = a1 + 22764;
    v5 = (int *)(a1 + 22764);
    v6 = a1 + 22764;
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = (int *)(v1 + 4);
        v10 = (_DWORD *)(v1 + 16);
        v11 = *v5;
        v12 = *v9;
        v13 = v9[1];
        v14 = v9[2];
        *v10 = v12;
        v10[1] = v13;
        v10[2] = v14;
        v15 = *(float *)(v11 + 24);
        v16 = *(float *)(v11 + 16);
        *(_DWORD *)(v11 + 20) = 0;
        v17 = sqrt((float)((float)(v15 * v15) + (float)(v16 * v16)));
        v18 = v17 > 0.0;
        if ( v17 <= 0.0 )
        {
          *(_DWORD *)(v11 + 16) = 0;
          *(_DWORD *)(v11 + 24) = 0;
        }
        else
        {
          v17 = 1.0 / v17;
        }
        if ( v18 )
        {
          *(_DWORD *)(v11 + 20) = 0;
          v19 = v15 * v17;
          v17 = v17 * v16;
          *(float *)(v11 + 24) = v19;
        }
        v20 = *(float *)(v11 + 24);
        if ( v18 )
          *(float *)(v11 + 16) = v17;
        v21 = *(float *)(v11 + 16);
        if ( v21 != 0.0 || v20 != 0.0 )
          break;
        v7 = 0.0;
LABEL_5:
        v8 = *(_DWORD *)(v6 + 4);
        v6 += 4;
        v1 = v8;
        *(float *)(v11 + 28) = v7;
        ++v5;
        if ( !v8 )
          goto LABEL_19;
      }
      v22 = fabsf(v20);
      v23 = fabsf(v21);
      if ( v22 >= v23 )
      {
        v7 = (float)(v21 / v22) + 1.0;
        if ( v20 < 0.0 )
          v7 = 6.0 - v7;
        goto LABEL_5;
      }
      v24 = *(_DWORD *)(v6 + 4);
      v6 += 4;
      v1 = v24;
      ++v5;
      v25 = v21 < 0.0;
      v26 = 3.0 - (float)(v20 / v23);
      if ( v25 )
        v26 = 10.0 - v26;
      *(float *)(v11 + 28) = v26;
      if ( !v1 )
      {
LABEL_19:
        result = *(float **)(a1 + 22764);
        goto LABEL_20;
      }
    }
  }
  v64 = a1 + 22528;
  v3 = a1 + 22528;
  result = 0;
  v4 = v64 + 236;
LABEL_20:
  v28 = result;
  if ( result )
  {
    while ( 1 )
    {
      v30 = *(float **)(v4 + 4);
      v4 += 4;
      v29 = v30;
      v31 = v28[7];
      v32 = v30 ? v29 : result;
      v33 = v32[7];
      if ( v31 != v33 && ((float)(v33 - v31) > 4.0 || v31 > v33 && (float)(v31 - v33) < 4.0) )
        break;
      v28 = v29;
      if ( !v29 )
        goto LABEL_29;
    }
    v43 = v28[4] - v32[4];
    v44 = v28[5] - v32[5];
    v45 = v28[6] - v32[6];
    v46 = sqrt((float)((float)((float)(v43 * v43) + (float)(v44 * v44)) + (float)(v45 * v45)));
    if ( v46 <= 0.0 )
    {
      v53 = -0.0;
      v49 = 0.0;
      v52 = -0.0;
      v51 = -0.0;
      v50 = 0.0;
      v48 = 0.0;
    }
    else
    {
      v47 = 1.0 / v46;
      v48 = v47 * v45;
      v49 = v47 * v43;
      v50 = v47 * v44;
      v51 = -v49;
      v52 = -v50;
      v53 = -v48;
    }
    v28[4] = v49;
    v32[4] = v51;
    v54 = v28[4];
    v28[6] = v48;
    v28[5] = v50;
    v32[6] = v53;
    v32[5] = v52;
    v55 = v28[6];
    if ( v54 == 0.0 && v55 == 0.0 )
    {
      v59 = 0.0;
    }
    else
    {
      v56 = fabsf(v55);
      v57 = fabsf(v54);
      if ( v56 >= v57 )
      {
        v59 = (float)(v54 / v56) + 1.0;
        if ( v55 < 0.0 )
          v59 = 6.0 - v59;
      }
      else
      {
        v58 = v54 < 0.0;
        v59 = 3.0 - (float)(v55 / v57);
        if ( v58 )
          v59 = 10.0 - v59;
      }
    }
    v28[7] = v59;
    if ( v51 == 0.0 && v53 == 0.0 )
    {
      v62 = 0.0;
    }
    else
    {
      v60 = fabsf(v53);
      v61 = fabsf(v51);
      if ( v60 < v61 )
      {
        v63 = v51 < 0.0;
        v62 = 3.0 - (float)(v53 / v61);
        if ( v63 )
          v62 = 10.0 - v62;
      }
      else
      {
        v62 = (float)(v51 / v60) + 1.0;
        if ( v53 < 0.0 )
          v62 = 6.0 - v62;
      }
    }
    v32[7] = v62;
    result = *(float **)(a1 + 22764);
  }
LABEL_29:
  v34 = (float **)(v3 + 240);
  if ( result )
  {
    do
    {
      v36 = *v34++;
      v35 = v36;
      v37 = result[7];
      if ( v36 )
        v38 = v35;
      else
        v38 = *(float **)(a1 + 22764);
      v39 = v38[7];
      if ( v37 != v39 )
      {
        v40 = fabsf(v39 - v37);
        if ( v40 >= 4.0 )
          v41 = v40 > 4.002;
        else
          v41 = v40 < 3.998;
        *((_BYTE *)result + 37) = v41;
        if ( v41 )
        {
          v35 = *(v34 - 1);
          if ( (float)((float)(v38[6] * result[4]) - (float)(result[6] * v38[4])) > 0.0 )
            v42 = 1065353216;
          else
            v42 = -1082130432;
          *((_DWORD *)result + 10) = v42;
        }
        else
        {
          v35 = *(v34 - 1);
        }
      }
      result = v35;
    }
    while ( v35 );
  }
  return result;
}
