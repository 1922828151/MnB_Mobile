/*
 * func-name: _Z26rgl_intersect_quad_capsulePK7rglQuadPK10rglCapsuleiP15rglIntersectionRi
 * func-address: 0x1d4d68
 * export-type: decompile
 * callers: 0x1d44a4
 * callees: 0x516b8, 0x1d5bd4, 0x3a1134
 */

float __fastcall rgl_intersect_quad_capsule(float result, float *a2, int a3, int a4, _DWORD *a5)
{
  float v6; // r6
  float v7; // s2
  float v8; // s21
  float v9; // s6
  float v10; // s23
  float v11; // s8
  float v12; // s27
  float v13; // s19
  float v14; // s0
  float v15; // s10
  float v16; // s2
  float v17; // s4
  float v18; // s17
  float v19; // s25
  float v20; // s12
  float v21; // s1
  float v22; // s4
  float v23; // s12
  float v24; // s14
  float v25; // s1
  float v26; // s10
  float v27; // s6
  float v28; // s24
  float v29; // s26
  int v30; // r1
  float v31; // s8
  float *v32; // r9
  float v33; // s20
  float v34; // s28
  int v35; // r4
  int v36; // r10
  float v37; // s22
  __int64 v38; // d17
  float v39; // s14
  __int64 v40; // d17
  float v41; // s23
  float v42; // s1
  float v43; // s6
  float v44; // s14
  float v45; // s12
  float v46; // s1
  float v47; // s31
  float v48; // s29
  float v49; // s27
  float v50; // s16
  float v51; // s18
  float v52; // s25
  float v53; // s2
  float v54; // s0
  float v55; // s4
  float v56; // s6
  float v57; // s8
  float v58; // s22
  float v59; // s0
  float v60; // s0
  int v61; // r1
  bool v62; // cc
  float v63; // s26
  float v64; // s24
  float v65; // s30
  float v66; // r0
  float v67; // s4
  float v68; // s0
  float v69; // s2
  float v70; // s0
  float v71; // s0
  float v72; // s4
  float v73; // s8
  float v74; // s2
  float v75; // s6
  float v76; // s10
  float v77; // s12
  float v78; // s14
  float v79; // s1
  float v80; // s8
  float v81; // s3
  float v82; // s6
  float v83; // s10
  float v84; // s12
  float v86; // [sp+10h] [bp-B8h]
  float v87; // [sp+14h] [bp-B4h]
  float v89[4]; // [sp+20h] [bp-A8h] BYREF
  float v90[2]; // [sp+30h] [bp-98h] BYREF
  float v91; // [sp+38h] [bp-90h]
  float v92; // [sp+3Ch] [bp-8Ch]
  __int64 v93; // [sp+40h] [bp-88h] BYREF
  __int64 v94; // [sp+48h] [bp-80h]
  __int64 v95; // [sp+50h] [bp-78h] BYREF
  float v96[28]; // [sp+58h] [bp-70h]

  v6 = result;
  v7 = *(float *)(LODWORD(result) + 72);
  v8 = a2[18];
  v9 = *(float *)(LODWORD(result) + 68);
  v10 = a2[17];
  v11 = v8 - v7;
  v12 = a2[22];
  v13 = a2[21];
  v14 = *(float *)(LODWORD(result) + 196);
  v15 = v12 - v7;
  v16 = *(float *)(LODWORD(result) + 200);
  v17 = *(float *)(LODWORD(result) + 76);
  v18 = a2[19];
  v19 = a2[23];
  v20 = v18 - v17;
  v21 = v19 - v17;
  v22 = *(float *)(LODWORD(result) + 204);
  v23 = v20 * v22;
  v24 = (float)((float)(v10 - v9) * v14) + (float)(v11 * v16);
  v25 = v21 * v22;
  v26 = (float)((float)(v13 - v9) * v14) + (float)(v15 * v16);
  v27 = a2[33];
  v28 = v24 + v23;
  v29 = v26 + v25;
  if ( (float)(v24 + v23) >= (float)-v27 && v28 <= v27 )
  {
    v30 = *(_DWORD *)(LODWORD(result) + 276);
    v31 = v26 + v25;
    v32 = (float *)(LODWORD(result) + 212);
    v33 = -v14;
    v34 = 1.0;
    v35 = 0;
    v36 = 1;
    v87 = -v22;
    v86 = -v16;
    if ( v28 < v29 )
      v31 = v24 + v23;
    v37 = v27 - v31;
    while ( 1 )
    {
      ++v35;
      v38 = *((_QWORD *)v32 - 17);
      v95 = *((_QWORD *)v32 - 18);
      *(_QWORD *)v96 = v38;
      v39 = v10 - *(float *)&v95;
      v40 = *(_QWORD *)(LODWORD(v6) + 16 * (v35 % v30) + 76);
      v93 = *(_QWORD *)(LODWORD(v6) + 16 * (v35 % v30) + 68);
      v94 = v40;
      v41 = v32[3];
      v42 = v32[1];
      v43 = v32[2];
      v44 = (float)((float)(v39 * *v32) + (float)((float)(v8 - *((float *)&v95 + 1)) * v42))
          + (float)((float)(v18 - v96[0]) * v43);
      v45 = (float)((float)((float)(v13 - *(float *)&v95) * *v32) + (float)((float)(v12 - *((float *)&v95 + 1)) * v42))
          + (float)((float)(v19 - v96[0]) * v43);
      LODWORD(result) = v41 != 0.0;
      v36 &= LODWORD(result);
      if ( v44 <= 0.0 || v45 <= 0.0 )
      {
        v46 = -a2[33];
        if ( v44 < v46 && v45 < v46 )
          return result;
        v47 = *(float *)&v94 - v96[0];
        v48 = *((float *)&v93 + 1) - *((float *)&v95 + 1);
        v49 = *(float *)&v93 - *(float *)&v95;
        rgl_shortest_segment_between_lines(a2 + 17, a2 + 21, &v95, &v93, v89, v90);
        v18 = v91;
        v13 = v90[0];
        v8 = v90[1];
        v50 = v89[0];
        v51 = v89[1];
        v52 = v89[2] - v91;
        result = sqrtf((float)((float)(v49 * v49) + (float)(v48 * v48)) + (float)(v47 * v47));
        v53 = v51 - v8;
        v54 = v50 - v13;
        v55 = 0.0;
        v56 = 1.0;
        v57 = 0.0;
        if ( result > 0.0 )
        {
          v55 = v47 * (float)(1.0 / result);
          v56 = v48 * (float)(1.0 / result);
          v57 = v49 * (float)(1.0 / result);
        }
        if ( (float)((float)((float)(*(float *)(LODWORD(v6) + 196) * (float)((float)(v52 * v56) - (float)(v53 * v55)))
                           + (float)(*(float *)(LODWORD(v6) + 200) * (float)((float)(v54 * v55) - (float)(v52 * v57))))
                   + (float)((float)((float)(v53 * v57) - (float)(v54 * v56)) * *(float *)(LODWORD(v6) + 204))) < 0.0 )
          break;
      }
      if ( v41 == 0.0 || (v30 = *(_DWORD *)(LODWORD(v6) + 276), v35 >= v30) )
      {
        if ( v36 != 1 )
          return result;
        result = 0.0;
        goto LABEL_21;
      }
      v32 += 4;
      v8 = a2[18];
      v18 = a2[19];
      v10 = a2[17];
      v13 = a2[21];
      v12 = a2[22];
      v19 = a2[23];
    }
    v58 = a2[33];
    v59 = (float)((float)(v54 * v54) + (float)(v53 * v53)) + (float)(v52 * v52);
    if ( (float)((float)(v58 * v58) - v59) < 0.0 )
      return result;
    v34 = v92;
    v60 = sqrtf(v59);
    LODWORD(result) = 1;
    v37 = v58 - v60;
LABEL_21:
    v61 = (*a5)++;
    if ( v61 < a3 )
    {
      if ( result != 0.0 )
      {
LABEL_36:
        LODWORD(result) = a4 + 36 * *a5;
        *(float *)(LODWORD(result) - 36) = v33;
        *(float *)(LODWORD(result) - 32) = v86;
        *(float *)(LODWORD(result) - 28) = v87;
        *(float *)(LODWORD(result) - 20) = v13;
        *(float *)(LODWORD(result) - 16) = v8;
        *(float *)(LODWORD(result) - 12) = v18;
        *(float *)(LODWORD(result) - 8) = v34;
        *(float *)(LODWORD(result) - 4) = v37;
        return result;
      }
      v62 = v28 <= 0.0;
      if ( v28 >= 0.0 )
        v62 = v29 <= 0.0;
      if ( v62 )
      {
        if ( v28 >= 0.0 )
        {
          v63 = a2[22] - a2[18];
          v64 = a2[21] - a2[17];
          v65 = a2[23] - a2[19];
          v66 = sqrtf((float)((float)(v64 * v64) + (float)(v63 * v63)) + (float)(v65 * v65));
          if ( v66 <= 1.0e-10 )
          {
            v69 = 0.0;
            v68 = 1.0;
            v67 = 0.0;
          }
          else
          {
            v67 = v65 * (float)(1.0 / v66);
            v68 = v63 * (float)(1.0 / v66);
            v69 = v64 * (float)(1.0 / v66);
          }
          v77 = *(float *)(LODWORD(v6) + 196);
          v78 = *(float *)(LODWORD(v6) + 200);
          v79 = *(float *)(LODWORD(v6) + 204);
          v80 = a2[18];
          v81 = (float)((float)(v69 * v77) + (float)(v68 * v78)) + (float)(v67 * v79);
          v82 = a2[17];
          v83 = a2[19];
          if ( v81 == 0.0 )
          {
            v13 = (float)(v82 + a2[21]) * 0.5;
            v8 = (float)(v80 + a2[22]) * 0.5;
            v18 = (float)(v83 + a2[23]) * 0.5;
          }
          else
          {
            v84 = (float)((float)((float)(v78 * (float)(*(float *)(LODWORD(v6) + 72) - v80))
                                + (float)(v77 * (float)(*(float *)(LODWORD(v6) + 68) - v82)))
                        + (float)(v79 * (float)(*(float *)(LODWORD(v6) + 76) - v83)))
                / v81;
            v18 = v83 + (float)(v67 * v84);
            v8 = v80 + (float)(v68 * v84);
            v13 = v82 + (float)(v69 * v84);
          }
          goto LABEL_36;
        }
        v70 = *(float *)(LODWORD(v6) + 196);
        if ( v28 > v29 )
          goto LABEL_33;
      }
      else
      {
        v70 = *(float *)(LODWORD(v6) + 196);
        if ( v28 < v29 )
        {
LABEL_33:
          v71 = v28 * v70;
          v72 = v28 * *(float *)(LODWORD(v6) + 200);
          v73 = a2[17];
          v74 = v28 * *(float *)(LODWORD(v6) + 204);
          v75 = a2[18];
          v76 = a2[19];
LABEL_35:
          v13 = v73 - v71;
          v18 = v76 - v74;
          v8 = v75 - v72;
          goto LABEL_36;
        }
      }
      v71 = v29 * v70;
      v72 = v29 * *(float *)(LODWORD(v6) + 200);
      v73 = a2[21];
      v74 = v29 * *(float *)(LODWORD(v6) + 204);
      v75 = a2[22];
      v76 = a2[23];
      goto LABEL_35;
    }
  }
  return result;
}
