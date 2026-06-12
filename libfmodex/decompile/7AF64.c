/*
 * func-name: sub_7AF64
 * func-address: 0x7af64
 * export-type: decompile
 * callers: 0x1b4e4, 0x7a404
 * callees: none
 */

int __fastcall sub_7AF64(int a1, int a2, int a3, int a4)
{
  int v4; // r3
  int v5; // r8
  _DWORD *v6; // r6
  int v7; // r7
  int v8; // r10
  float v9; // s14
  int v10; // r3
  int v11; // r5
  int v12; // r4
  int v13; // r2
  int v14; // r12
  int v15; // r1
  float v16; // s13
  int v17; // r4
  _DWORD *v18; // r3
  int v19; // r2
  float v20; // s12
  float *v21; // r1
  float *v22; // r12
  float v23; // s13
  float v24; // s15
  float *v25; // r1
  float v26; // s13
  float v27; // s15
  int v28; // r4
  _DWORD *v29; // r1
  int v30; // r12
  float v31; // s14
  float v32; // s15
  float *v33; // r3
  float *v34; // r2
  float v35; // s7
  float v36; // s8
  float v37; // s9
  float v38; // s4
  float v39; // s10
  float v40; // s5
  float v41; // s11
  float v42; // s6
  float v43; // s12
  float *v44; // r3
  float v45; // s9
  float v46; // s7
  float v47; // s8
  float v48; // s11
  float v49; // s9
  float v50; // s12
  float v51; // s15
  float v52; // s11
  int v53; // r4
  _DWORD *v54; // r1
  int v55; // r12
  float v56; // s14
  float v57; // s15
  float *v58; // r3
  float *v59; // r2
  float v60; // s5
  float v61; // s6
  float v62; // s7
  float v63; // s0
  float v64; // s8
  float v65; // s1
  float v66; // s9
  float v67; // s2
  float v68; // s3
  float v69; // s4
  float v70; // s10
  float v71; // s11
  float v72; // s12
  float *v73; // r3
  float v74; // s7
  float v75; // s5
  float v76; // s6
  float v77; // s7
  float v78; // s8
  float v79; // s11
  float v80; // s9
  float v81; // s12
  float v82; // s15
  float v83; // s11
  int v85; // r5
  int v86; // r4
  int v87; // r1
  int v88; // r12
  bool v89; // cc
  _DWORD *v90; // r7

  if ( !a3 )
    return 37;
  if ( !a4 )
    return 0;
  if ( a2 >= *(__int16 *)(a1 + 36) )
    return 39;
  v85 = *(__int16 *)(a1 + 38);
  if ( v85 > 0 )
  {
    v86 = 0;
    v87 = a2 + 10;
    v88 = 0;
    do
    {
      v89 = a4 <= v88++;
      if ( v89 )
        v90 = 0;
      else
        v90 = (_DWORD *)(a3 + v86);
      if ( !v89 )
        v90 = (_DWORD *)*v90;
      *(_DWORD *)(*(_DWORD *)(a1 + 4 * v87) + v86) = v90;
      v86 += 4;
    }
    while ( v85 > v88 );
  }
  *(_WORD *)(a1 + 122) = 1;
  v4 = *(__int16 *)(a1 + 38);
  switch ( v4 )
  {
    case 2:
      v17 = *(__int16 *)(a1 + 36);
      if ( v17 > 0 )
      {
        v18 = (_DWORD *)a1;
        v19 = 0;
        v9 = 0.0;
        do
        {
          v20 = *(float *)(a1 + 124);
          v21 = (float *)v18[16];
          v22 = (float *)v18[10];
          v23 = (float)(v20 * v22[1]) - v21[1];
          v24 = *v21;
          v25 = (float *)v18[22];
          ++v19;
          ++v18;
          v26 = v23 * 0.015625;
          v27 = (float)((float)(v20 * *v22) - v24) * 0.015625;
          v25[1] = v26;
          *v25 = v27;
          v9 = v9 + (float)(fabsf(v26) + fabsf(v27));
        }
        while ( v17 > v19 );
LABEL_28:
        if ( v9 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      break;
    case 6:
      v28 = *(__int16 *)(a1 + 36);
      if ( v28 > 0 )
      {
        v29 = (_DWORD *)a1;
        v30 = 0;
        v31 = 0.0;
        do
        {
          v32 = *(float *)(a1 + 124);
          v33 = (float *)v29[16];
          v34 = (float *)v29[10];
          v35 = (float)(v32 * v34[1]) - v33[1];
          v36 = v33[2];
          v37 = *v33;
          v38 = v34[3];
          v39 = v33[3];
          v40 = v34[4];
          v41 = v33[4];
          v42 = v34[5];
          v43 = v33[5];
          v44 = (float *)v29[22];
          ++v30;
          ++v29;
          v45 = (float)(v32 * *v34) - v37;
          v46 = v35 * 0.015625;
          v47 = (float)((float)(v32 * v34[2]) - v36) * 0.015625;
          v44[1] = v46;
          v48 = (float)(v32 * v40) - v41;
          v44[2] = v47;
          v49 = v45 * 0.015625;
          *v44 = v49;
          v50 = (float)(v32 * v42) - v43;
          v51 = (float)((float)(v32 * v38) - v39) * 0.015625;
          v44[3] = v51;
          v52 = v48 * 0.015625;
          v44[4] = v52;
          v44[5] = v50 * 0.015625;
          v31 = v31
              + (float)((float)((float)((float)((float)(fabsf(v46) + fabsf(v47)) + fabsf(v49)) + fabsf(v51)) + fabsf(v52))
                      + fabsf(v50 * 0.015625));
        }
        while ( v28 > v30 );
        if ( v31 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    case 8:
      v53 = *(__int16 *)(a1 + 36);
      if ( v53 > 0 )
      {
        v54 = (_DWORD *)a1;
        v55 = 0;
        v56 = 0.0;
        do
        {
          v57 = *(float *)(a1 + 124);
          v58 = (float *)v54[16];
          v59 = (float *)v54[10];
          v60 = (float)(v57 * v59[1]) - v58[1];
          v61 = v58[2];
          v62 = *v58;
          v63 = v59[3];
          v64 = v58[3];
          v65 = v59[4];
          v66 = v58[4];
          v67 = v59[5];
          v68 = v59[6];
          v69 = v59[7];
          v70 = v58[5];
          v71 = v58[6];
          v72 = v58[7];
          v73 = (float *)v54[22];
          ++v55;
          ++v54;
          v74 = (float)(v57 * *v59) - v62;
          v75 = v60 * 0.015625;
          v76 = (float)((float)(v57 * v59[2]) - v61) * 0.015625;
          v73[1] = v75;
          v73[2] = v76;
          v77 = v74 * 0.015625;
          *v73 = v77;
          v78 = (float)((float)(v57 * v63) - v64) * 0.015625;
          v73[3] = v78;
          v79 = (float)(v57 * v68) - v71;
          v80 = (float)((float)(v57 * v65) - v66) * 0.015625;
          v73[4] = v80;
          v81 = (float)(v57 * v69) - v72;
          v82 = (float)((float)(v57 * v67) - v70) * 0.015625;
          v73[5] = v82;
          v83 = v79 * 0.015625;
          v73[6] = v83;
          v73[7] = v81 * 0.015625;
          v56 = v56
              + (float)((float)((float)((float)((float)((float)((float)(fabsf(v75) + fabsf(v76)) + fabsf(v77))
                                                      + fabsf(v78))
                                              + fabsf(v80))
                                      + fabsf(v82))
                              + fabsf(v83))
                      + fabsf(v81 * 0.015625));
        }
        while ( v53 > v55 );
        if ( v56 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    default:
      v5 = *(__int16 *)(a1 + 36);
      if ( v5 > 0 )
      {
        v6 = (_DWORD *)a1;
        v7 = 0;
        v8 = *(__int16 *)(a1 + 38);
        v9 = 0.0;
        while ( 1 )
        {
          if ( v4 > 0 )
          {
            v10 = 0;
            v11 = v6[10];
            v12 = v6[16];
            v13 = 0;
            v14 = v6[22];
            v15 = *(__int16 *)(a1 + 38);
            do
            {
              ++v13;
              v16 = fabsf((float)((float)(*(float *)(a1 + 124) * *(float *)(v11 + v10)) - *(float *)(v12 + v10)) * 0.015625);
              *(float *)(v14 + v10) = (float)((float)(*(float *)(a1 + 124) * *(float *)(v11 + v10))
                                            - *(float *)(v12 + v10))
                                    * 0.015625;
              v10 += 4;
              v9 = v9 + v16;
            }
            while ( v15 > v13 );
          }
          ++v7;
          ++v6;
          if ( v5 <= v7 )
            break;
          v4 = v8;
        }
        goto LABEL_28;
      }
      break;
  }
  return 0;
}
