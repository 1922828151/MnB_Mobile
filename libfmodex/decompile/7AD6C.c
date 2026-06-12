/*
 * func-name: sub_7AD6C
 * func-address: 0x7ad6c
 * export-type: decompile
 * callers: 0x1b7a4
 * callees: none
 */

int __fastcall sub_7AD6C(int a1, _DWORD *a2, int a3)
{
  int v3; // r3
  int v4; // r8
  _DWORD *v5; // r6
  int v6; // r7
  int v7; // r10
  float v8; // s14
  int v9; // r3
  int v10; // r5
  int v11; // r4
  int v12; // r2
  int v13; // r12
  int v14; // r1
  float v15; // s13
  int v16; // r4
  _DWORD *v17; // r3
  int v18; // r2
  float v19; // s12
  float *v20; // r1
  float *v21; // r12
  float v22; // s13
  float v23; // s15
  float *v24; // r1
  float v25; // s13
  float v26; // s15
  int v27; // r4
  _DWORD *v28; // r1
  int v29; // r12
  float v30; // s14
  float v31; // s15
  float *v32; // r3
  float *v33; // r2
  float v34; // s7
  float v35; // s8
  float v36; // s9
  float v37; // s4
  float v38; // s10
  float v39; // s5
  float v40; // s11
  float v41; // s6
  float v42; // s12
  float *v43; // r3
  float v44; // s9
  float v45; // s7
  float v46; // s8
  float v47; // s11
  float v48; // s9
  float v49; // s12
  float v50; // s15
  float v51; // s11
  int v52; // r4
  _DWORD *v53; // r1
  int v54; // r12
  float v55; // s14
  float v56; // s15
  float *v57; // r3
  float *v58; // r2
  float v59; // s5
  float v60; // s6
  float v61; // s7
  float v62; // s0
  float v63; // s8
  float v64; // s1
  float v65; // s9
  float v66; // s2
  float v67; // s3
  float v68; // s4
  float v69; // s10
  float v70; // s11
  float v71; // s12
  float *v72; // r3
  float v73; // s7
  float v74; // s5
  float v75; // s6
  float v76; // s7
  float v77; // s8
  float v78; // s11
  float v79; // s9
  float v80; // s12
  float v81; // s15
  float v82; // s11
  int v84; // r3
  bool v85; // zf
  int v86; // r6
  int v87; // r8
  int v88; // r7
  int v89; // r10
  int v90; // r12
  int v91; // r5
  int v92; // r4
  int v93; // r3
  bool v94; // cc
  _DWORD *v95; // r11
  _DWORD *v96; // r2
  _DWORD *v97; // r3
  _DWORD *v98; // r4
  _DWORD *v99; // r12
  _DWORD *v100; // r2
  _DWORD *v101; // r3

  if ( !a2 )
    return 37;
  if ( !a3 )
    return 0;
  v84 = *(__int16 *)(a1 + 36);
  v85 = a3 == 2;
  if ( a3 <= 2 )
    v85 = v84 == 6;
  if ( v85 )
  {
    if ( a3 == 1 )
    {
      **(_DWORD **)(a1 + 40) = *a2;
      **(_DWORD **)(a1 + 44) = a2[1];
      **(_DWORD **)(a1 + 48) = a2[2];
      **(_DWORD **)(a1 + 52) = a2[3];
      **(_DWORD **)(a1 + 56) = a2[4];
      **(_DWORD **)(a1 + 60) = a2[5];
    }
    else
    {
      v96 = *(_DWORD **)(a1 + 40);
      v97 = *(_DWORD **)(a1 + 44);
      *v96 = *a2;
      v98 = *(_DWORD **)(a1 + 48);
      v99 = *(_DWORD **)(a1 + 52);
      v96[1] = a2[1];
      v100 = *(_DWORD **)(a1 + 56);
      *v97 = a2[2];
      v97[1] = a2[3];
      v101 = *(_DWORD **)(a1 + 60);
      *v98 = a2[4];
      v98[1] = a2[5];
      *v99 = a2[6];
      v99[1] = a2[7];
      *v100 = a2[8];
      v100[1] = a2[9];
      *v101 = a2[10];
      v101[1] = a2[11];
    }
  }
  else
  {
    v86 = 0;
    if ( v84 > 0 )
    {
      v87 = *(__int16 *)(a1 + 38);
      v88 = a1;
      v89 = *(__int16 *)(a1 + 36);
      do
      {
        if ( v87 > 0 )
        {
          v90 = 0;
          v91 = *(__int16 *)(a1 + 38);
          v92 = *(_DWORD *)(v88 + 40);
          v93 = 0;
          do
          {
            v94 = a3 <= v93++;
            if ( v94 )
              v95 = 0;
            else
              v95 = &a2[v90];
            if ( !v94 )
              v95 = (_DWORD *)*v95;
            *(_DWORD *)(v92 + v90 * 4) = v95;
            ++v90;
          }
          while ( v91 > v93 );
        }
        ++v86;
        v88 += 4;
        a2 += a3;
      }
      while ( v89 > v86 );
    }
  }
  *(_WORD *)(a1 + 122) = 1;
  v3 = *(__int16 *)(a1 + 38);
  switch ( v3 )
  {
    case 2:
      v16 = *(__int16 *)(a1 + 36);
      if ( v16 > 0 )
      {
        v17 = (_DWORD *)a1;
        v18 = 0;
        v8 = 0.0;
        do
        {
          v19 = *(float *)(a1 + 124);
          v20 = (float *)v17[16];
          v21 = (float *)v17[10];
          v22 = (float)(v19 * v21[1]) - v20[1];
          v23 = *v20;
          v24 = (float *)v17[22];
          ++v18;
          ++v17;
          v25 = v22 * 0.015625;
          v26 = (float)((float)(v19 * *v21) - v23) * 0.015625;
          v24[1] = v25;
          *v24 = v26;
          v8 = v8 + (float)(fabsf(v25) + fabsf(v26));
        }
        while ( v16 > v18 );
LABEL_38:
        if ( v8 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      break;
    case 6:
      v27 = *(__int16 *)(a1 + 36);
      if ( v27 > 0 )
      {
        v28 = (_DWORD *)a1;
        v29 = 0;
        v30 = 0.0;
        do
        {
          v31 = *(float *)(a1 + 124);
          v32 = (float *)v28[16];
          v33 = (float *)v28[10];
          v34 = (float)(v31 * v33[1]) - v32[1];
          v35 = v32[2];
          v36 = *v32;
          v37 = v33[3];
          v38 = v32[3];
          v39 = v33[4];
          v40 = v32[4];
          v41 = v33[5];
          v42 = v32[5];
          v43 = (float *)v28[22];
          ++v29;
          ++v28;
          v44 = (float)(v31 * *v33) - v36;
          v45 = v34 * 0.015625;
          v46 = (float)((float)(v31 * v33[2]) - v35) * 0.015625;
          v43[1] = v45;
          v47 = (float)(v31 * v39) - v40;
          v43[2] = v46;
          v48 = v44 * 0.015625;
          *v43 = v48;
          v49 = (float)(v31 * v41) - v42;
          v50 = (float)((float)(v31 * v37) - v38) * 0.015625;
          v43[3] = v50;
          v51 = v47 * 0.015625;
          v43[4] = v51;
          v43[5] = v49 * 0.015625;
          v30 = v30
              + (float)((float)((float)((float)((float)(fabsf(v45) + fabsf(v46)) + fabsf(v48)) + fabsf(v50)) + fabsf(v51))
                      + fabsf(v49 * 0.015625));
        }
        while ( v27 > v29 );
        if ( v30 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    case 8:
      v52 = *(__int16 *)(a1 + 36);
      if ( v52 > 0 )
      {
        v53 = (_DWORD *)a1;
        v54 = 0;
        v55 = 0.0;
        do
        {
          v56 = *(float *)(a1 + 124);
          v57 = (float *)v53[16];
          v58 = (float *)v53[10];
          v59 = (float)(v56 * v58[1]) - v57[1];
          v60 = v57[2];
          v61 = *v57;
          v62 = v58[3];
          v63 = v57[3];
          v64 = v58[4];
          v65 = v57[4];
          v66 = v58[5];
          v67 = v58[6];
          v68 = v58[7];
          v69 = v57[5];
          v70 = v57[6];
          v71 = v57[7];
          v72 = (float *)v53[22];
          ++v54;
          ++v53;
          v73 = (float)(v56 * *v58) - v61;
          v74 = v59 * 0.015625;
          v75 = (float)((float)(v56 * v58[2]) - v60) * 0.015625;
          v72[1] = v74;
          v72[2] = v75;
          v76 = v73 * 0.015625;
          *v72 = v76;
          v77 = (float)((float)(v56 * v62) - v63) * 0.015625;
          v72[3] = v77;
          v78 = (float)(v56 * v67) - v70;
          v79 = (float)((float)(v56 * v64) - v65) * 0.015625;
          v72[4] = v79;
          v80 = (float)(v56 * v68) - v71;
          v81 = (float)((float)(v56 * v66) - v69) * 0.015625;
          v72[5] = v81;
          v82 = v78 * 0.015625;
          v72[6] = v82;
          v72[7] = v80 * 0.015625;
          v55 = v55
              + (float)((float)((float)((float)((float)((float)((float)(fabsf(v74) + fabsf(v75)) + fabsf(v76))
                                                      + fabsf(v77))
                                              + fabsf(v79))
                                      + fabsf(v81))
                              + fabsf(v82))
                      + fabsf(v80 * 0.015625));
        }
        while ( v52 > v54 );
        if ( v55 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    default:
      v4 = *(__int16 *)(a1 + 36);
      if ( v4 > 0 )
      {
        v5 = (_DWORD *)a1;
        v6 = 0;
        v7 = *(__int16 *)(a1 + 38);
        v8 = 0.0;
        while ( 1 )
        {
          if ( v3 > 0 )
          {
            v9 = 0;
            v10 = v5[10];
            v11 = v5[16];
            v12 = 0;
            v13 = v5[22];
            v14 = *(__int16 *)(a1 + 38);
            do
            {
              ++v12;
              v15 = fabsf((float)((float)(*(float *)(a1 + 124) * *(float *)(v10 + v9)) - *(float *)(v11 + v9)) * 0.015625);
              *(float *)(v13 + v9) = (float)((float)(*(float *)(a1 + 124) * *(float *)(v10 + v9)) - *(float *)(v11 + v9))
                                   * 0.015625;
              v9 += 4;
              v8 = v8 + v15;
            }
            while ( v14 > v12 );
          }
          ++v6;
          ++v5;
          if ( v4 <= v6 )
            break;
          v3 = v7;
        }
        goto LABEL_38;
      }
      break;
  }
  return 0;
}
