/*
 * func-name: sub_7B258
 * func-address: 0x7b258
 * export-type: decompile
 * callers: 0x80324
 * callees: none
 */

int __fastcall sub_7B258(int a1, float a2, int a3, int a4, int a5)
{
  int v5; // r3
  int v6; // r8
  _DWORD *v7; // r6
  int v8; // r7
  int v9; // r10
  float v10; // s14
  int v11; // r3
  int v12; // r5
  int v13; // r4
  int v14; // r2
  int v15; // r12
  int v16; // r1
  float v17; // s13
  int v18; // r4
  _DWORD *v19; // r3
  int v20; // r2
  float v21; // s12
  float *v22; // r1
  float *v23; // r12
  float v24; // s13
  float v25; // s15
  float *v26; // r1
  float v27; // s13
  float v28; // s15
  int v29; // r4
  _DWORD *v30; // r1
  int v31; // r12
  float v32; // s14
  float v33; // s15
  float *v34; // r3
  float *v35; // r2
  float v36; // s7
  float v37; // s8
  float v38; // s9
  float v39; // s4
  float v40; // s10
  float v41; // s5
  float v42; // s11
  float v43; // s6
  float v44; // s12
  float *v45; // r3
  float v46; // s9
  float v47; // s7
  float v48; // s8
  float v49; // s11
  float v50; // s9
  float v51; // s12
  float v52; // s15
  float v53; // s11
  int v54; // r4
  _DWORD *v55; // r1
  int v56; // r12
  float v57; // s14
  float v58; // s15
  float *v59; // r3
  float *v60; // r2
  float v61; // s5
  float v62; // s6
  float v63; // s7
  float v64; // s0
  float v65; // s8
  float v66; // s1
  float v67; // s9
  float v68; // s2
  float v69; // s3
  float v70; // s4
  float v71; // s10
  float v72; // s11
  float v73; // s12
  float *v74; // r3
  float v75; // s7
  float v76; // s5
  float v77; // s6
  float v78; // s7
  float v79; // s8
  float v80; // s11
  float v81; // s9
  float v82; // s12
  float v83; // s15
  float v84; // s11
  int v86; // r5
  int i; // r4
  _DWORD *v88; // r12
  int j; // r1
  float v90; // s15
  float v91; // s14
  float v92; // s13
  int v93; // r5
  int n; // r12
  int ii; // r1
  int v96; // r12
  int v97; // r5
  int m; // r1
  _DWORD *v99; // r1
  int k; // r2
  float v101; // s13
  bool v102; // zf
  int v103; // r12
  int v104; // r2
  int v105; // r3
  float v107; // s15
  float *v108; // r3
  float v109; // s14
  float v110; // s15
  int v111; // r5
  int jj; // r1
  int v113; // r2
  int v114; // r3
  int v115; // r2
  int v116; // r3

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 112) + 20) )
    return 33;
  if ( a3 > 0 )
  {
    v86 = a1;
    for ( i = 0; i != a3; ++i )
    {
      if ( a4 > 0 )
      {
        v88 = *(_DWORD **)(v86 + 40);
        for ( j = 0; j != a4; ++j )
          *v88++ = 0;
      }
      v86 += 4;
    }
  }
  if ( a5 != 2 )
  {
    if ( a5 <= 2 )
    {
      if ( a5 )
      {
        if ( a5 == 1 && a4 > 0 )
        {
          v99 = *(_DWORD **)(a1 + 40);
          for ( k = 0; k != a4; ++k )
            *v99++ = 1065353216;
        }
      }
      else if ( a3 > 0 )
      {
        v96 = 0;
        v97 = a1;
        do
        {
          if ( a4 > 0 )
          {
            for ( m = 0; m != a4; ++m )
            {
              v102 = v96 == m;
              if ( v102 )
                *(_DWORD *)(*(_DWORD *)(v97 + 40) + 4 * v96) = 1065353216;
            }
          }
          ++v96;
          v97 += 4;
        }
        while ( v96 != a3 );
      }
      goto LABEL_23;
    }
    if ( a5 <= 9 )
    {
      v90 = 1.0;
      v91 = a2 + 1.0;
      v92 = v91 * 0.5;
      if ( a4 == 1 )
      {
        v108 = *(float **)(a1 + 44);
        v109 = sqrt((float)(1.0 - v92));
        v110 = sqrt(v92);
        **(float **)(a1 + 40) = v109;
        *v108 = v110;
        goto LABEL_23;
      }
      if ( a4 != 2 )
      {
        if ( a3 > 0 )
        {
          v93 = a1;
          for ( n = 0; n != a3; ++n )
          {
            if ( a4 > 0 )
            {
              for ( ii = 0; ii != a4; ++ii )
              {
                v102 = n == ii;
                if ( v102 )
                  *(_DWORD *)(*(_DWORD *)(v93 + 40) + 4 * n) = 1065353216;
              }
            }
            v93 += 4;
          }
        }
        goto LABEL_23;
      }
      if ( v92 > 0.5 )
      {
        v91 = 1.0;
        v90 = (float)(1.0 - v92) + (float)(1.0 - v92);
      }
LABEL_63:
      **(float **)(a1 + 40) = v90;
      *(float *)(*(_DWORD *)(a1 + 44) + 4) = v91;
      goto LABEL_23;
    }
    if ( a5 != 1000 )
      goto LABEL_23;
  }
  v91 = a2 + 1.0;
  v101 = v91 * 0.5;
  if ( a4 == 1 )
  {
    v107 = 1.0 - v101;
    if ( a5 == 2 )
    {
      v107 = sqrt(v107);
      v101 = sqrt(v101);
    }
    **(float **)(a1 + 40) = v107;
    **(float **)(a1 + 44) = v101;
  }
  else
  {
    if ( a4 == 4 || a4 == 2 )
      goto LABEL_50;
    v102 = a4 == 6;
    if ( a4 != 6 )
      v102 = a4 == 8;
    v103 = v102;
    if ( v102 )
    {
LABEL_50:
      if ( v101 <= 0.5 )
      {
        v90 = 1.0;
      }
      else
      {
        v91 = 1.0;
        v90 = 1.0 - v101;
      }
      if ( v101 > 0.5 )
        v90 = v90 + v90;
      switch ( a4 )
      {
        case 2:
          goto LABEL_63;
        case 4:
          v115 = *(_DWORD *)(a1 + 40);
          *(float *)v115 = v90;
          v116 = *(_DWORD *)(a1 + 44);
          *(_DWORD *)(v115 + 4) = 0;
          *(float *)(v115 + 12) = v90 * -0.707;
          *(float *)(v115 + 8) = v90 * 0.707;
          *(float *)(v116 + 12) = v91 * -0.707;
          *(_DWORD *)v116 = 0;
          *(float *)(v116 + 8) = v91 * 0.707;
          *(float *)(v116 + 4) = v91;
          break;
        case 6:
          v113 = *(_DWORD *)(a1 + 40);
          *(float *)v113 = v90;
          v114 = *(_DWORD *)(a1 + 44);
          *(_DWORD *)(v113 + 4) = 0;
          *(_DWORD *)(v113 + 12) = 0;
          *(float *)(v113 + 20) = v90 * -0.49;
          *(float *)(v113 + 16) = v90 * -0.872;
          *(float *)(v113 + 8) = v90 * 0.707;
          *(float *)(v114 + 20) = v91 * 0.872;
          *(float *)(v114 + 8) = v91 * 0.707;
          *(_DWORD *)(v114 + 12) = 0;
          *(_DWORD *)v114 = 0;
          *(float *)(v114 + 4) = v91;
          *(float *)(v114 + 16) = v91 * 0.49;
          break;
        case 8:
          v104 = *(_DWORD *)(a1 + 40);
          *(float *)(v104 + 24) = v90;
          *(float *)v104 = v90;
          v105 = *(_DWORD *)(a1 + 44);
          *(_DWORD *)(v104 + 28) = 0;
          *(_DWORD *)(v104 + 4) = 0;
          *(_DWORD *)(v104 + 12) = 0;
          *(float *)(v104 + 16) = v90 * -0.872;
          *(float *)(v104 + 20) = v90 * -0.49;
          *(float *)(v104 + 8) = v90 * 0.707;
          *(float *)(v105 + 28) = v91;
          *(float *)(v105 + 8) = v91 * 0.707;
          *(float *)(v105 + 16) = v91 * 0.49;
          *(float *)(v105 + 20) = v91 * 0.872;
          *(_DWORD *)(v105 + 24) = 0;
          *(_DWORD *)v105 = 0;
          *(float *)(v105 + 4) = v91;
          *(_DWORD *)(v105 + 12) = 0;
          break;
      }
    }
    else if ( a3 > 0 )
    {
      v111 = a1;
      do
      {
        if ( a4 > 0 )
        {
          for ( jj = 0; jj != a4; ++jj )
          {
            v102 = v103 == jj;
            if ( v102 )
              *(_DWORD *)(*(_DWORD *)(v111 + 40) + 4 * v103) = 1065353216;
          }
        }
        ++v103;
        v111 += 4;
      }
      while ( v103 != a3 );
    }
  }
