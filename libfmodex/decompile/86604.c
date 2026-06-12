/*
 * func-name: sub_86604
 * func-address: 0x86604
 * export-type: decompile
 * callers: 0x86fc4
 * callees: 0x11c9c, 0x12938, 0x864d4
 */

int __fastcall sub_86604(int a1, char *a2, char *a3, unsigned int a4, int a5)
{
  int v5; // r4
  float v6; // s15
  float v7; // s14
  float v8; // s15
  float v9; // s14
  int v10; // r3
  int v12; // r12
  char *v13; // r0
  char *v14; // r1
  float v15; // s14
  int v16; // r6
  int v17; // r5
  int v18; // r3
  unsigned int v19; // r2
  int v20; // r2
  int v21; // r3
  bool v22; // zf
  float v23; // r1
  unsigned int v24; // r2
  float v25; // s15
  float v26; // s13
  float v27; // s12
  int v28; // r3
  float v29; // s15
  float v30; // s13
  float v31; // s11
  int v32; // r3
  float v33; // s12
  unsigned int v34; // r2
  float v35; // s15
  float v36; // s1
  float v37; // s19
  float v38; // s2
  float v39; // s18
  float v40; // s3
  float v41; // s17
  float v42; // s4
  float v43; // s16
  float v44; // s5
  float v45; // s0
  float v46; // s6
  float v47; // s20
  float *v48; // r2
  unsigned int v49; // r1
  float v50; // s14
  float *v51; // r3
  float v52; // s9
  float v53; // s7
  float v54; // s24
  float v55; // s23
  float v56; // s22
  float v57; // s21
  float v58; // s26
  float v59; // s25
  float v60; // s13
  float v61; // s8
  float v62; // s12
  float v63; // s11
  float v64; // s10
  float v65; // s9
  float v66; // s10
  float v67; // s8
  float v68; // s11
  float v69; // s7
  unsigned int v70; // r1
  float *v71; // r2
  float v72; // s12
  float *v73; // r3
  float v74; // s15
  float v75; // s9
  float v76; // s5
  float v77; // s6
  float v78; // s13
  float v79; // s15
  float v80; // s18
  float v81; // s25
  float v82; // s17
  float v83; // s24
  float v84; // s16
  float v85; // s23
  float v86; // s0
  float v87; // s22
  float v88; // s1
  float v89; // s21
  float v90; // s2
  float v91; // s20
  float v92; // s3
  float v93; // s19
  float v94; // s4
  float v95; // s26
  unsigned int v96; // r1
  float *v97; // r2
  float v98; // s14
  float *v99; // r3
  float v100; // s12
  float v101; // s13
  float v102; // s31
  float v103; // s28
  float v104; // s27
  float v105; // s30
  float v106; // s29
  float v107; // s5
  float v108; // s10
  float v109; // s11
  float v110; // s9
  float v111; // s8
  float v112; // s7
  float v113; // s6
  float v114; // s12
  int v115; // [sp+8h] [bp-B0h]
  int v116; // [sp+Ch] [bp-ACh]
  int v117; // [sp+10h] [bp-A8h]
  float v118; // [sp+10h] [bp-A8h]
  float v119; // [sp+14h] [bp-A4h]
  float v121; // [sp+18h] [bp-A0h]
  int v122; // [sp+1Ch] [bp-9Ch]

  v5 = a1;
  if ( !a2 )
    return 0;
  v6 = *(float *)(a1 + 300);
  if ( *(float *)(a1 + 296) != v6 )
  {
    v7 = *(float *)(a1 + 308);
    goto LABEL_30;
  }
  v7 = *(float *)(a1 + 308);
  if ( *(float *)(a1 + 304) != v7 )
  {
LABEL_30:
    v23 = *(float *)(a1 + 300);
    *(float *)(a1 + 296) = v6;
    *(float *)(a1 + 304) = v7;
    sub_864D4(a1, v23, v7);
    v122 = *(unsigned __int16 *)(v5 + 36);
    if ( ((unsigned __int16)v122 & ~(-1 << a5)) == 0 )
      goto LABEL_31;
    goto LABEL_6;
  }
  v122 = *(unsigned __int16 *)(a1 + 36);
  if ( ((unsigned __int16)v122 & ~(-1 << a5)) == 0 )
  {
LABEL_31:
    memcpy(a3, a2, a5 * 4 * a4);
    return 0;
  }
LABEL_6:
  v8 = *(float *)(v5 + 440);
  v9 = v8;
  if ( v8 == 0.0 && *(float *)(v5 + 444) == 2.0 && *(float *)(v5 + 448) == -1.0 )
  {
    memset(a3, 0, 4 * a5 * a4);
    if ( a5 > 0 )
    {
      v10 = 0;
      do
      {
        ++v10;
        *(_DWORD *)(v5 + 312) = 0;
        *(_DWORD *)(v5 + 316) = 0;
        v5 += 8;
      }
      while ( v10 != a5 );
    }
    return 0;
  }
  switch ( a5 )
  {
    case 1:
      if ( (v122 & 1) == 0 )
        goto LABEL_18;
      v30 = *(float *)(v5 + 312);
      v31 = *(float *)(v5 + 316);
      if ( a4 )
      {
        v32 = 0;
        v33 = flt_F85C4;
        v34 = a4;
        while ( 1 )
        {
          --v34;
          v35 = (float)((float)(v30 * *(float *)(v5 + 444)) + (float)(v31 * *(float *)(v5 + 448)))
              + (float)((float)(v33 + *(float *)&a2[v32]) * v9);
          v31 = v30;
          *(float *)&a3[v32] = v35;
          v32 += 4;
          v33 = -v33;
          if ( !v34 )
            break;
          v30 = v35;
          v9 = *(float *)(v5 + 440);
        }
        v31 = v30;
        flt_F85C4 = v33;
        v30 = v35;
      }
      *(float *)(v5 + 316) = v31;
      *(float *)(v5 + 312) = v30;
      break;
    case 2:
      if ( (v122 & 3) != 3 )
        goto LABEL_18;
      v66 = *(float *)(v5 + 312);
      v67 = *(float *)(v5 + 316);
      v68 = *(float *)(v5 + 320);
      v69 = *(float *)(v5 + 324);
      if ( a4 )
      {
        v70 = a4;
        v71 = (float *)a3;
        v72 = flt_F85C4;
        v73 = (float *)a2;
        while ( 1 )
        {
          v74 = *(float *)(v5 + 444);
          v75 = *(float *)(v5 + 448);
          v76 = *v73;
          v77 = v73[1];
          --v70;
          v73 += 2;
          v78 = (float)((float)(v68 * v74) + (float)(v69 * v75)) + (float)((float)(v72 + v77) * v9);
          v79 = (float)((float)(v66 * v74) + (float)(v67 * v75)) + (float)((float)(v72 + v76) * v9);
          v71[1] = v78;
          *v71 = v79;
          v69 = v68;
          v71 += 2;
          v67 = v66;
          v72 = -v72;
          if ( !v70 )
            break;
          v68 = v78;
          v9 = *(float *)(v5 + 440);
          v66 = v79;
        }
        v69 = v68;
        flt_F85C4 = v72;
        v67 = v66;
        v68 = v78;
        v66 = v79;
      }
      *(float *)(v5 + 324) = v69;
      *(float *)(v5 + 312) = v66;
      *(float *)(v5 + 316) = v67;
      *(float *)(v5 + 320) = v68;
      break;
    case 6:
      if ( (v122 & 0x3F) != 0x3F )
        goto LABEL_18;
      v36 = *(float *)(v5 + 312);
      v37 = *(float *)(v5 + 316);
      v38 = *(float *)(v5 + 320);
      v39 = *(float *)(v5 + 324);
      v40 = *(float *)(v5 + 328);
      v41 = *(float *)(v5 + 332);
      v42 = *(float *)(v5 + 336);
      v43 = *(float *)(v5 + 340);
      v44 = *(float *)(v5 + 344);
      v45 = *(float *)(v5 + 348);
      v46 = *(float *)(v5 + 352);
      v47 = *(float *)(v5 + 356);
      if ( a4 )
      {
        v48 = (float *)a3;
        v49 = a4;
        v50 = flt_F85C4;
        v51 = (float *)a2;
        while ( 1 )
        {
          v52 = *(float *)(v5 + 444);
          v53 = *(float *)(v5 + 448);
          v54 = *v51;
          v55 = v51[1];
          v56 = v51[2];
          v57 = v51[3];
          v58 = v51[4];
          v59 = v51[5];
          --v49;
          v51 += 6;
          v60 = (float)((float)(v36 * v52) + (float)(v37 * v53)) + (float)((float)(v50 + v54) * v8);
          v61 = (float)((float)(v46 * v52) + (float)(v47 * v53)) + (float)((float)(v50 + v59) * v8);
          *v48 = v60;
          v62 = (float)((float)(v38 * v52) + (float)(v39 * v53)) + (float)((float)(v50 + v55) * v8);
          v48[5] = v61;
          v63 = (float)((float)(v40 * v52) + (float)(v41 * v53)) + (float)((float)(v50 + v56) * v8);
          v48[1] = v62;
          v64 = (float)((float)(v42 * v52) + (float)(v43 * v53)) + (float)((float)(v50 + v57) * v8);
          v48[2] = v63;
          v65 = (float)((float)(v44 * v52) + (float)(v45 * v53)) + (float)((float)(v50 + v58) * v8);
          v48[3] = v64;
          v48[4] = v65;
          v47 = v46;
          v48 += 6;
          v37 = v36;
          v39 = v38;
          v41 = v40;
          v43 = v42;
          v45 = v44;
          v50 = -v50;
          if ( !v49 )
            break;
          v46 = v61;
          v8 = *(float *)(v5 + 440);
          v44 = v65;
          v42 = v64;
          v40 = v63;
          v38 = v62;
          v36 = v60;
        }
        v47 = v46;
        flt_F85C4 = v50;
        v45 = v44;
        v43 = v42;
        v41 = v40;
        v39 = v38;
        v37 = v36;
        v46 = v61;
        v44 = v65;
        v42 = v64;
        v40 = v63;
        v38 = v62;
        v36 = v60;
      }
      *(float *)(v5 + 356) = v47;
      *(float *)(v5 + 312) = v36;
      *(float *)(v5 + 316) = v37;
      *(float *)(v5 + 320) = v38;
      *(float *)(v5 + 324) = v39;
      *(float *)(v5 + 328) = v40;
      *(float *)(v5 + 332) = v41;
      *(float *)(v5 + 336) = v42;
      *(float *)(v5 + 340) = v43;
      *(float *)(v5 + 344) = v44;
      *(float *)(v5 + 348) = v45;
      *(float *)(v5 + 352) = v46;
      break;
    case 8:
      if ( (unsigned __int8)v122 == 255 )
      {
        v80 = *(float *)(v5 + 312);
        v81 = *(float *)(v5 + 316);
        v82 = *(float *)(v5 + 320);
        v83 = *(float *)(v5 + 324);
        v84 = *(float *)(v5 + 328);
        v85 = *(float *)(v5 + 332);
        v86 = *(float *)(v5 + 336);
        v87 = *(float *)(v5 + 340);
        v88 = *(float *)(v5 + 344);
        v89 = *(float *)(v5 + 348);
        v90 = *(float *)(v5 + 352);
        v91 = *(float *)(v5 + 356);
        v92 = *(float *)(v5 + 360);
        v93 = *(float *)(v5 + 364);
        v94 = *(float *)(v5 + 368);
        v95 = *(float *)(v5 + 372);
        if ( a4 )
        {
          v96 = a4;
          v97 = (float *)a3;
          v98 = flt_F85C4;
          v99 = (float *)a2;
          while ( 1 )
          {
            v100 = *(float *)(v5 + 444);
            v118 = v99[5];
            v119 = v99[6];
            v121 = v99[7];
            v101 = *(float *)(v5 + 448);
            v102 = *v99;
            v103 = v99[3];
            v104 = v99[4];
            v105 = v99[1];
            v106 = v99[2];
            --v96;
            v99 += 8;
            v107 = (float)((float)(v94 * v100) + (float)(v95 * v101)) + (float)((float)(v98 + v121) * v8);
            v108 = (float)((float)(v82 * v100) + (float)(v83 * v101)) + (float)((float)(v98 + v105) * v8);
            v97[7] = v107;
            v109 = (float)((float)(v80 * v100) + (float)(v81 * v101)) + (float)((float)(v98 + v102) * v8);
            v97[1] = v108;
            v110 = (float)((float)(v84 * v100) + (float)(v85 * v101)) + (float)((float)(v98 + v106) * v8);
            *v97 = v109;
            v111 = (float)((float)(v86 * v100) + (float)(v87 * v101)) + (float)((float)(v98 + v103) * v8);
            v97[2] = v110;
            v112 = (float)((float)(v88 * v100) + (float)(v89 * v101)) + (float)((float)(v98 + v104) * v8);
            v97[3] = v111;
            v113 = (float)((float)(v90 * v100) + (float)(v91 * v101)) + (float)((float)(v98 + v118) * v8);
            v97[4] = v112;
            v114 = (float)((float)(v92 * v100) + (float)(v93 * v101)) + (float)((float)(v98 + v119) * v8);
            v97[5] = v113;
            v97[6] = v114;
            v95 = v94;
            v97 += 8;
            v81 = v80;
            v83 = v82;
            v85 = v84;
            v87 = v86;
            v89 = v88;
            v91 = v90;
            v93 = v92;
            v98 = -v98;
            if ( !v96 )
              break;
            v94 = v107;
            v8 = *(float *)(v5 + 440);
            v92 = v114;
            v90 = v113;
            v88 = v112;
            v86 = v111;
            v84 = v110;
            v82 = v108;
            v80 = v109;
          }
          v95 = v94;
          flt_F85C4 = v98;
          v93 = v92;
          v91 = v90;
          v89 = v88;
          v87 = v86;
          v85 = v84;
          v83 = v82;
          v81 = v80;
          v94 = v107;
          v92 = v114;
          v90 = v113;
          v88 = v112;
          v86 = v111;
          v84 = v110;
          v82 = v108;
          v80 = v109;
        }
        *(float *)(v5 + 372) = v95;
        *(float *)(v5 + 312) = v80;
        *(float *)(v5 + 316) = v81;
        *(float *)(v5 + 320) = v82;
        *(float *)(v5 + 324) = v83;
        *(float *)(v5 + 328) = v84;
        *(float *)(v5 + 332) = v85;
        *(float *)(v5 + 336) = v86;
        *(float *)(v5 + 340) = v87;
        *(float *)(v5 + 344) = v88;
        *(float *)(v5 + 348) = v89;
        *(float *)(v5 + 352) = v90;
        *(float *)(v5 + 356) = v91;
        *(float *)(v5 + 360) = v92;
        *(float *)(v5 + 364) = v93;
        *(float *)(v5 + 368) = v94;
        return 0;
      }
LABEL_18:
      v12 = 4 * a5;
      v13 = a3;
      v14 = a2;
      v15 = flt_F85C4;
      v115 = 0;
      v116 = 0;
      v117 = v5;
      do
      {
        v16 = (int)v14;
        v17 = (int)v13;
        v18 = (v122 >> v116) & 1;
        if ( v18 )
        {
          v24 = a4;
          v25 = *(float *)(v117 + 312);
          v26 = *(float *)(v117 + 316);
          if ( a4 )
          {
            v27 = *(float *)(v117 + 312);
            v28 = 0;
            do
            {
              --v24;
              v29 = (float)(v25 * *(float *)(v5 + 444)) + (float)(v26 * *(float *)(v5 + 448));
              v26 = v27;
              v25 = v29 + (float)((float)(v15 + *(float *)&v14[v28]) * *(float *)(v5 + 440));
              v15 = -v15;
              *(float *)&v13[v28] = v25;
              v28 += v12;
              v27 = v25;
            }
            while ( v24 );
          }
          *(float *)(v117 + 312) = v25;
          *(float *)(v117 + 316) = v26;
        }
        else
        {
          if ( a4 >> 2 )
          {
            v19 = a4 >> 2;
            do
            {
              --v19;
              *(_DWORD *)&v13[v18] = *(_DWORD *)&v14[v18];
              *(_DWORD *)&a3[4 * a5 + v115 + v18] = *(_DWORD *)&a2[4 * a5 + v115 + v18];
              *(_DWORD *)&a3[8 * a5 + v115 + v18] = *(_DWORD *)&a2[8 * a5 + v115 + v18];
              *(_DWORD *)&a3[12 * a5 + v115 + v18] = *(_DWORD *)&a2[12 * a5 + v115 + v18];
              v18 += 16 * a5;
            }
            while ( v19 );
            v17 = (int)&a3[4 * v116 + (a4 >> 2) * 16 * a5];
            v16 = (int)&a2[4 * v116 + (a4 >> 2) * 16 * a5];
          }
          v20 = a4 & 3;
          if ( (a4 & 3) != 0 )
          {
            v21 = 0;
            do
            {
              --v20;
              *(_DWORD *)(v17 + v21) = *(_DWORD *)(v16 + v21);
              v21 += v12;
            }
            while ( v20 );
          }
        }
        v14 += 4;
        v13 += 4;
        v22 = ++v116 == a5;
        v117 += 8;
        v115 += 4;
      }
      while ( !v22 );
      flt_F85C4 = v15;
      return 0;
    default:
      if ( a5 <= 0 )
        return 0;
      goto LABEL_18;
  }
  return 0;
}
