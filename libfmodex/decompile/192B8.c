/*
 * func-name: sub_192B8
 * func-address: 0x192b8
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0x12ae8, 0x12c08, 0x12f68, 0x36128, 0x97748
 */

int __fastcall sub_192B8(float *a1)
{
  int v1; // r5
  int v2; // r10
  float v3; // s14
  float *v4; // r4
  int result; // r0
  int v6; // r3
  int v7; // r0
  int v8; // r3
  float *v9; // r1
  float v10; // s14
  float v11; // s13
  float v12; // s12
  float v13; // s9
  float v14; // s4
  float v15; // s3
  float v16; // s5
  float v17; // s11
  float v18; // s8
  int v19; // r3
  float v20; // s15
  float v21; // s7
  float v22; // s12
  float v23; // s13
  int v24; // r3
  float v25; // s15
  float v26; // s14
  float v27; // s16
  float v28; // s17
  float v29; // s14
  float v30; // s15
  float v31; // s19
  int v32; // r9
  double v33; // r0
  float v34; // s18
  int v35; // r3
  float v36; // s21
  int v37; // r8
  float v38; // s22
  double v39; // d11
  float v40; // s20
  float v41; // s14
  float v42; // s15
  float v43; // s14
  int v44; // r3
  int v45; // r12
  int v46; // r3
  int v47; // r1
  int v48; // r0
  float *v49; // r2
  int v50; // s15
  int v51; // r0
  bool v52; // zf
  bool v53; // zf
  int v54; // r3
  float v55; // s18
  int v56; // r8
  unsigned int v57; // r9
  float *v58; // r11
  int v59; // r10
  float v60; // s10
  float v61; // s15
  float v62; // s13
  int v63; // r1
  int v64; // r0
  float v65; // s14
  int v66; // r2
  float v67; // r3
  float v68; // s13
  float v69; // s14
  float v70; // s13
  float v71; // s11
  float v72; // s13
  float v73; // s15
  _DWORD *v74; // lr
  int v75; // r3
  float v76; // s12
  int *v77; // r0
  int v78; // r2
  int v79; // r1
  float v80; // s15
  float v81; // s15
  float v82; // s5
  int *v83; // r3
  float v84; // s15
  float v85; // s14
  float v86; // s13
  float v87; // s13
  int v88; // t1
  float v89; // s12
  float v90; // s13
  float v91; // s9
  float v92; // s10
  float v93; // s11
  float v94; // s15
  float v95; // s15
  int v96; // r5
  float *v97; // r6
  int v98; // r1
  float *v99; // r2
  int v100; // r3
  float v101; // r12
  int *v102; // r3
  float v103; // s15
  float v104; // s13
  float v105; // s16
  unsigned int v106; // r3
  int v107; // r0
  int v108; // r6
  int v109; // r7
  float *v110; // r2
  unsigned int v111; // r3
  int v112; // lr
  int v113; // r9
  int v114; // r8
  float *v115; // r12
  int v116; // r11
  int v117; // r1
  int v118; // r7
  float *v119; // r4
  float v120; // s15
  float v121; // s15
  float v122; // s8
  int v123; // r3
  float v124; // s6
  float v125; // s7
  float v126; // s6
  int v127; // lr
  int v128; // r12
  int v129; // r0
  int v130; // r1
  int v131; // r2
  int v132; // r3
  float v133; // s12
  float v134; // s13
  int v135; // lr
  int v136; // lr
  int v137; // r0
  float *v138; // r3
  unsigned int v139; // r2
  _BYTE *v140; // r8
  _BYTE *v141; // r7
  int v142; // r1
  _BYTE *v143; // r5
  _BYTE *v144; // r10
  _BYTE *v145; // lr
  _BYTE *v146; // r12
  float v147; // s4
  float v148; // s5
  float v149; // s6
  float v150; // s7
  float v151; // s8
  float v152; // s9
  float v153; // s12
  float v154; // s13
  float v155; // s14
  float v156; // s15
  float v157; // s11
  float *v158; // r3
  int v159; // r2
  float v160; // s13
  float *v161; // [sp+28h] [bp-470h]
  int v162; // [sp+28h] [bp-470h]
  int v163; // [sp+30h] [bp-468h]
  int v164; // [sp+38h] [bp-460h]
  int v165; // [sp+3Ch] [bp-45Ch]
  int v166; // [sp+44h] [bp-454h]
  float *v167; // [sp+44h] [bp-454h]
  float v168[128]; // [sp+48h] [bp-450h] BYREF
  _BYTE v169[384]; // [sp+248h] [bp-250h] BYREF
  _BYTE v170[64]; // [sp+3C8h] [bp-D0h] BYREF
  _BYTE v171[64]; // [sp+408h] [bp-90h] BYREF
  int v172; // [sp+448h] [bp-50h] BYREF
  int v173[19]; // [sp+44Ch] [bp-4Ch] BYREF

  v4 = a1;
  result = (_DWORD)a1[9] & 0x10;
  if ( result )
  {
    v6 = *((_DWORD *)v4 + 7);
    if ( !v6 )
    {
      v24 = *((_DWORD *)v4 + 8);
      if ( !v24 )
        return 36;
      v173[0] = *(_DWORD *)(v24 + 144);
LABEL_6:
      memset(v171, 0, sizeof(v171));
      memset(v170, 0, sizeof(v170));
      v8 = *((_DWORD *)v4 + 2);
      if ( *(_DWORD *)(v8 + 21668) != 1 )
      {
        v31 = 0.0;
        v28 = 0.0;
        v32 = *((_DWORD *)v4 + 5);
        v164 = 0;
        v27 = 0.0;
        goto LABEL_63;
      }
      v9 = (float *)*((_DWORD *)v4 + 5);
      v10 = v9[92];
      v11 = v9[91];
      v12 = v9[90];
      v161 = v9;
      if ( ((_DWORD)v4[9] & 0x40000) != 0 )
      {
        v17 = 0.0;
        v18 = 1.0;
        v16 = 0.0;
        v15 = 0.0;
        v14 = 0.0;
        v13 = 1.0;
      }
      else
      {
        v12 = v12 - *(float *)(v8 + 21108);
        v13 = *(float *)(v8 + 21188);
        v14 = *(float *)(v8 + 21184);
        v15 = *(float *)(v8 + 21180);
        v11 = v11 - *(float *)(v8 + 21112);
        v16 = *(float *)(v8 + 21212);
        v17 = *(float *)(v8 + 21208);
        v18 = *(float *)(v8 + 21204);
        v10 = v10 - *(float *)(v8 + 21116);
      }
      v19 = *(_DWORD *)(v8 + 24);
      if ( (v19 & 2) != 0 )
        v10 = -v10;
      v20 = sqrt((float)((float)((float)(v12 * v12) + (float)(v11 * v11)) + (float)(v10 * v10)));
      if ( (v19 & 2) != 0 )
        v13 = -v13;
      if ( v20 > 0.0 )
      {
        v21 = (float)(1.0 / v20) * v12;
        v22 = (float)(1.0 / v20) * v11;
        v23 = (float)(1.0 / v20) * v10;
        v25 = (float)((float)(v21 * v18) + (float)(v22 * v17)) + (float)(v23 * v16);
        if ( v25 > 1.01 )
          return 41;
        v26 = (float)((float)(v21 * v15) + (float)(v22 * v14)) + (float)(v23 * v13);
        if ( v25 < -1.01 )
          return 41;
      }
      else
      {
        v25 = 0.0;
        v26 = 0.0;
      }
      if ( v26 <= 1.01 && v26 >= -1.01 )
      {
        if ( v25 > 1.0 )
          v25 = 1.0;
        if ( v25 >= -1.0 )
          v27 = v25;
        else
          v27 = -1.0;
        if ( v26 > 1.0 )
          v26 = 1.0;
        if ( v26 >= -1.0 )
          v28 = v26;
        else
          v28 = -1.0;
        if ( v27 == 0.0 && v28 == 0.0 )
        {
          v31 = 0.0;
        }
        else
        {
          v29 = fabsf(v28);
          v30 = fabsf(v27);
          if ( v29 < v30 )
          {
            v31 = 3.0 - (float)(v28 / v30);
            if ( v27 < 0.0 )
              v31 = 10.0 - v31;
          }
          else
          {
            v31 = (float)(v27 / v29) + 1.0;
            if ( v28 < 0.0 )
              v31 = 6.0 - v31;
          }
        }
        v32 = *((_DWORD *)v4 + 5);
        v33 = acos(v28);
        v3 = v33;
        v4[21] = v3 * 57.296;
        v34 = v161[116];
        if ( v34 == 0.0 )
        {
          v35 = v173[0];
        }
        else
        {
          v35 = v173[0];
          if ( v173[0] == 1 )
          {
            v164 = 1;
            v2 = 2;
            v173[0] = 2;
            v35 = 2;
LABEL_50:
            v1 = 0;
            v3 = -0.5;
            v36 = (float)(v34 * 0.017453) * -0.5;
            v37 = 0;
            while ( v34 == 0.0 || v35 == 1 )
            {
              *(float *)&v171[v1] = v27;
              *(float *)&v170[v1] = v28;
LABEL_58:
              ++v37;
              v1 += 4;
              if ( v37 >= v2 )
                goto LABEL_63;
              v35 = v2;
            }
            switch ( v35 )
            {
              case 6:
                if ( (unsigned int)v37 <= 5 )
                {
                  v38 = v36 * *(float *)((char *)&unk_CE798 + v1);
                  goto LABEL_56;
                }
                break;
              case 8:
                if ( (unsigned int)v37 <= 7 )
                {
                  v38 = v36 * *(float *)((char *)&unk_CE7B0 + v1);
                  goto LABEL_56;
                }
                break;
              case 4:
                if ( (unsigned int)v37 <= 3 )
                {
                  v38 = v36 * *(float *)((char *)&unk_CE788 + v1);
                  goto LABEL_56;
                }
                break;
              default:
                v38 = (float)((float)((float)((float)v37 + (float)v37) / (float)(v35 - 1)) * v36) - v36;
LABEL_56:
                v39 = v38;
                v40 = cos(v39);
                v41 = sin(v39);
                v42 = v41 * v27;
                v43 = v41 * v28;
LABEL_57:
                v3 = (float)(v40 * v27) - v43;
                *(float *)&v171[v1] = v3;
                *(float *)&v170[v1] = v42 + (float)(v40 * v28);
                goto LABEL_58;
            }
            v42 = 0.0;
            v40 = 1.0;
            v43 = 0.0;
            goto LABEL_57;
          }
        }
        if ( v35 > 0 )
          HIDWORD(v33) = 0;
        else
          LODWORD(v33) = 0;
        if ( v35 > 0 )
        {
          v2 = v35;
          v164 = HIDWORD(v33);
        }
        else
        {
          v164 = LODWORD(v33);
        }
        if ( v35 > 0 )
          goto LABEL_50;
LABEL_63:
        (*(void (__fastcall **)(float *, _DWORD))(*(_DWORD *)v4 + 72))(v4, *(_DWORD *)(v32 + 240));
        v44 = *((_DWORD *)v4 + 5);
        if ( *(_DWORD *)(v44 + 232) <= 1u )
        {
LABEL_156:
          (*(void (__fastcall **)(float *, _DWORD))(*(_DWORD *)v4 + 68))(v4, *(_DWORD *)(v44 + 236));
          return 0;
        }
        memset(v168, 0, sizeof(v168));
        v45 = v173[0];
        if ( v173[0] > 0 )
        {
          v46 = 0;
          v47 = *(unsigned __int8 *)(*((_DWORD *)v4 + 2) + 22580);
          v48 = *((_DWORD *)v4 + 5);
          v49 = &v168[47];
          v162 = v48;
          do
          {
            ++v46;
            v50 = 0;
            if ( v47 )
              v50 = *(_DWORD *)(v48 + 260);
            *((_DWORD *)v49++ + 1) = v50;
          }
          while ( v46 < v45 );
        }
        else
        {
          v1 = *((_DWORD *)v4 + 5);
          v162 = v1;
        }
        v51 = *(_DWORD *)(v162 + 232);
        v163 = v51;
        switch ( v51 )
        {
          case 2:
            v1 = 2;
            v165 = 2;
            break;
          case 3:
            v165 = 4;
            v1 = 4;
            break;
          case 4:
            v1 = 5;
            v165 = 5;
            break;
          default:
            v52 = v51 == 5;
            if ( v51 != 5 )
              v52 = v51 == 7;
            if ( v52 || v51 == 8 )
            {
              v1 = 5;
              v165 = 6;
            }
            else
            {
              v53 = v51 == 6;
              if ( v51 != 6 )
                v53 = v51 == 9;
              if ( v53 )
              {
                v54 = 1;
                v1 = 7;
              }
              else
              {
                v54 = 0;
              }
              if ( v53 )
                v51 = 8;
              else
                v1 = v54;
              if ( v53 )
                v165 = v51;
              else
                v165 = v54;
            }
            break;
        }
        v55 = *(float *)(v162 + 468);
        if ( v55 > 0.0 )
        {
          if ( v45 > 0 )
          {
            v56 = *((_DWORD *)v4 + 2);
            v57 = 0;
            v3 = 1.4142;
            v58 = v168;
            v59 = 0;
            while ( 1 )
            {
              v71 = *(float *)&v170[v57];
              if ( v71 != 0.0 )
                break;
              v60 = *(float *)&v171[v57];
              if ( v60 != 0.0 )
                goto LABEL_119;
              v61 = 0.0;
              if ( *(_BYTE *)(v56 + 22448) )
                v62 = 1.4142 / (float)v1;
              else
                v62 = 0.0;
              v63 = *(unsigned __int8 *)(v56 + 22668);
              v64 = *(unsigned __int8 *)(v56 + 22624);
              if ( *(_BYTE *)(v56 + 22492) )
                v65 = 1.4142 / (float)v1;
              else
                v65 = 0.0;
              v66 = *(unsigned __int8 *)(v56 + 22712);
              v166 = *(unsigned __int8 *)(v56 + 22756);
              v67 = v62;
              if ( *(_BYTE *)(v56 + 22536) )
                v68 = 1.4142 / (float)v1;
              else
                v68 = 0.0;
              v168[v57 / 4] = v67;
              v58[16] = v65;
              if ( v64 )
                v69 = 1.4142 / (float)v1;
              else
                v69 = 0.0;
              v58[32] = v68;
              if ( v63 )
                v70 = 1.4142 / (float)v1;
              else
                v70 = 0.0;
              v58[64] = v69;
              if ( v66 )
                v3 = 1.4142 / (float)v1;
              else
                v3 = 0.0;
              v58[80] = v70;
              if ( v166 )
                v61 = 1.4142 / (float)v1;
              v58[96] = v3;
              v58[112] = v61;
LABEL_116:
              ++v59;
              v57 += 4;
              ++v58;
              if ( v45 <= v59 )
                goto LABEL_159;
            }
            v60 = *(float *)&v171[v57];
LABEL_119:
            if ( v27 == v60 && v28 == v71 )
            {
              v72 = v31;
            }
            else if ( v60 == 0.0 && v71 == 0.0 )
            {
              v72 = 0.0;
            }
            else
            {
              v3 = fabsf(v71);
              v73 = fabsf(v60);
              if ( v3 < v73 )
              {
                v72 = 3.0 - (float)(v71 / v73);
                if ( v60 < 0.0 )
                  v72 = 10.0 - v72;
              }
              else
              {
                v72 = (float)(v60 / v3) + 1.0;
                if ( v71 < 0.0 )
                  v72 = 6.0 - v72;
              }
            }
            v74 = *(_DWORD **)(v56 + 22764);
            if ( v74 )
            {
              v75 = *(_DWORD *)(v56 + 22768);
              if ( v75 )
              {
                if ( v1 )
                {
                  v76 = v72 + 8.0;
                  v77 = (int *)(v56 + 22772);
                  v78 = *(_DWORD *)(v56 + 22764);
                  v79 = 1;
                  while ( 1 )
                  {
                    v80 = *(float *)(v75 + 28);
                    v3 = *(float *)(v78 + 28);
                    ++v79;
                    if ( v3 != v80 )
                    {
                      if ( v3 > v80 )
                        v80 = v80 + 8.0;
                      if ( v72 >= v3 && v72 < v80 || v3 <= v76 && v80 > v76 )
                      {
                        if ( *(_BYTE *)(v78 + 37) )
                        {
                          v81 = v71 * *(float *)(v75 + 16);
                          v82 = *(float *)(v75 + 24);
                          v83 = &v173[16 * *(_DWORD *)v75 + 1 + v59];
                          v84 = (float)(v60 * v82) - v81;
                          v85 = (float)(v71 * *(float *)(v78 + 16)) - (float)(v60 * *(float *)(v78 + 24));
                          v86 = sqrt((float)((float)(v84 * v84) + (float)(v85 * v85)));
                          v87 = *(float *)(v78 + 40) / v86;
                          v3 = v87 * v85;
                          v168[16 * *(_DWORD *)v78 + v59] = v87 * v84;
                          *((float *)v83 - 258) = v3;
                        }
                        else
                        {
                          v3 = 0.5;
                          v102 = &v173[16 * *(_DWORD *)v75 + 1 + v59];
                          v103 = (float)(v71 * *(float *)(v78 + 24)) + (float)(v60 * *(float *)(v78 + 16));
                          v104 = sqrt((float)(2.0 - (float)(v103 * v103)));
                          v168[16 * *(_DWORD *)v78 + v59] = (float)(v104 + v103) * 0.5;
                          *((float *)v102 - 258) = (float)(v104 - v103) * 0.5;
                        }
                        goto LABEL_116;
                      }
                    }
                    if ( v1 < v79 )
                      goto LABEL_116;
                    v78 = *(v77 - 1);
                    if ( !v78 )
                      break;
                    v88 = *v77++;
                    v75 = v88;
                    if ( !v88 )
                      v75 = *(_DWORD *)(v56 + 22764);
                  }
                  do
                  {
                    ++v78;
                    v168[16 * *v74 + v59] = 1.0;
                    if ( v78 == v1 )
                      break;
                    v74 = *(_DWORD **)(v56 + 4 * (v78 + 5690) + 4);
                  }
                  while ( v74 );
                }
              }
              else
              {
                v168[16 * *v74 + v59] = 1.0;
              }
            }
            goto LABEL_116;
          }
          goto LABEL_151;
        }
LABEL_159:
        if ( v45 <= 1 )
        {
LABEL_151:
          if ( v55 >= 1.0 )
            goto LABEL_152;
          v122 = 1.0 - v55;
          v123 = *(_DWORD *)(v162 + 144);
          if ( !v123 )
          {
            v124 = (float)(*(float *)(v162 + 244) * 0.5) + 0.5;
            v125 = sqrt((float)(1.0 - v124));
            v126 = sqrt(v124);
            v89 = (float)(v55 * v168[0]) + (float)(v125 * v122);
            v90 = (float)(v55 * v168[16]) + (float)(v126 * v122);
            v168[0] = v89;
            v94 = v168[112] * v55;
            v168[16] = v90;
            v91 = v168[32] * v55;
            v168[112] = v168[112] * v55;
            v92 = v168[64] * v55;
            v168[32] = v168[32] * v55;
            v93 = v168[80] * v55;
            v168[64] = v168[64] * v55;
            v3 = v168[96] * v55;
            v168[80] = v168[80] * v55;
            v168[96] = v168[96] * v55;
            goto LABEL_154;
          }
          if ( v123 == 1 )
          {
            v89 = (float)(v55 * v168[0]) + (float)(v122 * *(float *)(v162 + 248));
            v168[0] = v89;
            v90 = (float)(v55 * v168[16]) + (float)(v122 * *(float *)(v162 + 252));
            v168[16] = v90;
            v91 = (float)(v55 * v168[32]) + (float)(v122 * *(float *)(v162 + 256));
            v168[32] = v91;
            v92 = (float)(v55 * v168[64]) + (float)(v122 * *(float *)(v162 + 264));
            v168[64] = v92;
            v93 = (float)(v55 * v168[80]) + (float)(v122 * *(float *)(v162 + 268));
            v168[80] = v93;
            v3 = (float)(v55 * v168[96]) + (float)(v122 * *(float *)(v162 + 272));
            v168[96] = v3;
            v94 = (float)(v55 * v168[112]) + (float)(v122 * *(float *)(v162 + 276));
            v168[112] = v94;
            goto LABEL_154;
          }
          if ( v123 == 2 && (v158 = *(float **)(v162 + 344)) != 0 )
          {
            v159 = *(_DWORD *)(*((_DWORD *)v4 + 2) + 1380);
            v89 = (float)(v55 * v168[0]) + (float)(v122 * *v158);
            v168[0] = v89;
            v90 = (float)(v55 * v168[16]) + (float)(v122 * v158[v159]);
            v168[16] = v90;
            if ( v1 > 2 )
            {
              v91 = (float)(v55 * v168[32]) + (float)(v122 * v158[2 * v159]);
              v168[32] = v91;
              if ( v1 == 3 )
              {
                v92 = v168[64];
                v93 = v168[80];
                v3 = v168[96];
                v94 = v168[112];
              }
              else
              {
                if ( v1 <= 5 )
                  v3 = v168[96];
                v92 = (float)(v55 * v168[64]) + (float)(v122 * v158[4 * v159]);
                v168[64] = v92;
                v94 = v158[5 * v159];
                v93 = (float)(v55 * v168[80]) + (float)(v122 * v94);
                if ( v1 <= 5 )
                  v94 = v168[112];
                v168[80] = v93;
                if ( v1 > 5 )
                {
                  v3 = (float)(v55 * v168[96]) + (float)(v122 * v158[6 * v159]);
                  v168[96] = v3;
                  v94 = (float)(v55 * v168[112]) + (float)(v122 * v158[7 * v159]);
                  v168[112] = v94;
                }
              }
              goto LABEL_154;
            }
          }
          else
          {
LABEL_152:
            v89 = v168[0];
            v90 = v168[16];
          }
          v91 = v168[32];
          v92 = v168[64];
          v93 = v168[80];
          v3 = v168[96];
          v94 = v168[112];
LABEL_154:
          (*(void (__fastcall **)(float *, float, float, float, _DWORD, float, float, float, float))(*(_DWORD *)v4 + 84))(
            v4,
            COERCE_FLOAT(LODWORD(v89)),
            COERCE_FLOAT(LODWORD(v90)),
            COERCE_FLOAT(LODWORD(v91)),
            *(_DWORD *)(v162 + 260),
            COERCE_FLOAT(LODWORD(v92)),
            COERCE_FLOAT(LODWORD(v93)),
            COERCE_FLOAT(LODWORD(v3)),
            COERCE_FLOAT(LODWORD(v94)));
LABEL_155:
          v44 = *((_DWORD *)v4 + 5);
          goto LABEL_156;
        }
        memset(v169, 0, sizeof(v169));
        v95 = 1.0;
        if ( v55 >= 1.0 )
        {
LABEL_161:
          if ( v164 )
            v173[0] = 1;
          if ( v165 )
          {
            v96 = 0;
            v97 = &v168[1];
            do
            {
              if ( v164 )
              {
                v95 = *(v97 - 1);
                v3 = *v97;
              }
              v98 = v96;
              if ( v164 )
                v95 = v3 + v95;
              v99 = &v168[16 * v96++];
              v100 = v173[0];
              v101 = *v4;
              if ( v164 )
              {
                v95 = v95 * 0.5;
                *(v97 - 1) = v95;
              }
              v97 += 16;
              (*(void (__fastcall **)(float *, int, float *, int))(LODWORD(v101) + 88))(v4, v98, v99, v100);
            }
            while ( v96 != v165 );
            v44 = *((_DWORD *)v4 + 5);
            goto LABEL_156;
          }
          goto LABEL_155;
        }
        v105 = 1.0 - v55;
        v106 = *(_DWORD *)(v162 + 144);
        if ( v106 > 1 )
        {
          if ( v106 == 2 )
          {
            v107 = *(_DWORD *)(v162 + 344);
            if ( v107 )
            {
              v108 = v173[0];
              v109 = *(_DWORD *)(*((_DWORD *)v4 + 2) + 1380);
              v172 = v109;
              if ( v173[0] > 0 )
              {
                v110 = v168;
                v111 = 0;
                v112 = 6 * v109;
                v113 = 16 * v109;
                v114 = 7 * v109;
                v115 = (float *)(v107 + 4 * v109);
                v116 = 20 * v109;
                v117 = 0;
                v118 = 8 * v109;
                v167 = v4;
                do
                {
                  ++v117;
                  v168[v111 / 4] = (float)(v55 * v168[v111 / 4]) + (float)(v105 * *(float *)(v107 + v111));
                  v3 = *v115++;
                  v95 = (float)(v55 * v110[16]) + (float)(v105 * v3);
                  v110[16] = v95;
                  if ( v1 > 2 )
                  {
                    v119 = (float *)(v118 + v111 + v107);
                    v3 = *v119;
                    v95 = (float)(v55 * v110[32]) + (float)(v105 * *v119);
                    v110[32] = v95;
                    if ( v1 != 3 )
                    {
                      v120 = v110[80];
                      v110[64] = (float)(v55 * v110[64]) + (float)(v105 * *(float *)(v113 + v111 + v107));
                      v3 = *(float *)(v116 + v111 + v107);
                      v95 = (float)(v55 * v120) + (float)(v105 * v3);
                      v110[80] = v95;
                      if ( v1 > 5 )
                      {
                        v121 = v55 * v110[112];
                        v110[96] = (float)(v55 * v110[96]) + (float)(v105 * *(float *)(v107 + 4 * v112 + v111));
                        v3 = *(float *)(4 * v114 + v111 + v107);
                        v95 = v121 + (float)(v105 * v3);
                        v110[112] = v95;
                      }
                    }
                  }
                  v111 += 4;
                  ++v110;
                }
                while ( v108 > v117 );
                v4 = v167;
              }
            }
          }
          goto LABEL_161;
        }
        if ( v106 )
        {
          v3 = *(float *)(v162 + 276);
          v127 = *((_DWORD *)v4 + 7);
          v128 = v173[0];
          v129 = *(_DWORD *)(v162 + 248);
          v130 = *(_DWORD *)(v162 + 252);
          v131 = *(_DWORD *)(v162 + 256);
          v132 = *(_DWORD *)(v162 + 260);
          v133 = *(float *)(v162 + 264);
          v134 = *(float *)(v162 + 268);
          v95 = *(float *)(v162 + 272);
        }
        else
        {
          v3 = *(float *)(v162 + 244) + 1.0;
          v128 = v173[0];
          if ( (float)(v3 * 0.5) > 0.5 )
          {
            v160 = 1.0 - (float)(v3 * 0.5);
            v3 = 1.0;
            v95 = v160 + v160;
          }
          if ( v173[0] == 2 )
          {
            v127 = *((_DWORD *)v4 + 7);
            if ( (*(_DWORD *)(v127 + 88) & 0x10000000) == 0 )
            {
              v130 = LODWORD(v3);
              v129 = LODWORD(v95);
              v3 = 0.0;
              v95 = 0.0;
              v132 = 0;
              v131 = 0;
              v134 = 0.0;
              v133 = 0.0;
              goto LABEL_202;
            }
          }
          else
          {
            v127 = *((_DWORD *)v4 + 7);
          }
          v132 = 1065353216;
          v134 = v3;
          v130 = LODWORD(v3);
          v129 = LODWORD(v95);
          v131 = 1065353216;
          v133 = v95;
        }
LABEL_202:
        if ( !v127 )
          goto LABEL_209;
        v135 = *(_DWORD *)(v127 + 88);
        if ( (v135 & 0x10000000) != 0 )
        {
          v136 = 1;
          goto LABEL_210;
        }
        if ( (v135 & 0x20000000) != 0 )
        {
          v136 = 2;
          goto LABEL_210;
        }
        if ( (v135 & 0x40000000) != 0 )
          v136 = 3;
        else
LABEL_209:
          v136 = 0;
LABEL_210:
        sub_97748(v129, v130, v131, v132, v133, v134, v95, v3, v163, v128, v136, (int)v169, (int)&v172);
        v137 = v173[0];
        if ( v173[0] > 0 )
        {
          v138 = v168;
          v139 = 0;
          v140 = &v169[16 * v172];
          v141 = &v169[4 * v172];
          v142 = 0;
          v143 = &v169[20 * v172];
          v144 = &v169[8 * v172];
          v145 = &v169[24 * v172];
          v146 = &v169[28 * v172];
          do
          {
            v147 = *(float *)&v141[v139];
            v148 = *(float *)&v144[v139];
            v149 = *(float *)&v140[v139];
            v150 = *(float *)&v143[v139];
            v151 = *(float *)&v145[v139];
            v152 = *(float *)&v146[v139];
            ++v142;
            v168[v139 / 4] = (float)(v55 * v168[v139 / 4]) + (float)(v105 * *(float *)&v169[v139]);
            v139 += 4;
            v153 = v55 * v138[64];
            v154 = v55 * v138[80];
            v155 = v55 * v138[96];
            v156 = v55 * v138[112];
            v157 = (float)(v55 * v138[32]) + (float)(v105 * v148);
            v138[16] = (float)(v55 * v138[16]) + (float)(v105 * v147);
            v138[32] = v157;
            v138[64] = v153 + (float)(v105 * v149);
            v3 = v155 + (float)(v105 * v151);
            v138[80] = v154 + (float)(v105 * v150);
            v95 = v156 + (float)(v105 * v152);
            v138[96] = v3;
            v138[112] = v95;
            ++v138;
          }
          while ( v142 < v137 );
        }
        goto LABEL_161;
      }
      return 41;
    }
    v7 = *(_DWORD *)(v6 + 164);
    if ( !v7 )
      v7 = *((_DWORD *)v4 + 7);
    result = sub_36128(v7, v173);
    if ( !result )
      goto LABEL_6;
  }
  return result;
}