LABEL_23:
  *(_WORD *)(a1 + 122) = 1;
  v5 = *(__int16 *)(a1 + 38);
  switch ( v5 )
  {
    case 2:
      v18 = *(__int16 *)(a1 + 36);
      if ( v18 > 0 )
      {
        v19 = (_DWORD *)a1;
        v20 = 0;
        v10 = 0.0;
        do
        {
          v21 = *(float *)(a1 + 124);
          v22 = (float *)v19[16];
          v23 = (float *)v19[10];
          v24 = (float)(v21 * v23[1]) - v22[1];
          v25 = *v22;
          v26 = (float *)v19[22];
          ++v20;
          ++v19;
          v27 = v24 * 0.015625;
          v28 = (float)((float)(v21 * *v23) - v25) * 0.015625;
          v26[1] = v27;
          *v26 = v28;
          v10 = v10 + (float)(fabsf(v27) + fabsf(v28));
        }
        while ( v18 > v20 );
LABEL_94:
        if ( v10 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      break;
    case 6:
      v29 = *(__int16 *)(a1 + 36);
      if ( v29 > 0 )
      {
        v30 = (_DWORD *)a1;
        v31 = 0;
        v32 = 0.0;
        do
        {
          v33 = *(float *)(a1 + 124);
          v34 = (float *)v30[16];
          v35 = (float *)v30[10];
          v36 = (float)(v33 * v35[1]) - v34[1];
          v37 = v34[2];
          v38 = *v34;
          v39 = v35[3];
          v40 = v34[3];
          v41 = v35[4];
          v42 = v34[4];
          v43 = v35[5];
          v44 = v34[5];
          v45 = (float *)v30[22];
          ++v31;
          ++v30;
          v46 = (float)(v33 * *v35) - v38;
          v47 = v36 * 0.015625;
          v48 = (float)((float)(v33 * v35[2]) - v37) * 0.015625;
          v45[1] = v47;
          v49 = (float)(v33 * v41) - v42;
          v45[2] = v48;
          v50 = v46 * 0.015625;
          *v45 = v50;
          v51 = (float)(v33 * v43) - v44;
          v52 = (float)((float)(v33 * v39) - v40) * 0.015625;
          v45[3] = v52;
          v53 = v49 * 0.015625;
          v45[4] = v53;
          v45[5] = v51 * 0.015625;
          v32 = v32
              + (float)((float)((float)((float)((float)(fabsf(v47) + fabsf(v48)) + fabsf(v50)) + fabsf(v52)) + fabsf(v53))
                      + fabsf(v51 * 0.015625));
        }
        while ( v29 > v31 );
        if ( v32 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    case 8:
      v54 = *(__int16 *)(a1 + 36);
      if ( v54 > 0 )
      {
        v55 = (_DWORD *)a1;
        v56 = 0;
        v57 = 0.0;
        do
        {
          v58 = *(float *)(a1 + 124);
          v59 = (float *)v55[16];
          v60 = (float *)v55[10];
          v61 = (float)(v58 * v60[1]) - v59[1];
          v62 = v59[2];
          v63 = *v59;
          v64 = v60[3];
          v65 = v59[3];
          v66 = v60[4];
          v67 = v59[4];
          v68 = v60[5];
          v69 = v60[6];
          v70 = v60[7];
          v71 = v59[5];
          v72 = v59[6];
          v73 = v59[7];
          v74 = (float *)v55[22];
          ++v56;
          ++v55;
          v75 = (float)(v58 * *v60) - v63;
          v76 = v61 * 0.015625;
          v77 = (float)((float)(v58 * v60[2]) - v62) * 0.015625;
          v74[1] = v76;
          v74[2] = v77;
          v78 = v75 * 0.015625;
          *v74 = v78;
          v79 = (float)((float)(v58 * v64) - v65) * 0.015625;
          v74[3] = v79;
          v80 = (float)(v58 * v69) - v72;
          v81 = (float)((float)(v58 * v66) - v67) * 0.015625;
          v74[4] = v81;
          v82 = (float)(v58 * v70) - v73;
          v83 = (float)((float)(v58 * v68) - v71) * 0.015625;
          v74[5] = v83;
          v84 = v80 * 0.015625;
          v74[6] = v84;
          v74[7] = v82 * 0.015625;
          v57 = v57
              + (float)((float)((float)((float)((float)((float)((float)(fabsf(v76) + fabsf(v77)) + fabsf(v78))
                                                      + fabsf(v79))
                                              + fabsf(v81))
                                      + fabsf(v83))
                              + fabsf(v84))
                      + fabsf(v82 * 0.015625));
        }
        while ( v54 > v56 );
        if ( v57 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    default:
      v6 = *(__int16 *)(a1 + 36);
      if ( v6 > 0 )
      {
        v7 = (_DWORD *)a1;
        v8 = 0;
        v9 = *(__int16 *)(a1 + 38);
        v10 = 0.0;
        while ( 1 )
        {
          if ( v5 > 0 )
          {
            v11 = 0;
            v12 = v7[10];
            v13 = v7[16];
            v14 = 0;
            v15 = v7[22];
            v16 = *(__int16 *)(a1 + 38);
            do
            {
              ++v14;
              v17 = fabsf((float)((float)(*(float *)(a1 + 124) * *(float *)(v12 + v11)) - *(float *)(v13 + v11)) * 0.015625);
              *(float *)(v15 + v11) = (float)((float)(*(float *)(a1 + 124) * *(float *)(v12 + v11))
                                            - *(float *)(v13 + v11))
                                    * 0.015625;
              v11 += 4;
              v10 = v10 + v17;
            }
            while ( v16 > v14 );
          }
          ++v8;
          ++v7;
          if ( v6 <= v8 )
            break;
          v5 = v9;
        }
        goto LABEL_94;
      }
      break;
  }
  return 0;
}
