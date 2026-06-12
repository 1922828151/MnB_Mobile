/*
 * func-name: sub_82848
 * func-address: 0x82848
 * export-type: decompile
 * callers: 0x830d8
 * callees: 0x11c9c, 0x12938, 0x82670
 */

int __fastcall sub_82848(int a1, char *a2, char *a3, unsigned int a4, int a5)
{
  float v6; // s15
  float v7; // s15
  float v8; // s14
  int v9; // r8
  int v10; // r12
  int v11; // r6
  char *v12; // r0
  char *v13; // r1
  float v14; // s13
  char *v15; // r7
  char *v16; // r6
  int v17; // r3
  unsigned int v18; // r2
  char *v19; // r11
  char *v20; // r6
  char *v21; // r7
  char *v22; // r9
  char *v23; // r10
  char *v24; // r8
  int v25; // r2
  int v26; // r3
  bool v27; // zf
  unsigned int v29; // r1
  float v30; // s8
  float v31; // s9
  float v32; // s13
  float v33; // s12
  float *v34; // r2
  float v35; // s14
  float *v36; // r3
  float v37; // s11
  float v38; // s10
  unsigned int v39; // r2
  float v40; // s15
  float v41; // s14
  float v42; // s12
  int v43; // r3
  int v44; // r4
  int v45; // r3
  float v46; // s11
  float v47; // s14
  int v48; // r3
  float v49; // s13
  unsigned int v50; // r2
  float v51; // s12
  float v52; // s19
  float v53; // s18
  float v54; // s17
  float v55; // s16
  float v56; // s0
  float v57; // s1
  float v58; // s9
  float v59; // s10
  float v60; // s11
  float v61; // s12
  float v62; // s13
  float v63; // s2
  float *v64; // r2
  unsigned int v65; // r1
  float v66; // s15
  float *v67; // r3
  float v68; // s3
  float v69; // s4
  float v70; // s5
  float v71; // s6
  float v72; // s7
  float v73; // s8
  float v74; // s24
  float v75; // s23
  float v76; // s22
  float v77; // s21
  float v78; // s20
  float v79; // s19
  float v80; // s18
  float v81; // s17
  float v82; // s26
  float v83; // s8
  float v84; // s9
  float v85; // s10
  float v86; // s11
  float v87; // s12
  float v88; // s13
  float v89; // s16
  float *v90; // r2
  unsigned int v91; // r1
  float v92; // s15
  float *v93; // r3
  float v94; // s0
  float v95; // s1
  float v96; // s2
  float v97; // s3
  float v98; // s4
  float v99; // s5
  float v100; // s6
  float v101; // s7
  int v102; // [sp+10h] [bp-A0h]
  int v103; // [sp+14h] [bp-9Ch]
  int v105; // [sp+1Ch] [bp-94h]
  int v108; // [sp+38h] [bp-78h]
  char *v109; // [sp+50h] [bp-60h]
  char *v110; // [sp+54h] [bp-5Ch]

  if ( !a2 )
    return 0;
  v6 = *(float *)(a1 + 300);
  if ( *(float *)(a1 + 296) != v6 )
  {
    *(float *)(a1 + 296) = v6;
    sub_82670(a1, v6);
  }
  v7 = *(float *)(a1 + 432);
  v8 = v7;
  if ( v7 == 0.0 || (v105 = *(unsigned __int16 *)(a1 + 36), ((unsigned __int16)v105 & ~(-1 << a5)) == 0) )
  {
    memcpy(a3, a2, a5 * 4 * a4);
    return 0;
  }
  if ( v7 == 1.0 )
  {
    memset(a3, 0, 4 * a5 * a4);
    if ( a5 > 0 )
    {
      v44 = a1 + 300;
      v45 = 0;
      do
      {
        ++v45;
        *(_DWORD *)(v44 + 4) = 0;
        v44 += 4;
        *(_DWORD *)(v44 + 64) = 0;
      }
      while ( v45 != a5 );
    }
  }
  else
  {
    if ( a5 != 1 )
    {
      if ( a5 != 2 )
      {
        if ( a5 == 6 )
        {
          if ( (v105 & 0x3F) == 0x3F )
          {
            v52 = *(float *)(a1 + 304);
            v53 = *(float *)(a1 + 308);
            v54 = *(float *)(a1 + 312);
            v55 = *(float *)(a1 + 316);
            v56 = *(float *)(a1 + 320);
            v57 = *(float *)(a1 + 324);
            v58 = *(float *)(a1 + 368);
            v59 = *(float *)(a1 + 372);
            v60 = *(float *)(a1 + 376);
            v61 = *(float *)(a1 + 380);
            v62 = *(float *)(a1 + 384);
            v63 = *(float *)(a1 + 388);
            if ( a4 )
            {
              v64 = (float *)a3;
              v65 = a4;
              v66 = flt_F8404;
              v67 = (float *)a2;
              while ( 1 )
              {
                v68 = *v67;
                v69 = v67[1];
                v70 = v67[2];
                v71 = v67[3];
                v72 = v67[4];
                v73 = v67[5];
                --v65;
                v67 += 6;
                v58 = (float)((float)((float)(v58 + v66) + v68) - v52) * v8;
                v63 = (float)((float)((float)(v63 + v66) + v73) - v57) * v8;
                *v64 = v58;
                v59 = (float)((float)((float)(v59 + v66) + v69) - v53) * v8;
                v64[5] = v63;
                v60 = (float)((float)((float)(v60 + v66) + v70) - v54) * v8;
                v64[1] = v59;
                v61 = (float)((float)((float)(v61 + v66) + v71) - v55) * v8;
                v64[2] = v60;
                v62 = (float)((float)((float)(v62 + v66) + v72) - v56) * v8;
                v64[3] = v61;
                v64[4] = v62;
                v52 = v68;
                v64 += 6;
                v53 = v69;
                v54 = v70;
                v55 = v71;
                v56 = v72;
                v57 = v73;
                v66 = -v66;
                if ( !v65 )
                  break;
                v8 = *(float *)(a1 + 432);
              }
              flt_F8404 = v66;
            }
            else
            {
              v73 = *(float *)(a1 + 324);
              v72 = *(float *)(a1 + 320);
              v71 = *(float *)(a1 + 316);
              v70 = *(float *)(a1 + 312);
              v69 = *(float *)(a1 + 308);
              v68 = *(float *)(a1 + 304);
            }
            *(float *)(a1 + 388) = v63;
            *(float *)(a1 + 304) = v68;
            *(float *)(a1 + 308) = v69;
            *(float *)(a1 + 312) = v70;
            *(float *)(a1 + 316) = v71;
            *(float *)(a1 + 320) = v72;
            *(float *)(a1 + 324) = v73;
            *(float *)(a1 + 368) = v58;
            *(float *)(a1 + 372) = v59;
            *(float *)(a1 + 376) = v60;
            *(float *)(a1 + 380) = v61;
            *(float *)(a1 + 384) = v62;
            return 0;
          }
        }
        else if ( a5 == 8 )
        {
          if ( (unsigned __int8)v105 == 255 )
          {
            v74 = *(float *)(a1 + 304);
            v75 = *(float *)(a1 + 308);
            v76 = *(float *)(a1 + 312);
            v77 = *(float *)(a1 + 316);
            v78 = *(float *)(a1 + 320);
            v79 = *(float *)(a1 + 324);
            v80 = *(float *)(a1 + 328);
            v81 = *(float *)(a1 + 332);
            v82 = *(float *)(a1 + 368);
            v83 = *(float *)(a1 + 372);
            v84 = *(float *)(a1 + 376);
            v85 = *(float *)(a1 + 380);
            v86 = *(float *)(a1 + 384);
            v87 = *(float *)(a1 + 388);
            v88 = *(float *)(a1 + 392);
            v89 = *(float *)(a1 + 396);
            if ( a4 )
            {
              v90 = (float *)a3;
              v91 = a4;
              v92 = flt_F8404;
              v93 = (float *)a2;
              while ( 1 )
              {
                v94 = *v93;
                v95 = v93[1];
                v96 = v93[2];
                v97 = v93[3];
                v98 = v93[4];
                v99 = v93[5];
                v100 = v93[6];
                v101 = v93[7];
                --v91;
                v93 += 8;
                v82 = (float)((float)((float)(v92 + v82) + v94) - v74) * v8;
                v89 = (float)((float)((float)(v92 + v89) + v101) - v81) * v8;
                *v90 = v82;
                v83 = (float)((float)((float)(v92 + v83) + v95) - v75) * v8;
                v90[7] = v89;
                v84 = (float)((float)((float)(v92 + v84) + v96) - v76) * v8;
                v90[1] = v83;
                v85 = (float)((float)((float)(v92 + v85) + v97) - v77) * v8;
                v90[2] = v84;
                v86 = (float)((float)((float)(v92 + v86) + v98) - v78) * v8;
                v90[3] = v85;
                v87 = (float)((float)((float)(v92 + v87) + v99) - v79) * v8;
                v90[4] = v86;
                v88 = (float)((float)((float)(v92 + v88) + v100) - v80) * v8;
                v90[5] = v87;
                v90[6] = v88;
                v74 = v94;
                v90 += 8;
                v75 = v95;
                v76 = v96;
                v77 = v97;
                v78 = v98;
                v79 = v99;
                v80 = v100;
                v81 = v101;
                v92 = -v92;
                if ( !v91 )
                  break;
                v8 = *(float *)(a1 + 432);
              }
              flt_F8404 = v92;
            }
            else
            {
              v101 = *(float *)(a1 + 332);
              v100 = *(float *)(a1 + 328);
              v99 = *(float *)(a1 + 324);
              v98 = *(float *)(a1 + 320);
              v97 = *(float *)(a1 + 316);
              v96 = *(float *)(a1 + 312);
              v95 = *(float *)(a1 + 308);
              v94 = *(float *)(a1 + 304);
            }
            *(float *)(a1 + 396) = v89;
            *(float *)(a1 + 304) = v94;
            *(float *)(a1 + 308) = v95;
            *(float *)(a1 + 312) = v96;
            *(float *)(a1 + 316) = v97;
            *(float *)(a1 + 320) = v98;
            *(float *)(a1 + 324) = v99;
            *(float *)(a1 + 328) = v100;
            *(float *)(a1 + 332) = v101;
            *(float *)(a1 + 368) = v82;
            *(float *)(a1 + 372) = v83;
            *(float *)(a1 + 376) = v84;
            *(float *)(a1 + 380) = v85;
            *(float *)(a1 + 384) = v86;
            *(float *)(a1 + 388) = v87;
            *(float *)(a1 + 392) = v88;
            return 0;
          }
        }
        else if ( a5 <= 0 )
        {
          return 0;
        }
        goto LABEL_12;
      }
      if ( (v105 & 3) == 3 )
      {
        v29 = a4;
        v30 = *(float *)(a1 + 304);
        v31 = *(float *)(a1 + 308);
        v32 = *(float *)(a1 + 368);
        v33 = *(float *)(a1 + 372);
        if ( a4 )
        {
          v34 = (float *)a3;
          v35 = flt_F8404;
          v36 = (float *)a2;
          while ( 1 )
          {
            v37 = *v36;
            v38 = v36[1];
            --v29;
            v36 += 2;
            v32 = (float)((float)((float)(v35 + v32) + v37) - v30) * v7;
            v33 = (float)((float)((float)(v35 + v33) + v38) - v31) * v7;
            *v34 = v32;
            v34[1] = v33;
            v30 = v37;
            v34 += 2;
            v31 = v38;
            v35 = -v35;
            if ( !v29 )
              break;
            v7 = *(float *)(a1 + 432);
          }
          v31 = v38;
          flt_F8404 = v35;
          v30 = v37;
        }
        *(float *)(a1 + 372) = v33;
        *(float *)(a1 + 304) = v30;
        *(float *)(a1 + 308) = v31;
        *(float *)(a1 + 368) = v32;
        return 0;
      }
LABEL_12:
      v9 = 0;
      v10 = 4 * a5;
      v11 = (a4 >> 2) * 16 * a5;
      v12 = a3;
      v13 = a2;
      v102 = a1;
      v110 = &a3[v11];
      v103 = 0;
      v14 = flt_F8404;
      v109 = &a2[v11];
      do
      {
        v15 = v13;
        v16 = v12;
        v17 = (v105 >> v103) & 1;
        if ( v17 )
        {
          v39 = a4;
          v40 = *(float *)(v102 + 304);
          v41 = *(float *)(v102 + 368);
          if ( a4 )
          {
            v42 = *(float *)(v102 + 304);
            v43 = 0;
            do
            {
              v40 = *(float *)&v13[v43];
              --v39;
              v41 = (float)((float)((float)(v41 + v14) - v42) + v40) * *(float *)(a1 + 432);
              v42 = v40;
              *(float *)&v12[v43] = v41;
              v43 += v10;
              v14 = -v14;
            }
            while ( v39 );
          }
          *(float *)(v102 + 304) = v40;
          *(float *)(v102 + 368) = v41;
        }
        else
        {
          if ( a4 >> 2 )
          {
            v18 = a4 >> 2;
            v19 = &a3[v9];
            v20 = &a3[4 * a5 + v9];
            v21 = &a3[12 * a5 + v9];
            v22 = &a2[4 * a5 + v9];
            v108 = v9;
            v23 = &a2[12 * a5 + v9];
            v24 = &a2[v9];
            do
            {
              *(_DWORD *)&v12[v17] = *(_DWORD *)&v13[v17];
              --v18;
              *(_DWORD *)&v20[v17] = *(_DWORD *)&v22[v17];
              *(_DWORD *)&v19[8 * a5 + v17] = *(_DWORD *)&v24[8 * a5 + v17];
              *(_DWORD *)&v21[v17] = *(_DWORD *)&v23[v17];
              v17 += 16 * a5;
            }
            while ( v18 );
            v9 = v108;
            v15 = &v109[v108];
            v16 = &v110[v108];
          }
          v25 = a4 & 3;
          if ( (a4 & 3) != 0 )
          {
            v26 = 0;
            do
            {
              --v25;
              *(_DWORD *)&v16[v26] = *(_DWORD *)&v15[v26];
              v26 += v10;
            }
            while ( v25 );
          }
        }
        v9 += 4;
        v13 += 4;
        v27 = ++v103 == a5;
        v12 += 4;
        v102 += 4;
      }
      while ( !v27 );
      flt_F8404 = v14;
      return 0;
    }
    if ( (v105 & 1) == 0 )
      goto LABEL_12;
    v46 = *(float *)(a1 + 304);
    v47 = *(float *)(a1 + 368);
    if ( a4 )
    {
      v48 = 0;
      v49 = flt_F8404;
      v50 = a4;
      while ( 1 )
      {
        v51 = *(float *)&a2[v48];
        --v50;
        v47 = (float)((float)((float)(v47 + v49) + v51) - v46) * v7;
        v46 = v51;
        *(float *)&a3[v48] = v47;
        v48 += 4;
        v49 = -v49;
        if ( !v50 )
          break;
        v7 = *(float *)(a1 + 432);
      }
      v46 = v51;
      flt_F8404 = v49;
    }
    *(float *)(a1 + 368) = v47;
    *(float *)(a1 + 304) = v46;
  }
  return 0;
}
