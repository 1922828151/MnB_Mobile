/*
 * func-name: sub_85A80
 * func-address: 0x85a80
 * export-type: decompile
 * callers: 0x862c4
 * callees: 0x11c9c, 0x12938, 0x8589c
 */

int __fastcall sub_85A80(int a1, float *a2, float *a3, unsigned int a4, int a5)
{
  int v5; // r4
  float *v6; // r5
  float v7; // s15
  float v8; // s14
  float *v9; // r3
  float v10; // s15
  int v11; // r6
  float *v12; // r12
  int v13; // r2
  float *v14; // r0
  float v15; // s13
  float *v16; // r6
  float *v17; // r5
  int v18; // r3
  unsigned int v19; // r1
  int v20; // r1
  int v21; // r3
  bool v22; // zf
  float v24; // s12
  float v25; // s13
  float v26; // s15
  float v27; // s11
  float v28; // s10
  unsigned int v29; // r2
  float v30; // s9
  float v31; // s8
  unsigned int v32; // r1
  float v33; // s14
  float v34; // s15
  int v35; // r3
  float v36; // s12
  int v37; // r3
  float v38; // s15
  float v39; // s13
  int v40; // r3
  float v41; // s12
  unsigned int v42; // r2
  float v43; // s3
  float v44; // s4
  float v45; // s5
  float v46; // s6
  float v47; // s7
  float v48; // s8
  float v49; // s9
  float v50; // s10
  float v51; // s11
  float v52; // s12
  float v53; // s13
  float v54; // s2
  float v55; // s14
  unsigned int v56; // r2
  float v57; // s19
  float v58; // s18
  float v59; // s17
  float v60; // s16
  float v61; // s0
  float v62; // s1
  float v63; // s16
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  float v68; // s4
  float v69; // s5
  float v70; // s6
  float v71; // s7
  float v72; // s8
  float v73; // s9
  float v74; // s10
  float v75; // s11
  float v76; // s12
  float v77; // s13
  float v78; // s17
  float v79; // s14
  unsigned int v80; // r2
  float v81; // s30
  float v82; // s28
  float v83; // s26
  float v84; // s24
  float v85; // s22
  float v86; // s20
  float v87; // s18
  float v88; // s19
  int v89; // [sp+10h] [bp-A8h]
  int v90; // [sp+14h] [bp-A4h]
  int v91; // [sp+18h] [bp-A0h]
  int v94; // [sp+24h] [bp-94h]
  char *v96; // [sp+48h] [bp-70h]
  char *v97; // [sp+4Ch] [bp-6Ch]

  v5 = a1;
  v6 = a2;
  if ( !a2 )
    return 0;
  v7 = *(float *)(a1 + 300);
  if ( *(float *)(a1 + 296) != v7 )
  {
    *(float *)(a1 + 296) = v7;
    sub_8589C(a1, v7);
  }
  v8 = *(float *)(v5 + 432);
  v9 = a3;
  v10 = v8;
  if ( v8 == 1.0 || (v94 = *(unsigned __int16 *)(v5 + 36), ((unsigned __int16)v94 & ~(-1 << a5)) == 0) )
  {
    memcpy(a3, a2, a5 * 4 * a4);
    return 0;
  }
  if ( v8 == 0.0 )
  {
    memset(a3, 0, 4 * a5 * a4);
    if ( a5 > 0 )
    {
      v37 = 0;
      do
      {
        ++v37;
        *(_DWORD *)(v5 + 308) = 0;
        *(_DWORD *)(v5 + 304) = 0;
        v5 += 8;
      }
      while ( v37 != a5 );
    }
  }
  else
  {
    switch ( a5 )
    {
      case 1:
        if ( (v94 & 1) == 0 )
          goto LABEL_12;
        v38 = *(float *)(v5 + 304);
        v39 = *(float *)(v5 + 308);
        if ( a4 )
        {
          v40 = 0;
          v41 = flt_F8590;
          v42 = a4;
          while ( 1 )
          {
            --v42;
            v38 = v38 + (float)((float)((float)(v41 - v38) + a2[v40]) * v8);
            v39 = v39 + (float)((float)(v38 - v39) * v8);
            v41 = -v41;
            a3[v40++] = v39;
            if ( !v42 )
              break;
            v8 = *(float *)(v5 + 432);
          }
          flt_F8590 = v41;
        }
        *(float *)(v5 + 308) = v39;
        *(float *)(v5 + 304) = v38;
        break;
      case 2:
        if ( (v94 & 3) != 3 )
          goto LABEL_12;
        v24 = *(float *)(v5 + 304);
        v25 = *(float *)(v5 + 308);
        v26 = *(float *)(v5 + 312);
        v27 = *(float *)(v5 + 316);
        if ( a4 )
        {
          v28 = flt_F8590;
          v29 = a4;
          while ( 1 )
          {
            v30 = *v6;
            v31 = v6[1];
            --v29;
            v6 += 2;
            v26 = v26 + (float)((float)((float)(v28 - v26) + v31) * v8);
            v24 = v24 + (float)((float)((float)(v30 - v24) + v28) * v8);
            v27 = v27 + (float)((float)(v26 - v27) * v8);
            v25 = v25 + (float)((float)(v24 - v25) * v8);
            v28 = -v28;
            *v9 = v25;
            v9[1] = v27;
            v9 += 2;
            if ( !v29 )
              break;
            v8 = *(float *)(v5 + 432);
          }
          flt_F8590 = v28;
        }
        *(float *)(v5 + 316) = v27;
        *(float *)(v5 + 304) = v24;
        *(float *)(v5 + 308) = v25;
        *(float *)(v5 + 312) = v26;
        break;
      case 6:
        if ( (v94 & 0x3F) != 0x3F )
          goto LABEL_12;
        v43 = *(float *)(v5 + 304);
        v44 = *(float *)(v5 + 308);
        v45 = *(float *)(v5 + 312);
        v46 = *(float *)(v5 + 316);
        v47 = *(float *)(v5 + 320);
        v48 = *(float *)(v5 + 324);
        v49 = *(float *)(v5 + 328);
        v50 = *(float *)(v5 + 332);
        v51 = *(float *)(v5 + 336);
        v52 = *(float *)(v5 + 340);
        v53 = *(float *)(v5 + 344);
        v54 = *(float *)(v5 + 348);
        if ( a4 )
        {
          v55 = flt_F8590;
          v56 = a4;
          while ( 1 )
          {
            v57 = v6[1];
            v58 = v6[2];
            v59 = v6[3];
            v60 = v6[4];
            v61 = v6[5];
            v62 = *v6;
            --v56;
            v6 += 6;
            v45 = v45 + (float)((float)((float)(v55 - v45) + v57) * v10);
            v47 = v47 + (float)((float)((float)(v55 - v47) + v58) * v10);
            v49 = v49 + (float)((float)((float)(v55 - v49) + v59) * v10);
            v51 = v51 + (float)((float)((float)(v55 - v51) + v60) * v10);
            v53 = v53 + (float)((float)((float)(v55 - v53) + v61) * v10);
            v43 = v43 + (float)((float)((float)(v62 - v43) + v55) * v10);
            v44 = v44 + (float)((float)(v43 - v44) * v10);
            v54 = v54 + (float)((float)(v53 - v54) * v10);
            *v9 = v44;
            v46 = v46 + (float)((float)(v45 - v46) * v10);
            v48 = v48 + (float)((float)(v47 - v48) * v10);
            v9[1] = v46;
            v50 = v50 + (float)((float)(v49 - v50) * v10);
            v9[2] = v48;
            v52 = v52 + (float)((float)(v51 - v52) * v10);
            v9[3] = v50;
            v55 = -v55;
            v9[4] = v52;
            v9[5] = v54;
            v9 += 6;
            if ( !v56 )
              break;
            v10 = *(float *)(v5 + 432);
          }
          flt_F8590 = v55;
        }
        *(float *)(v5 + 348) = v54;
        *(float *)(v5 + 304) = v43;
        *(float *)(v5 + 308) = v44;
        *(float *)(v5 + 312) = v45;
        *(float *)(v5 + 316) = v46;
        *(float *)(v5 + 320) = v47;
        *(float *)(v5 + 324) = v48;
        *(float *)(v5 + 328) = v49;
        *(float *)(v5 + 332) = v50;
        *(float *)(v5 + 336) = v51;
        *(float *)(v5 + 340) = v52;
        *(float *)(v5 + 344) = v53;
        break;
      case 8:
        if ( (unsigned __int8)v94 == 255 )
        {
          v63 = *(float *)(v5 + 304);
          v64 = *(float *)(v5 + 308);
          v65 = *(float *)(v5 + 312);
          v66 = *(float *)(v5 + 316);
          v67 = *(float *)(v5 + 320);
          v68 = *(float *)(v5 + 324);
          v69 = *(float *)(v5 + 328);
          v70 = *(float *)(v5 + 332);
          v71 = *(float *)(v5 + 336);
          v72 = *(float *)(v5 + 340);
          v73 = *(float *)(v5 + 344);
          v74 = *(float *)(v5 + 348);
          v75 = *(float *)(v5 + 352);
          v76 = *(float *)(v5 + 356);
          v77 = *(float *)(v5 + 360);
          v78 = *(float *)(v5 + 364);
          if ( a4 )
          {
            v79 = flt_F8590;
            v80 = a4;
            while ( 1 )
            {
              v81 = v6[1];
              v82 = v6[2];
              v83 = v6[3];
              v84 = v6[4];
              v85 = v6[5];
              v86 = v6[6];
              v87 = v6[7];
              v88 = *v6 - v63;
              --v80;
              v6 += 8;
              v71 = v71 + (float)((float)((float)(v79 - v71) + v84) * v10);
              v73 = v73 + (float)((float)((float)(v79 - v73) + v85) * v10);
              v75 = v75 + (float)((float)((float)(v79 - v75) + v86) * v10);
              v77 = v77 + (float)((float)((float)(v79 - v77) + v87) * v10);
              v65 = v65 + (float)((float)((float)(v79 - v65) + v81) * v10);
              v67 = v67 + (float)((float)((float)(v79 - v67) + v82) * v10);
              v69 = v69 + (float)((float)((float)(v79 - v69) + v83) * v10);
              v63 = v63 + (float)((float)(v88 + v79) * v10);
              v64 = v64 + (float)((float)(v63 - v64) * v10);
              v78 = v78 + (float)((float)(v77 - v78) * v10);
              *v9 = v64;
              v66 = v66 + (float)((float)(v65 - v66) * v10);
              v68 = v68 + (float)((float)(v67 - v68) * v10);
              v9[1] = v66;
              v70 = v70 + (float)((float)(v69 - v70) * v10);
              v9[2] = v68;
              v72 = v72 + (float)((float)(v71 - v72) * v10);
              v9[3] = v70;
              v74 = v74 + (float)((float)(v73 - v74) * v10);
              v9[4] = v72;
              v76 = v76 + (float)((float)(v75 - v76) * v10);
              v9[5] = v74;
              v79 = -v79;
              v9[6] = v76;
              v9[7] = v78;
              v9 += 8;
              if ( !v80 )
                break;
              v10 = *(float *)(v5 + 432);
            }
            flt_F8590 = v79;
          }
          *(float *)(v5 + 364) = v78;
          *(float *)(v5 + 304) = v63;
          *(float *)(v5 + 308) = v64;
          *(float *)(v5 + 312) = v65;
          *(float *)(v5 + 316) = v66;
          *(float *)(v5 + 320) = v67;
          *(float *)(v5 + 324) = v68;
          *(float *)(v5 + 328) = v69;
          *(float *)(v5 + 332) = v70;
          *(float *)(v5 + 336) = v71;
          *(float *)(v5 + 340) = v72;
          *(float *)(v5 + 344) = v73;
          *(float *)(v5 + 348) = v74;
          *(float *)(v5 + 352) = v75;
          *(float *)(v5 + 356) = v76;
          *(float *)(v5 + 360) = v77;
          return 0;
        }
LABEL_12:
        v89 = 0;
        v11 = (a4 >> 2) * 16 * a5;
        v12 = a3;
        v97 = (char *)a3 + v11;
        v13 = 4 * a5;
        v14 = a2;
        v90 = 0;
        v91 = v5;
        v15 = flt_F8590;
        v96 = (char *)a2 + v11;
        do
        {
          v16 = v14;
          v17 = v12;
          v18 = (v94 >> v90) & 1;
          if ( v18 )
          {
            v32 = a4;
            v33 = *(float *)(v91 + 304);
            v34 = *(float *)(v91 + 308);
            if ( a4 )
            {
              v35 = 0;
              do
              {
                v36 = *(float *)(v5 + 432);
                --v32;
                v33 = v33 + (float)((float)((float)(v15 - v33) + *(float *)((char *)v14 + v35)) * v36);
                v34 = v34 + (float)((float)(v33 - v34) * v36);
                v15 = -v15;
                *(float *)((char *)v12 + v35) = v34;
                v35 += v13;
              }
              while ( v32 );
            }
            *(float *)(v91 + 304) = v33;
            *(float *)(v91 + 308) = v34;
          }
          else
          {
            if ( a4 >> 2 )
            {
              v19 = a4 >> 2;
              do
              {
                *(float *)((char *)v12 + v18) = *(float *)((char *)v14 + v18);
                *(float *)((char *)&a3[v89 + a5] + v18) = *(float *)((char *)&a2[v89 + a5] + v18);
                *(float *)((char *)&a3[2 * a5 + v89] + v18) = *(float *)((char *)&a2[2 * a5 + v89] + v18);
                --v19;
                *(float *)((char *)&a3[3 * a5 + v89] + v18) = *(float *)((char *)&a2[3 * a5 + v89] + v18);
                v18 += 16 * a5;
              }
              while ( v19 );
              v17 = (float *)&v97[4 * v90];
              v16 = (float *)&v96[4 * v90];
            }
            v20 = a4 & 3;
            if ( (a4 & 3) != 0 )
            {
              v21 = 0;
              do
              {
                --v20;
                *(float *)((char *)v17 + v21) = *(float *)((char *)v16 + v21);
                v21 += v13;
              }
              while ( v20 );
            }
          }
          ++v14;
          ++v12;
          v22 = ++v90 == a5;
          v91 += 8;
          ++v89;
        }
        while ( !v22 );
        flt_F8590 = v15;
        return 0;
      default:
        if ( a5 <= 0 )
          return 0;
        goto LABEL_12;
    }
  }
  return 0;
}
