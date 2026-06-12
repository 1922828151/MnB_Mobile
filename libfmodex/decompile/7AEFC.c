/*
 * func-name: sub_7AEFC
 * func-address: 0x7aefc
 * export-type: decompile
 * callers: 0x1bdac, 0x1c088, 0x7a474
 * callees: none
 */

int __fastcall sub_7AEFC(int a1, float a2)
{
  int v2; // r3
  int v3; // r8
  _DWORD *v4; // r6
  int v5; // r7
  int v6; // r10
  float v7; // s14
  int v8; // r3
  int v9; // r5
  int v10; // r4
  int v11; // r2
  int v12; // r12
  int v13; // r1
  float v14; // s13
  int v15; // r4
  _DWORD *v16; // r3
  int v17; // r2
  float v18; // s12
  float *v19; // r1
  float *v20; // r12
  float v21; // s13
  float v22; // s15
  float *v23; // r1
  float v24; // s13
  float v25; // s15
  int v26; // r4
  _DWORD *v27; // r1
  int v28; // r12
  float v29; // s14
  float v30; // s15
  float *v31; // r3
  float *v32; // r2
  float v33; // s7
  float v34; // s8
  float v35; // s9
  float v36; // s4
  float v37; // s10
  float v38; // s5
  float v39; // s11
  float v40; // s6
  float v41; // s12
  float *v42; // r3
  float v43; // s9
  float v44; // s7
  float v45; // s8
  float v46; // s11
  float v47; // s9
  float v48; // s12
  float v49; // s15
  float v50; // s11
  int v51; // r4
  _DWORD *v52; // r1
  int v53; // r12
  float v54; // s14
  float v55; // s15
  float *v56; // r3
  float *v57; // r2
  float v58; // s5
  float v59; // s6
  float v60; // s7
  float v61; // s0
  float v62; // s8
  float v63; // s1
  float v64; // s9
  float v65; // s2
  float v66; // s3
  float v67; // s4
  float v68; // s10
  float v69; // s11
  float v70; // s12
  float *v71; // r3
  float v72; // s7
  float v73; // s5
  float v74; // s6
  float v75; // s7
  float v76; // s8
  float v77; // s11
  float v78; // s9
  float v79; // s12
  float v80; // s15
  float v81; // s11
  float v82; // s14
  float v83; // s15

  v82 = -1.0;
  v83 = 1.0;
  if ( a2 >= -1.0 )
    v82 = a2;
  if ( v82 <= 1.0 )
    v83 = v82;
  if ( *(float *)(a1 + 124) == v83 )
    return 0;
  *(float *)(a1 + 124) = v83;
  v2 = *(__int16 *)(a1 + 38);
  switch ( v2 )
  {
    case 2:
      v15 = *(__int16 *)(a1 + 36);
      if ( v15 > 0 )
      {
        v16 = (_DWORD *)a1;
        v17 = 0;
        v7 = 0.0;
        do
        {
          v18 = *(float *)(a1 + 124);
          v19 = (float *)v16[16];
          v20 = (float *)v16[10];
          v21 = (float)(v18 * v20[1]) - v19[1];
          v22 = *v19;
          v23 = (float *)v16[22];
          ++v17;
          ++v16;
          v24 = v21 * 0.015625;
          v25 = (float)((float)(v18 * *v20) - v22) * 0.015625;
          v23[1] = v24;
          *v23 = v25;
          v7 = v7 + (float)(fabsf(v24) + fabsf(v25));
        }
        while ( v15 > v17 );
LABEL_20:
        if ( v7 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      break;
    case 6:
      v26 = *(__int16 *)(a1 + 36);
      if ( v26 > 0 )
      {
        v27 = (_DWORD *)a1;
        v28 = 0;
        v29 = 0.0;
        do
        {
          v30 = *(float *)(a1 + 124);
          v31 = (float *)v27[16];
          v32 = (float *)v27[10];
          v33 = (float)(v30 * v32[1]) - v31[1];
          v34 = v31[2];
          v35 = *v31;
          v36 = v32[3];
          v37 = v31[3];
          v38 = v32[4];
          v39 = v31[4];
          v40 = v32[5];
          v41 = v31[5];
          v42 = (float *)v27[22];
          ++v28;
          ++v27;
          v43 = (float)(v30 * *v32) - v35;
          v44 = v33 * 0.015625;
          v45 = (float)((float)(v30 * v32[2]) - v34) * 0.015625;
          v42[1] = v44;
          v46 = (float)(v30 * v38) - v39;
          v42[2] = v45;
          v47 = v43 * 0.015625;
          *v42 = v47;
          v48 = (float)(v30 * v40) - v41;
          v49 = (float)((float)(v30 * v36) - v37) * 0.015625;
          v42[3] = v49;
          v50 = v46 * 0.015625;
          v42[4] = v50;
          v42[5] = v48 * 0.015625;
          v29 = v29
              + (float)((float)((float)((float)((float)(fabsf(v44) + fabsf(v45)) + fabsf(v47)) + fabsf(v49)) + fabsf(v50))
                      + fabsf(v48 * 0.015625));
        }
        while ( v26 > v28 );
        if ( v29 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    case 8:
      v51 = *(__int16 *)(a1 + 36);
      if ( v51 > 0 )
      {
        v52 = (_DWORD *)a1;
        v53 = 0;
        v54 = 0.0;
        do
        {
          v55 = *(float *)(a1 + 124);
          v56 = (float *)v52[16];
          v57 = (float *)v52[10];
          v58 = (float)(v55 * v57[1]) - v56[1];
          v59 = v56[2];
          v60 = *v56;
          v61 = v57[3];
          v62 = v56[3];
          v63 = v57[4];
          v64 = v56[4];
          v65 = v57[5];
          v66 = v57[6];
          v67 = v57[7];
          v68 = v56[5];
          v69 = v56[6];
          v70 = v56[7];
          v71 = (float *)v52[22];
          ++v53;
          ++v52;
          v72 = (float)(v55 * *v57) - v60;
          v73 = v58 * 0.015625;
          v74 = (float)((float)(v55 * v57[2]) - v59) * 0.015625;
          v71[1] = v73;
          v71[2] = v74;
          v75 = v72 * 0.015625;
          *v71 = v75;
          v76 = (float)((float)(v55 * v61) - v62) * 0.015625;
          v71[3] = v76;
          v77 = (float)(v55 * v66) - v69;
          v78 = (float)((float)(v55 * v63) - v64) * 0.015625;
          v71[4] = v78;
          v79 = (float)(v55 * v67) - v70;
          v80 = (float)((float)(v55 * v65) - v68) * 0.015625;
          v71[5] = v80;
          v81 = v77 * 0.015625;
          v71[6] = v81;
          v71[7] = v79 * 0.015625;
          v54 = v54
              + (float)((float)((float)((float)((float)((float)((float)(fabsf(v73) + fabsf(v74)) + fabsf(v75))
                                                      + fabsf(v76))
                                              + fabsf(v78))
                                      + fabsf(v80))
                              + fabsf(v81))
                      + fabsf(v79 * 0.015625));
        }
        while ( v51 > v53 );
        if ( v54 >= 0.00001 )
          *(_WORD *)(a1 + 120) = 64;
      }
      return 0;
    default:
      v3 = *(__int16 *)(a1 + 36);
      if ( v3 > 0 )
      {
        v4 = (_DWORD *)a1;
        v5 = 0;
        v6 = *(__int16 *)(a1 + 38);
        v7 = 0.0;
        while ( 1 )
        {
          if ( v2 > 0 )
          {
            v8 = 0;
            v9 = v4[10];
            v10 = v4[16];
            v11 = 0;
            v12 = v4[22];
            v13 = *(__int16 *)(a1 + 38);
            do
            {
              ++v11;
              v14 = fabsf((float)((float)(*(float *)(a1 + 124) * *(float *)(v9 + v8)) - *(float *)(v10 + v8)) * 0.015625);
              *(float *)(v12 + v8) = (float)((float)(*(float *)(a1 + 124) * *(float *)(v9 + v8)) - *(float *)(v10 + v8))
                                   * 0.015625;
              v8 += 4;
              v7 = v7 + v14;
            }
            while ( v13 > v11 );
          }
          ++v5;
          ++v4;
          if ( v3 <= v5 )
            break;
          v2 = v6;
        }
        goto LABEL_20;
      }
      break;
  }
  return 0;
}
