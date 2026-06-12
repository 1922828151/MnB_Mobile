/*
 * func-name: _Z25rgl_intersect_quad_spherePK7rglQuadPK9rglSphereiP15rglIntersectionRi
 * func-address: 0x1d49ac
 * export-type: decompile
 * callers: 0x1d44a4
 * callees: 0x516b8, 0x3a1134
 */

float __fastcall rgl_intersect_quad_sphere(int a1, float *a2, int a3, int a4, float *a5)
{
  __int64 *v6; // r0
  __int64 v7; // d17
  float *v8; // r7
  __int64 v12; // d17
  __int64 v13; // d17
  __int64 v14; // d17
  float v15; // s16
  float v16; // s18
  float v17; // s20
  float result; // r0
  float v19; // s28
  float v20; // s30
  float v21; // s17
  float v22; // s23
  float v23; // s2
  float v24; // s27
  float v25; // s0
  float v26; // s25
  float v27; // s4
  float v28; // s6
  float v29; // s8
  int v30; // r1
  int v31; // r4
  float v32; // s19
  float v33; // s16
  float v34; // s24
  float v35; // s22
  float v36; // s26
  float *v37; // r0
  float v38; // s29
  float v39; // s27
  float v40; // s23
  float v41; // r5
  float v42; // s23
  float v43; // s25
  float v44; // s27
  float v45; // s2
  float v46; // s4
  float v47; // s0
  float v48; // s8
  float v49; // s6
  float v50; // s10
  float v51; // s12
  float v52; // s8
  float v53; // s10
  float v54; // s6
  float v55; // s22
  float v56; // s28
  float v57; // s4
  float v58; // s6
  __int64 vars0; // [sp+0h] [bp+0h] BYREF
  __int64 vars8; // [sp+8h] [bp+8h]
  __int64 vars10; // [sp+10h] [bp+10h] BYREF
  __int64 vars18; // [sp+18h] [bp+18h]
  __int64 vars20; // [sp+20h] [bp+20h]
  __int64 vars28; // [sp+28h] [bp+28h]
  __int64 vars30; // [sp+30h] [bp+30h]
  __int64 vars38; // [sp+38h] [bp+38h]

  v6 = (__int64 *)(a1 + 68);
  v7 = v6[1];
  v8 = (float *)&vars10;
  vars0 = *v6;
  vars8 = v7;
  v12 = *(_QWORD *)(a1 + 92);
  vars10 = *(_QWORD *)(a1 + 84);
  vars18 = v12;
  v13 = *(_QWORD *)(a1 + 108);
  vars20 = *(_QWORD *)(a1 + 100);
  vars28 = v13;
  v14 = *(_QWORD *)(a1 + 124);
  vars30 = *(_QWORD *)(a1 + 116);
  vars38 = v14;
  v15 = (float)((float)(*((float *)&vars10 + 1) - *((float *)&vars0 + 1))
              * (float)(*(float *)&vars28 - *(float *)&vars18))
      - (float)((float)(*(float *)&vars18 - *(float *)&vars8)
              * (float)(*((float *)&vars20 + 1) - *((float *)&vars10 + 1)));
  v16 = (float)((float)(*(float *)&vars18 - *(float *)&vars8) * (float)(*(float *)&vars20 - *(float *)&vars10))
      - (float)((float)(*(float *)&vars10 - *(float *)&vars0) * (float)(*(float *)&vars28 - *(float *)&vars18));
  v17 = (float)((float)(*(float *)&vars10 - *(float *)&vars0)
              * (float)(*((float *)&vars20 + 1) - *((float *)&vars10 + 1)))
      - (float)((float)(*((float *)&vars10 + 1) - *((float *)&vars0 + 1))
              * (float)(*(float *)&vars20 - *(float *)&vars10));
  result = sqrtf((float)(v17 * v17) + (float)((float)(v15 * v15) + (float)(v16 * v16)));
  if ( result <= 0.0 )
  {
    v19 = 0.0;
    v20 = 1.0;
    v21 = 0.0;
  }
  else
  {
    v19 = v17 * (float)(1.0 / result);
    v20 = v16 * (float)(1.0 / result);
    v21 = v15 * (float)(1.0 / result);
  }
  v22 = *(float *)&vars0;
  v23 = a2[21];
  v24 = *((float *)&vars0 + 1);
  v25 = a2[22];
  v26 = *(float *)&vars8;
  v27 = a2[23];
  v28 = a2[25];
  v29 = (float)((float)(v21 * (float)(v23 - *(float *)&vars0)) + (float)(v20 * (float)(v25 - *((float *)&vars0 + 1))))
      + (float)(v19 * (float)(v27 - *(float *)&vars8));
  if ( v29 <= v28 && v29 >= (float)-v28 )
  {
    v30 = *(_DWORD *)(a1 + 276);
    v31 = 1;
    v32 = v28 - v29;
    v33 = -v19;
    v34 = v27 - (float)(v29 * v19);
    v35 = v25 - (float)(v29 * v20);
    v36 = v23 - (float)(v29 * v21);
    while ( 1 )
    {
      v37 = (float *)(&vars0 + 2 * (v31 % v30));
      v38 = v37[1] - v24;
      v39 = *v37 - v22;
      v40 = v37[2] - v26;
      v41 = (float)((float)(v39 * v39) + (float)(v38 * v38)) + (float)(v40 * v40);
      result = sqrtf(v41);
      if ( result <= 0.0 )
      {
        v42 = 0.0;
        v43 = 1.0;
        v44 = 0.0;
      }
      else
      {
        v42 = v40 * (float)(1.0 / result);
        v43 = v38 * (float)(1.0 / result);
        v44 = v39 * (float)(1.0 / result);
      }
      v45 = a2[21] - *(v8 - 4);
      v46 = a2[22] - *(v8 - 3);
      v47 = a2[23] - *(v8 - 2);
      v48 = (float)(v42 * v45) - (float)(v44 * v47);
      v49 = (float)(v43 * v47) - (float)(v42 * v46);
      v50 = (float)(v44 * v46) - (float)(v43 * v45);
      if ( (float)((float)(v19 * v50) + (float)((float)(v21 * v49) + (float)(v20 * v48))) < 0.0 )
        break;
      v30 = *(_DWORD *)(a1 + 276);
      if ( v31 >= v30 )
        goto LABEL_17;
      ++v31;
      v22 = *v8;
      v24 = v8[1];
      v26 = v8[2];
      v8 += 4;
    }
    v51 = v48 * v48;
    v52 = v50 * v50;
    v53 = (float)(v49 * v49) + v51;
    v54 = a2[25];
    if ( (float)(v52 + v53) <= (float)(v54 * v54) )
    {
      v55 = (float)((float)(v44 * v45) + (float)(v43 * v46)) + (float)(v42 * v47);
      if ( v55 > (float)-v54 )
      {
        result = sqrtf(v41);
        v56 = a2[25];
        if ( v55 < (float)(result + v56) )
        {
          v57 = v44 * v55;
          v58 = v42 * v55;
          v35 = (float)(v43 * v55) + *(v8 - 3);
          v36 = v57 + *(v8 - 4);
          v34 = v58 + *(v8 - 2);
          v32 = v56
              - sqrtf(
                  (float)((float)((float)(v36 - a2[21]) * (float)(v36 - a2[21]))
                        + (float)((float)(v35 - a2[22]) * (float)(v35 - a2[22])))
                + (float)((float)(v34 - a2[23]) * (float)(v34 - a2[23])));
LABEL_17:
          result = *a5;
          ++*(_DWORD *)a5;
          if ( SLODWORD(result) < a3 )
          {
            LODWORD(result) = a4 + 36 * LODWORD(result);
            *(float *)LODWORD(result) = -v21;
            *(float *)(LODWORD(result) + 4) = -v20;
            *(float *)(LODWORD(result) + 8) = v33;
            *(float *)(LODWORD(result) + 32) = v32;
            *(float *)(LODWORD(result) + 16) = v36;
            *(float *)(LODWORD(result) + 20) = v35;
            *(float *)(LODWORD(result) + 24) = v34;
          }
        }
      }
    }
  }
  return result;
}
