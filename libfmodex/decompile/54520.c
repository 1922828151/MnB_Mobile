/*
 * func-name: sub_54520
 * func-address: 0x54520
 * export-type: decompile
 * callers: 0x56c38
 * callees: 0x122fc, 0x12470, 0x124e8, 0x12bd8, 0x12da0, 0x13010, 0x21724, 0x23034, 0x23140, 0x25bc4, 0x26edc, 0x2b574, 0x2b664, 0x2bc10, 0x2bd98, 0x3b60c, 0x52560, 0x525c0, 0x52620, 0x526bc, 0x52800, 0x52940, 0x52a58, 0x52b80, 0x52de8, 0x53474, 0x535bc
 */

int __fastcall sub_54520(int a1, int a2)
{
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r10
  int v7; // r11
  _BYTE *v8; // r6
  int v9; // r7
  unsigned int v10; // r0
  int v11; // r12
  bool v12; // zf
  int v13; // r1
  bool v14; // zf
  bool v15; // zf
  int v16; // r2
  int v17; // r4
  int v18; // r8
  Elf32_Dyn **v19; // r0
  int v20; // r9
  int v21; // r3
  int v22; // r3
  int *v23; // r2
  unsigned int v24; // r2
  int v25; // r2
  bool v26; // zf
  int v27; // r1
  int v28; // r3
  int v29; // r1
  int v30; // r2
  int v31; // r1
  int v32; // r3
  int v33; // r2
  int *v34; // r3
  int v35; // r2
  int v36; // r1
  int v37; // r2
  int v38; // r11
  int v39; // r2
  int v40; // r7
  int v41; // r4
  _DWORD *v42; // r9
  int v43; // r8
  int v44; // r6
  int v45; // r3
  unsigned int v46; // r2
  int v47; // r3
  int v48; // r1
  int v49; // r12
  int v50; // r10
  char v51; // r3
  int v52; // r3
  unsigned int v53; // r2
  int v54; // r2
  bool v55; // zf
  unsigned int v56; // s14
  int v57; // s13
  int v58; // s15
  float v59; // s12
  __int16 v60; // r3
  int v61; // r2
  int v62; // r3
  __int16 v63; // r3
  int v64; // r1
  float v65; // s15
  float v66; // s15
  int v67; // s15
  int v68; // r2
  int v69; // r3
  double v70; // r0
  float v71; // s14
  float v72; // s14
  int v73; // s12
  int v74; // s16
  int v75; // r0
  float v76; // s15
  int v77; // r0
  int v78; // r3
  int v79; // r0
  int *v80; // r0
  int v82; // r3
  int v83; // r3
  int v84; // r3
  char v85; // r3
  int *v86; // r9
  int v87; // r3
  int *v88; // r9
  int v89; // r3
  int v90; // r3
  int v91; // r3
  int v92; // r2
  int v93; // r2
  int v94; // r3
  int v95; // r3
  int v96; // r1
  bool v97; // cc
  int *v98; // r9
  int v99; // r0
  unsigned int v100; // r1
  unsigned int v101; // r3
  int v102; // r3
  int v103; // r3
  int v104; // r3
  int v105; // r3
  int v106; // r3
  int v107; // r3
  int v108; // r3
  unsigned int v109; // r1
  unsigned int v110; // r3
  int v111; // r1
  unsigned int v112; // r2
  unsigned int v113; // r3
  bool v114; // cf
  unsigned __int8 v115; // r2
  int *v116; // r9
  unsigned int v117; // r8
  int v118; // r1
  unsigned int v119; // r1
  char v120; // r8
  int *v121; // r9
  int v122; // r3
  int v123; // r3
  char v124; // r1
  int v125; // r2
  int v126; // r3
  int *v127; // lr
  int v128; // r2
  int *v129; // r9
  int v130; // r3
  int v131; // r1
  int v132; // r2
  int v133; // r2
  int v134; // r3
  int v135; // r3
  int v136; // r3
  double v137; // r0
  float v138; // s15
  int *v139; // r9
  int v140; // r2
  __int16 v141; // r3
  int v142; // r3
  int v143; // r3
  int v144; // r2
  __int16 v145; // r3
  int v146; // r1
  int v147; // r2
  int v148; // r0
  int v149; // r0
  int v150; // r3
  unsigned int v151; // r3
  unsigned int v152; // r3
  int *v153; // r3
  unsigned int v154; // r2
  int v155; // r2
  char v156; // r2
  char v157; // r2
  unsigned int v158; // r2
  int v159; // r3
  int v160; // r1
  int v161; // r3
  int v162; // r0
  int v163; // r2
  int v164; // r0
  char v165; // r3
  int v166; // r0
  char v167; // r9
  char v168; // r0
  int v169; // r9
  char v170; // r0
  int *v171; // r3
  int v172; // r1
  int v173; // r2
  bool v174; // zf
  int *v175; // r3
  int v176; // r2
  bool v177; // zf
  int v178; // r3
  int v179; // r2
  int k; // r3
  int v181; // r12
  unsigned int v182; // r3
  int v183; // r8
  int v184; // r1
  int v185; // t1
  int v186; // r2
  int v187; // r0
  int j; // r3
  __int16 v189; // r3
  bool v190; // zf
  int v191; // r1
  int i; // r3
  int v193; // [sp+2Ch] [bp-9Ch]
  int v194; // [sp+38h] [bp-90h]
  int v195; // [sp+38h] [bp-90h]
  int v196; // [sp+38h] [bp-90h]
  int v197; // [sp+38h] [bp-90h]
  int v198; // [sp+38h] [bp-90h]
  int v199; // [sp+38h] [bp-90h]
  int v200; // [sp+3Ch] [bp-8Ch]
  unsigned int v201; // [sp+44h] [bp-84h]
  int v202; // [sp+44h] [bp-84h]
  int v203; // [sp+48h] [bp-80h]
  int v204; // [sp+48h] [bp-80h]
  _BOOL4 v205; // [sp+4Ch] [bp-7Ch]
  unsigned __int8 *v206; // [sp+54h] [bp-74h]
  int v207; // [sp+64h] [bp-64h]
  _DWORD *v209; // [sp+6Ch] [bp-5Ch]
  int *v210; // [sp+70h] [bp-58h] BYREF
  int *v211; // [sp+74h] [bp-54h] BYREF

  v3 = *(_DWORD *)(a1 + 2204);
  v209 = (_DWORD *)(*(_DWORD *)(a1 + 536) + 8 * *(unsigned __int8 *)(a1 + v3 + 548));
  if ( v209 )
  {
    v4 = *(_DWORD *)(a1 + 2188);
    if ( !v4 )
    {
      v159 = *(_DWORD *)(a1 + 544);
      if ( v159 )
      {
        v160 = *(_DWORD *)(a1 + 2200) + (v3 << 8);
        if ( *(_BYTE *)(v159 + v160) )
        {
          *(_BYTE *)(a1 + 2185) = 1;
          return 0;
        }
        *(_BYTE *)(v159 + v160) = 1;
      }
    }
    v5 = *(_DWORD *)(a1 + 804);
    if ( v5 > 0 )
    {
      v6 = a1;
      v7 = a1;
      v8 = (_BYTE *)a1;
      v9 = 0;
      v207 = 0;
      while ( 1 )
      {
        v211 = 0;
        v10 = (unsigned __int8)v8[1844];
        v11 = v10 & 0xF;
        v201 = v10 >> 4;
        v12 = v10 >> 4 == 13;
        if ( v10 >> 4 == 13 )
          v12 = v8[1843] == 19;
        v13 = v12;
        if ( v12 )
        {
          if ( v4 < v11 )
            goto LABEL_80;
          v14 = v11 == 0;
          if ( (v10 & 0xF) == 0 )
            v14 = v4 == 0;
          if ( v14 )
            goto LABEL_80;
        }
        if ( !v4 )
          break;
        if ( v13 )
        {
          if ( v11 == v4 )
            break;
          v15 = v4 == 1;
          if ( v4 == 1 )
            v15 = v11 == 0;
          v16 = v15;
          v203 = v16;
        }
        else
        {
          v203 = 0;
        }
LABEL_26:
        v17 = *(_DWORD *)(v6 + 808);
        v18 = *(_DWORD *)v17;
        if ( v17 == *(_DWORD *)v17 && v17 == *(_DWORD *)(v17 + 4) )
        {
          dword_1050E8 = (int)&dword_105180;
          v211 = &dword_104EE8;
        }
        else
        {
          v211 = *(int **)v17;
        }
        LOBYTE(v19) = v203;
        if ( !v203 )
        {
          v20 = (int)v211;
          goto LABEL_59;
        }
        if ( *(_BYTE *)(v17 + 672) != 18 )
          goto LABEL_31;
        v21 = (unsigned __int8)v8[1843];
        if ( v21 != 18 )
        {
          *(_DWORD *)(v17 + 676) += *(_DWORD *)(v17 + 684);
LABEL_31:
          LOBYTE(v21) = v8[1843];
        }
        *(_BYTE *)(v17 + 672) = v21;
        v22 = 0;
        v23 = v211;
        *(_DWORD *)(v17 + 684) = 0;
        *((_BYTE *)v23 + 524) = 0;
        v23[137] = 0;
        v24 = (unsigned __int8)(v8[1840] - 1);
        if ( v24 <= 0xFC )
        {
          *(_BYTE *)(v17 + 665) = v24;
          v22 = 1;
        }
        if ( v8[1841] )
        {
          *(_BYTE *)(v17 + 664) = v8[1841] - 1;
          if ( v211 == &dword_104EE8 )
            v22 = 1;
        }
        if ( (*(_WORD *)(a1 + 2182) & 4) != 0 && *(unsigned __int8 *)(v17 + 664) >= *(int *)(a1 + 1440) )
          v22 = 0;
        *(_BYTE *)(v17 + 672) = v8[1843];
        *((_BYTE *)v211 + 524) = 0;
        v25 = (unsigned __int8)v8[1843];
        if ( *(char *)(v7 + 1296) < 0 )
          v22 = 0;
        v26 = v25 == 7;
        if ( v25 != 7 )
          v26 = v25 == 12;
        v27 = v26;
        if ( v26 || (unsigned __int8)(v8[1842] + 62) <= 9u )
        {
          v19 = &GLOBAL_OFFSET_TABLE_;
          v205 = v211 != &dword_104EE8;
        }
        else
        {
          v205 = v27;
        }
        if ( v22 )
        {
          v28 = *(unsigned __int8 *)(v17 + 664);
          v29 = *(_DWORD *)(a1 + 1448) + 1492 * v28;
          if ( (*(_WORD *)(a1 + 2182) & 4) == 0 )
            LOBYTE(v28) = v28 + 1;
          v206 = (unsigned __int8 *)v29;
          if ( (*(_WORD *)(a1 + 2182) & 4) == 0
            || (LOBYTE(v28) = *(_BYTE *)(v29 + 2 * *(unsigned __int8 *)(v17 + 665) + 1240), (_BYTE)v28) )
          {
            *(_BYTE *)(v17 + 666) = v28 - 1;
            if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
            {
              v125 = *(unsigned __int8 *)(v29 + 1233);
              if ( *(_BYTE *)(v29 + 1233) )
              {
                v126 = v18;
                if ( v18 != v17 )
                {
                  v127 = v211;
                  while ( 1 )
                  {
                    if ( v125 == 2 )
                    {
                      if ( *(unsigned __int8 *)(v17 + 666) != *(unsigned __int8 *)(v126 + 522) )
                        goto LABEL_427;
                      v128 = *(unsigned __int8 *)(v29 + 1234);
                      if ( v128 == 1 )
                      {
                        v168 = *((_BYTE *)v127 + 526);
                        *(_BYTE *)(v126 + 652) = 1;
                        if ( (v168 & 1) != 0 )
                        {
                          if ( (*(_BYTE *)(*(_DWORD *)(a1 + 1448) + 1492 * *(unsigned __int8 *)(v126 + 520) + 960) & 4) != 0 )
                            *(_BYTE *)(v126 + 636) = 1;
                          goto LABEL_427;
                        }
                        goto LABEL_477;
                      }
                      if ( *(_BYTE *)(v29 + 1234) )
                      {
                        if ( v128 != 2 )
                          goto LABEL_427;
LABEL_482:
                        *(_BYTE *)(v126 + 636) = 1;
                        goto LABEL_427;
                      }
                    }
                    else if ( v125 == 3 )
                    {
                      v193 = *(unsigned __int8 *)(v17 + 664);
                      if ( v193 != *(unsigned __int8 *)(v126 + 520) )
                        goto LABEL_427;
                      v149 = *(unsigned __int8 *)(v29 + 1234);
                      if ( v149 == 1 )
                      {
                        v167 = *((_BYTE *)v127 + 526);
                        *(_BYTE *)(v126 + 652) = 1;
                        if ( (v167 & 1) != 0 )
                        {
                          if ( (*(_BYTE *)(*(_DWORD *)(a1 + 1448) + 1492 * v193 + 960) & 4) != 0 )
                            *(_BYTE *)(v126 + 636) = 1;
                        }
                        else
                        {
                          *(_BYTE *)(v126 + 636) = 1;
                        }
LABEL_427:
                        v126 = *(_DWORD *)v126;
                        if ( v126 == v17 )
                          break;
                        goto LABEL_428;
                      }
                      if ( *(_BYTE *)(v29 + 1234) )
                      {
                        if ( v149 != 2 )
                          goto LABEL_427;
                        goto LABEL_482;
                      }
                    }
                    else
                    {
                      if ( v125 != 1 || *(unsigned __int8 *)(v17 + 665) != *(unsigned __int8 *)(v126 + 521) )
                        goto LABEL_427;
                      v148 = *(unsigned __int8 *)(v29 + 1234);
                      if ( v148 == 1 )
                      {
                        v169 = *(_DWORD *)(a1 + 1448);
                        v170 = *((_BYTE *)v127 + 526);
                        *(_BYTE *)(v126 + 652) = 1;
                        if ( (v170 & 1) != 0 )
                        {
                          if ( (*(_BYTE *)(v169 + 1492 * *(unsigned __int8 *)(v126 + 520) + 960) & 4) != 0 )
                            *(_BYTE *)(v126 + 636) = 1;
                          goto LABEL_427;
                        }
LABEL_477:
                        *(_BYTE *)(v126 + 636) = 1;
                        goto LABEL_427;
                      }
                      if ( *(_BYTE *)(v29 + 1234) )
                      {
                        if ( v148 != 2 )
                          goto LABEL_427;
                        goto LABEL_477;
                      }
                    }
                    *(_BYTE *)(v126 + 524) |= 0x20u;
                    v126 = *(_DWORD *)v126;
                    if ( v126 == v17 )
                      break;
LABEL_428:
                    v125 = *(unsigned __int8 *)(v29 + 1233);
                  }
                }
              }
            }
            if ( v205 )
              goto LABEL_447;
            v211 = (int *)v18;
            v129 = (int *)v18;
            if ( v18 == v17 )
            {
              v199 = v11;
              v187 = sub_2B574(a1, (int *)v18, 0, &v211);
              v11 = v199;
              v18 = *(_DWORD *)v18;
              if ( v187 )
              {
                v129 = &dword_104EE8;
                dword_1050E8 = (int)&dword_105180;
                v211 = &dword_104EE8;
              }
              else
              {
                v129 = v211;
              }
              goto LABEL_442;
            }
            if ( (*(_WORD *)(a1 + 2182) & 4) == 0 )
              goto LABEL_444;
            v130 = *(unsigned __int8 *)(v18 + 525);
            v131 = *(_DWORD *)(a1 + 1448);
            v132 = *(unsigned __int8 *)(v18 + 520);
            switch ( v130 )
            {
              case 2:
                v165 = *(_BYTE *)(v18 + 526);
                *(_BYTE *)(v18 + 523) = 1;
                *(_BYTE *)(v18 + 652) = 1;
                if ( (v165 & 1) != 0 )
                {
                  if ( (*(_BYTE *)(v131 + 1492 * v132 + 960) & 4) != 0 )
                    *(_BYTE *)(v18 + 636) = 1;
                }
                else
                {
                  *(_BYTE *)(v18 + 636) = 1;
                }
                if ( !*(_DWORD *)(v17 + 676) )
                  *((_BYTE *)v211 + 524) |= 0x20u;
                v198 = v11;
                v166 = sub_2B574(a1, (int *)v17, 0, &v210);
                v11 = v198;
                if ( v166 )
                {
                  dword_1050E8 = (int)&dword_105180;
                  v211 = &dword_104EE8;
                  goto LABEL_567;
                }
                break;
              case 3:
                v161 = *(_DWORD *)(v17 + 676);
                *(_BYTE *)(v18 + 523) = 1;
                *(_BYTE *)(v18 + 636) = 1;
                if ( !v161 )
                  *(_BYTE *)(v18 + 524) |= 0x20u;
                v196 = v11;
                v162 = sub_2B574(a1, (int *)v17, 0, &v210);
                v11 = v196;
                if ( v162 )
                {
                  dword_1050E8 = (int)&dword_105180;
                  v211 = &dword_104EE8;
                  goto LABEL_567;
                }
                break;
              case 1:
                v163 = *(_DWORD *)(v17 + 676);
                *(_BYTE *)(v18 + 523) = 1;
                if ( !v163 )
                  *(_BYTE *)(v18 + 524) |= 0x20u;
                v197 = v11;
                v164 = sub_2B574(a1, (int *)v17, 0, &v210);
                v11 = v197;
                if ( v164 )
                {
                  dword_1050E8 = (int)&dword_105180;
                  v211 = &dword_104EE8;
                  goto LABEL_567;
                }
                break;
              default:
                v129 = (int *)v18;
LABEL_442:
                if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                {
                  v133 = *(_DWORD *)(a1 + 1448);
                  *((_BYTE *)v129 + 523) = 0;
                  *((_BYTE *)v129 + 525) = *(_BYTE *)(v133 + 1492 * *(unsigned __int8 *)(v17 + 664) + 1232);
                  *((_BYTE *)v211 + 526) = *(_BYTE *)(*(_DWORD *)(a1 + 1448)
                                                    + 1492 * *(unsigned __int8 *)(v17 + 664)
                                                    + 960);
                  v129 = v211;
                }
LABEL_444:
                *((_BYTE *)v129 + 522) = *(_BYTE *)(v17 + 666);
                *((_BYTE *)v211 + 520) = *(_BYTE *)(v17 + 664);
                *((_BYTE *)v211 + 521) = *(_BYTE *)(v17 + 665);
                v134 = *(unsigned __int8 *)(v17 + 666);
                if ( v134 < *(_DWORD *)(a1 + 1444) && (v135 = *(_DWORD *)(*(_DWORD *)(a1 + 2224) + 4 * v134)) != 0 )
                  v211[128] = v135;
                else
                  v211[128] = (int)&dword_105180;
LABEL_447:
                v136 = *(unsigned __int8 *)(v17 + 665);
                if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                  v136 = v206[2 * v136 + 1239];
                *(_BYTE *)(v17 + 667) = v136;
                v20 = (int)v211;
                if ( (*(_WORD *)(a1 + 2182) & 8) != 0 )
                {
                  v195 = v11;
                  *(_DWORD *)(v17 + 668) = (120 - v136) << 6;
                  v200 = (120 - v136) << 6;
                  v137 = log((float)((float)*(unsigned int *)(*(_DWORD *)(v20 + 512) + 4) * 0.00011957));
                  v11 = v195;
                  v138 = v137;
                  *(_DWORD *)(v17 + 668) = v200 - (int)(float)(v138 * 1108.0);
                }
                else
                {
                  *(_DWORD *)(v17 + 668) = (unsigned int)(8363 * dword_F4004[v136]) / *(_DWORD *)(v211[128] + 4);
                }
                LOBYTE(v19) = v205;
                if ( !v205 )
                {
                  *(_BYTE *)(v17 + 718) = 0;
                  *(_BYTE *)(v17 + 722) = 0;
                  *(_BYTE *)(v17 + 734) = 0;
                  *(_BYTE *)(v17 + 709) = 0;
                  v139 = v211;
                  v140 = *(_DWORD *)(v17 + 668);
                  v141 = *(_WORD *)(a1 + 2182);
                  *(_DWORD *)(v17 + 728) = 0;
                  v12 = (v141 & 4) == 0;
                  v139[132] = v140;
                  v142 = *(_DWORD *)(v17 + 680);
                  v139[139] = 1;
                  v139[134] = v142;
                  if ( !v12 )
                  {
                    v143 = v206[1231];
                    if ( (v143 & 0x80) == 0 )
                    {
                      LOBYTE(v19) = -64 * v143;
                      v139[134] = (int)((unsigned __int64)(2181570691LL * (v143 << 6)) >> 32) >> 5;
                    }
                  }
                  v144 = v139[128];
                  if ( (*(_BYTE *)(v144 + 9) & 0x80) != 0 )
                    v139[134] = *(_BYTE *)(v144 + 9) & 0x7F;
                  if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                  {
                    v19 = (Elf32_Dyn **)v139[128];
                    v139[134] += v206[1235] * (*(unsigned __int8 *)(v17 + 665) - v206[1236]) / 8;
                    v139[140] = (*((unsigned __int8 *)v19 + 33) * v206[1230]) >> 7;
                  }
                  else
                  {
                    v139[140] = *(unsigned __int8 *)(v144 + 33);
                  }
                  *((_BYTE *)v139 + 524) = 12;
                  v20 = (int)v211;
                }
                v145 = *(_WORD *)(a1 + 2182);
                if ( (v145 & 4) != 0 && (!v205 || (v145 & 0x20) != 0) )
                {
                  v146 = *(_DWORD *)(a1 + 1448);
                  *(_BYTE *)(v20 + 652) = 0;
                  v147 = *(unsigned __int8 *)(v17 + 664);
                  if ( (*(_BYTE *)(v146 + 1492 * v147 + 960) & 8) == 0 || !*(_BYTE *)(v20 + 525) )
                  {
                    *(_DWORD *)(v20 + 580) = 0;
                    *(_DWORD *)(v20 + 568) = 0;
                    *(_DWORD *)(v20 + 576) = 64;
                    *(_DWORD *)(v20 + 564) = 0;
                    v147 = *(unsigned __int8 *)(v17 + 664);
                  }
                  LOBYTE(v19) = -44;
                  if ( (*(_BYTE *)(v146 + 1492 * v147 + 1047) & 8) == 0 || !*(_BYTE *)(v20 + 525) )
                  {
                    *(_DWORD *)(v20 + 604) = 0;
                    *(_DWORD *)(v20 + 600) = 0;
                    *(_DWORD *)(v20 + 592) = 0;
                    *(_DWORD *)(v20 + 588) = 0;
                    v147 = *(unsigned __int8 *)(v17 + 664);
                  }
                  if ( (*(_BYTE *)(v146 + 1492 * v147 + 1135) & 8) == 0 || !*(_BYTE *)(v20 + 525) )
                  {
                    *(_DWORD *)(v20 + 628) = 0;
                    *(_DWORD *)(v20 + 624) = 0;
                    *(_DWORD *)(v20 + 616) = 0;
                    *(_DWORD *)(v20 + 612) = 0;
                  }
                  *(_DWORD *)(v20 + 644) = 0;
                  *(_BYTE *)(v20 + 636) = 0;
                  *(_DWORD *)(v20 + 640) = 1024;
                  *(_BYTE *)(v20 + 584) = 0;
                  *(_BYTE *)(v20 + 608) = 0;
                  *(_BYTE *)(v20 + 632) = 0;
                  *(_DWORD *)(v20 + 648) = 0;
                }
                goto LABEL_56;
            }
            v211 = v210;
LABEL_567:
            v129 = v211;
            v18 = *(_DWORD *)v17;
            v211[133] = *(_DWORD *)(v17 + 676);
            goto LABEL_442;
          }
        }
        v20 = (int)v211;
LABEL_56:
        v30 = *(_DWORD *)(v20 + 512);
        if ( v30 && v8[1841] )
          *(_DWORD *)(v17 + 676) = *(unsigned __int8 *)(v30 + 8);
LABEL_59:
        while ( v18 != v17 )
        {
          *(_DWORD *)(v18 + 544) = 0;
          v18 = *(_DWORD *)v18;
        }
        *(_BYTE *)(v20 + 524) |= 1u;
        *((_BYTE *)v211 + 524) |= 2u;
        if ( v8[1842] )
        {
          v194 = v11;
          LOBYTE(v19) = sub_535BC(v17, (_BYTE *)(a1 + 5 * v9 + 1840), v203);
          v11 = v194;
        }
        if ( (*(_WORD *)(a1 + 2182) & 4) == 0 )
          goto LABEL_415;
        v31 = (unsigned __int8)v8[1840];
        v32 = *(_DWORD *)(a1 + 1448);
        v33 = *(unsigned __int8 *)(v17 + 664);
        if ( v31 != 255 )
          goto LABEL_65;
        v19 = (Elf32_Dyn **)v211;
        v20 = 1;
        v124 = *((_BYTE *)v211 + 526);
        *((_BYTE *)v211 + 652) = 1;
        if ( (v124 & 1) != 0 )
        {
          if ( (*(_BYTE *)(v32 + 1492 * v33 + 960) & 4) != 0 )
            *((_BYTE *)v19 + 636) = 1;
LABEL_415:
          v31 = (unsigned __int8)v8[1840];
          goto LABEL_65;
        }
        *((_BYTE *)v19 + 636) = 1;
        v31 = (unsigned __int8)v8[1840];
LABEL_65:
        if ( v31 == 254 )
          *((_BYTE *)v211 + 524) |= 0x20u;
        switch ( v8[1843] )
        {
          case 1:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              if ( v8[1844] )
                *(_DWORD *)(a1 + 2192) = (unsigned __int8)v8[1844];
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 2:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v95 = (unsigned __int8)v8[1844];
              v96 = *(_DWORD *)(a1 + 1428);
              *(_DWORD *)(a1 + 2216) = 0;
              v97 = v95 < v96;
              *(_DWORD *)(a1 + 2220) = v95;
              if ( v95 < v96 )
                v95 = 1;
              else
                v20 = 1;
              if ( v97 )
                v207 = v95;
              else
                *(_DWORD *)(a1 + 2220) = 0;
              if ( !v97 )
                v207 = v20;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 3:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v92 = (unsigned __int8)v8[1844];
              *(_DWORD *)(a1 + 2216) = v92;
              if ( v92 > *v209 )
                *(_DWORD *)(a1 + 2216) = 0;
              if ( !v207 )
              {
                v93 = *(_DWORD *)(a1 + 2160);
                v94 = *(_DWORD *)(a1 + 2204) + 1;
                *(_DWORD *)(a1 + 2220) = v94;
                if ( !v93 && *(unsigned __int8 *)(a1 + v94 + 548) == 255 )
                {
                  v184 = a1 + v94 + 548;
                  while ( 1 )
                  {
                    v185 = *(unsigned __int8 *)--v184;
                    v186 = v94 - 1;
                    if ( v185 == 255 || v186 < 0 )
                      break;
                    --v94;
                  }
                  *(_DWORD *)(a1 + 2220) = v186;
                  *(_DWORD *)(a1 + 2220) = v94;
                }
              }
              if ( *(_DWORD *)(a1 + 2220) >= *(_DWORD *)(a1 + 1428) )
                *(_DWORD *)(a1 + 2220) = 0;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 4:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( !*((_BYTE *)v211 + 523) )
                sub_52560((int *)v17);
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 705) = v8[1844];
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v90 = *(unsigned __int8 *)(v17 + 705);
                if ( (v90 & 0xF) == 0xF )
                {
                  *(_DWORD *)(v17 + 676) += (unsigned int)v90 >> 4;
                }
                else if ( v90 >> 4 == 15 )
                {
                  *(_DWORD *)(v17 + 676) -= v90 & 0xF;
                }
                v91 = *(_DWORD *)(v17 + 676);
                if ( v91 <= 64 )
                {
                  if ( v91 < 0 )
                    *(_DWORD *)(v17 + 676) = 0;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
                  *(_DWORD *)(v17 + 676) = 64;
                  v5 = *(_DWORD *)(a1 + 804);
                }
              }
            }
            goto LABEL_80;
          case 5:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v158 = *(unsigned __int8 *)(v17 + 700);
              if ( v158 <= 0xDF )
              {
                if ( !*((_BYTE *)v211 + 523) )
                  v211[132] += 4 * v158;
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 700) = v8[1844];
              v88 = v211;
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v89 = *(unsigned __int8 *)(v17 + 700);
                if ( v89 >> 4 == 15 )
                {
                  v211[132] += 4 * (v89 & 0xF);
                  v89 = *(unsigned __int8 *)(v17 + 700);
                }
                if ( v89 >> 4 == 14 )
                  v88[132] += v89 & 0xF;
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            goto LABEL_80;
          case 6:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v153 = v211;
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v154 = *(unsigned __int8 *)(v17 + 700);
                if ( v154 <= 0xDF )
                {
                  v155 = v211[132] - 4 * v154;
                  v211[132] = v155;
                  v97 = v155 <= 0;
                  v156 = *((_BYTE *)v153 + 524);
                  if ( v97 )
                    v157 = v156 | 0x20;
                  else
                    v157 = v156 | 1;
                  *((_BYTE *)v153 + 524) = v157;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
              }
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 700) = v8[1844];
              v86 = v211;
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v87 = *(unsigned __int8 *)(v17 + 700);
                if ( v87 >> 4 == 15 )
                {
                  v211[132] -= 4 * (v87 & 0xF);
                  v87 = *(unsigned __int8 *)(v17 + 700);
                }
                if ( v87 >> 4 == 14 )
                  v86[132] -= v87 & 0xF;
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            goto LABEL_80;
          case 7:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( !*((_BYTE *)v211 + 523) )
                sub_52620((int *)v17);
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v85 = v8[1844];
              if ( v85 )
              {
                if ( (*(_WORD *)(a1 + 2182) & 0x20) != 0 )
                  *(_BYTE *)(v17 + 716) = v85;
                else
                  *(_BYTE *)(v17 + 700) = v85;
              }
              *(_DWORD *)(v17 + 712) = *(_DWORD *)(v17 + 668);
              if ( v8[1840] )
                *(_BYTE *)(v17 + 717) = 0;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 8:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                if ( *(_BYTE *)(v17 + 721) == 21 )
                  sub_52800((int *)v17);
                else
                  sub_526BC((int *)v17);
                v5 = *(_DWORD *)(a1 + 804);
              }
              goto LABEL_80;
            }
            if ( v201 )
              *(_BYTE *)(v17 + 719) = v201;
            if ( v11 )
            {
              *(_BYTE *)(v17 + 720) = v11;
              *(_BYTE *)(v17 + 721) = 8;
            }
            if ( *((_BYTE *)v211 + 523) )
            {
              v5 = *(_DWORD *)(a1 + 804);
              goto LABEL_80;
            }
            if ( (*(_WORD *)(a1 + 2182) & 0x10) != 0 )
            {
              v5 = *(_DWORD *)(a1 + 804);
              goto LABEL_80;
            }
            if ( *(_BYTE *)(v17 + 721) != 21 )
              goto LABEL_323;
            goto LABEL_663;
          case 9:
            if ( !*(_DWORD *)(a1 + 2188) && v8[1844] )
            {
              *(_BYTE *)(v17 + 736) = v11 + 1;
              *(_BYTE *)(v17 + 735) = v201 + 1;
            }
            if ( *((_BYTE *)v211 + 523) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v112 = *(unsigned __int8 *)(v17 + 734);
              v113 = *(unsigned __int8 *)(v17 + 735);
              v114 = v112 >= v113;
              v115 = v112 + 1;
              if ( v114 )
                v31 = *(_DWORD *)(v17 + 676);
              *(_BYTE *)(v17 + 734) = v115;
              if ( v114 )
                *(_DWORD *)(v17 + 684) = -v31;
              if ( v115 >= (int)(*(unsigned __int8 *)(v17 + 736) + v113) )
                *(_BYTE *)(v17 + 734) = 0;
              *((_BYTE *)v211 + 524) |= 2u;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0xA:
            if ( !*(_DWORD *)(a1 + 2188) && v8[1844] )
              *(_BYTE *)(v17 + 737) = v8[1844];
            v116 = v211;
            if ( *((_BYTE *)v211 + 523) )
            {
              v5 = *(_DWORD *)(a1 + 804);
              goto LABEL_80;
            }
            v117 = *(unsigned __int8 *)(v17 + 737);
            if ( !*(_BYTE *)(v17 + 737) )
            {
              v5 = *(_DWORD *)(a1 + 804);
              goto LABEL_80;
            }
            v118 = *(_DWORD *)(a1 + 2188) % 3;
            if ( v118 == 1 )
            {
              v182 = v117 >> 4;
              if ( (*(_WORD *)(a1 + 2182) & 8) == 0 )
              {
                v183 = *(unsigned __int8 *)(v17 + 665);
                goto LABEL_661;
              }
            }
            else
            {
              if ( v118 != 2 )
                goto LABEL_360;
              v182 = v117 & 0xF;
              if ( (*(_WORD *)(a1 + 2182) & 8) == 0 )
              {
                v183 = *(unsigned __int8 *)(v17 + 665);
LABEL_661:
                v211[136] = v211[136]
                          - (unsigned int)(8363 * dword_F4004[v183]) / *(_DWORD *)(v211[128] + 4)
                          + (unsigned int)(8363 * dword_F4004[v182 + v183]) / *(_DWORD *)(v211[128] + 4);
                goto LABEL_360;
              }
            }
            v211[136] -= v182 << 6;
LABEL_360:
            *((_BYTE *)v116 + 524) |= 1u;
            v5 = *(_DWORD *)(a1 + 804);
            goto LABEL_80;
          case 0xB:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                if ( *(_BYTE *)(v17 + 721) == 21 )
                  sub_52800((int *)v17);
                else
                  sub_526BC((int *)v17);
                sub_52560((int *)v17);
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 705) = v8[1844];
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v107 = *(unsigned __int8 *)(v17 + 705);
                if ( (v107 & 0xF) == 0xF )
                {
                  *(_DWORD *)(v17 + 676) += (unsigned int)v107 >> 4;
                }
                else if ( v107 >> 4 == 15 )
                {
                  *(_DWORD *)(v17 + 676) -= v107 & 0xF;
                }
                v108 = *(_DWORD *)(v17 + 676);
                if ( v108 <= 64 )
                {
                  if ( v108 < 0 )
                    *(_DWORD *)(v17 + 676) = 0;
                }
                else
                {
                  *(_DWORD *)(v17 + 676) = 64;
                }
                if ( (*(_WORD *)(a1 + 2182) & 0x10) != 0 )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else if ( *(_BYTE *)(v17 + 721) == 21 )
                {
LABEL_663:
                  sub_52800((int *)v17);
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
LABEL_323:
                  sub_526BC((int *)v17);
                  v5 = *(_DWORD *)(a1 + 804);
                }
              }
            }
            goto LABEL_80;
          case 0xC:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( !*((_BYTE *)v211 + 523) )
              {
                sub_52620((int *)v17);
                sub_52560((int *)v17);
              }
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 705) = v8[1844];
              *(_DWORD *)(v17 + 712) = *(_DWORD *)(v17 + 668);
              if ( v8[1840] )
                *(_BYTE *)(v17 + 717) = 0;
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v105 = *(unsigned __int8 *)(v17 + 705);
                if ( (v105 & 0xF) == 0xF )
                {
                  *(_DWORD *)(v17 + 676) += (unsigned int)v105 >> 4;
                }
                else if ( v105 >> 4 == 15 )
                {
                  *(_DWORD *)(v17 + 676) -= v105 & 0xF;
                }
                v106 = *(_DWORD *)(v17 + 676);
                if ( v106 <= 64 )
                {
                  if ( v106 < 0 )
                    *(_DWORD *)(v17 + 676) = 0;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
                  *(_DWORD *)(v17 + 676) = 64;
                  v5 = *(_DWORD *)(a1 + 804);
                }
              }
            }
            goto LABEL_80;
          case 0xD:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v104 = (unsigned __int8)v8[1844];
              *(_DWORD *)(v17 + 692) = v104;
              if ( v104 > 64 )
                *(_DWORD *)(v17 + 692) = 64;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0xE:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
                goto LABEL_80;
              }
              v151 = *(unsigned __int8 *)(v17 + 748);
              if ( (v151 & 0xF) == 0 )
                *(_DWORD *)(v17 + 692) += v151 >> 4;
              if ( !(v151 >> 4) )
                *(_DWORD *)(v17 + 692) -= v151 & 0xF;
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 748) = v8[1844];
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
                goto LABEL_80;
              }
              v102 = *(unsigned __int8 *)(v17 + 748);
              if ( (v102 & 0xF) == 0xF )
              {
                *(_DWORD *)(v17 + 692) += (unsigned int)v102 >> 4;
              }
              else if ( v102 >> 4 == 15 )
              {
                *(_DWORD *)(v17 + 692) -= v102 & 0xF;
              }
            }
            v103 = *(_DWORD *)(v17 + 692);
            if ( v103 <= 64 )
            {
              if ( v103 < 0 )
                *(_DWORD *)(v17 + 692) = 0;
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              *(_DWORD *)(v17 + 692) = 64;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0xF:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v98 = v211;
              if ( v211[128] )
              {
                v99 = *(unsigned __int8 *)(v17 + 758);
                if ( v8[1844] )
                  *(_DWORD *)(v17 + 688) = (unsigned __int8)v8[1844];
                v100 = (*(_DWORD *)(v17 + 688) << 8) + (v99 << 16);
                v101 = *(_DWORD *)(v98[128] + 16) + *(_DWORD *)(v98[128] + 12);
                if ( v100 >= v101 )
                  v100 = v101 - 1;
                v98[138] = v100;
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            goto LABEL_80;
          case 0x10:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( !*((_BYTE *)v211 + 523) )
                sub_525C0((int *)v17);
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(v17 + 706) = v8[1844];
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                v122 = *(unsigned __int8 *)(v17 + 706);
                if ( (v122 & 0xF) == 0xF )
                {
                  *(_DWORD *)(v17 + 680) += (unsigned int)v122 >> 4;
                }
                else if ( v122 >> 4 == 15 )
                {
                  *(_DWORD *)(v17 + 680) -= v122 & 0xF;
                }
                v123 = *(_DWORD *)(v17 + 680);
                if ( v123 <= 64 )
                {
                  if ( v123 < 0 )
                    *(_DWORD *)(v17 + 680) = 0;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
                  *(_DWORD *)(v17 + 680) = 64;
                  v5 = *(_DWORD *)(a1 + 804);
                }
              }
            }
            goto LABEL_80;
          case 0x11:
            if ( !*(_DWORD *)(a1 + 2188) && v8[1844] )
            {
              *(_BYTE *)(v17 + 708) = v11;
              *(_BYTE *)(v17 + 707) = v201;
            }
            v120 = *(_BYTE *)(v17 + 709);
            if ( !v120 )
              goto LABEL_498;
            v121 = v211;
            if ( *((_BYTE *)v211 + 523) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else if ( *(_BYTE *)(v17 + 708) )
            {
              if ( !(*(_BYTE *)(v17 + 709) % *(_BYTE *)(v17 + 708)) )
              {
                if ( *(_BYTE *)(v17 + 707) )
                {
                  switch ( *(_BYTE *)(v17 + 707) )
                  {
                    case 1:
                      --*(_DWORD *)(v17 + 676);
                      goto LABEL_492;
                    case 2:
                      *(_DWORD *)(v17 + 676) -= 2;
                      goto LABEL_492;
                    case 3:
                      *(_DWORD *)(v17 + 676) -= 4;
                      goto LABEL_492;
                    case 4:
                      *(_DWORD *)(v17 + 676) -= 8;
                      goto LABEL_492;
                    case 5:
                      *(_DWORD *)(v17 + 676) -= 16;
                      goto LABEL_492;
                    case 6:
                      goto LABEL_495;
                    case 7:
                      *(int *)(v17 + 676) >>= 1;
                      goto LABEL_492;
                    case 9:
                      ++*(_DWORD *)(v17 + 676);
                      goto LABEL_492;
                    case 0xA:
                      *(_DWORD *)(v17 + 676) += 2;
                      goto LABEL_492;
                    case 0xB:
                      *(_DWORD *)(v17 + 676) += 4;
                      goto LABEL_492;
                    case 0xC:
                      *(_DWORD *)(v17 + 676) += 8;
                      goto LABEL_492;
                    case 0xD:
                      *(_DWORD *)(v17 + 676) += 16;
                      goto LABEL_492;
                    case 0xF:
                      *(_DWORD *)(v17 + 676) *= 2;
                      goto LABEL_492;
                    default:
LABEL_492:
                      v150 = *(_DWORD *)(v17 + 676);
                      if ( v150 <= 64 )
                      {
                        if ( v150 < 0 )
LABEL_495:
                          *(_DWORD *)(v17 + 676) = 0;
                      }
                      else
                      {
                        *(_DWORD *)(v17 + 676) = 64;
                      }
                      *((_BYTE *)v121 + 524) |= 2u;
                      v121 = v211;
                      break;
                  }
                }
                *((_BYTE *)v121 + 524) |= 4u;
                *((_BYTE *)v211 + 524) |= 8u;
                v120 = *(_BYTE *)(v17 + 709);
              }
LABEL_498:
              *(_BYTE *)(v17 + 709) = v120 + 1;
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0x12:
            if ( !*(_DWORD *)(a1 + 2188) )
            {
              if ( v201 )
                *(_BYTE *)(v17 + 723) = v201;
              if ( v11 )
                *(_BYTE *)(v17 + 724) = v11;
            }
            if ( !*((_BYTE *)v211 + 523) )
              sub_52940((int *)v17);
            v5 = *(_DWORD *)(a1 + 804);
            goto LABEL_80;
          case 0x13:
            v109 = (unsigned __int8)v8[1844];
            if ( v8[1844] )
              *(_BYTE *)(v17 + 749) = v109;
            else
              v109 = *(unsigned __int8 *)(v17 + 749);
            v110 = v109 >> 4;
            v111 = v109 & 0xF;
            v5 = v110 - 3;
            switch ( v5 )
            {
              case 0:
                if ( !*(_DWORD *)(a1 + 2188) )
                  *(_BYTE *)(v17 + 751) = v111 & 3;
                v5 = *(_DWORD *)(a1 + 804);
                break;
              case 1:
                if ( !*(_DWORD *)(a1 + 2188) )
                  *(_BYTE *)(v17 + 752) = v111 & 3;
                v5 = *(_DWORD *)(a1 + 804);
                break;
              case 2:
                if ( !*(_DWORD *)(a1 + 2188) )
                  *(_BYTE *)(v17 + 753) = v111 & 3;
                v5 = *(_DWORD *)(a1 + 804);
                break;
              case 3:
                v5 = *(_DWORD *)(a1 + 804);
                if ( !*(_DWORD *)(a1 + 2188) )
                  *(_DWORD *)(a1 + 2212) = v111;
                break;
              case 4:
                switch ( v111 )
                {
                  case 0:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                    {
                      for ( i = *(_DWORD *)v17; v18 != i; i = *(_DWORD *)i )
                      {
                        if ( *(_BYTE *)(i + 523) )
                          *(_BYTE *)(i + 524) |= 0x20u;
                      }
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 1:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      v189 = *(_WORD *)(a1 + 2182);
                      v190 = (v189 & 4) == 0;
                      if ( (v189 & 4) != 0 )
                        v5 = *(_DWORD *)v17;
                      else
                        v5 = *(_DWORD *)(a1 + 804);
                      if ( !v190 )
                      {
                        while ( v18 != v5 )
                        {
                          if ( *(_BYTE *)(v5 + 523) )
                          {
                            v191 = *(unsigned __int8 *)(v5 + 520);
                            v12 = (*(_BYTE *)(v5 + 526) & 1) == 0;
                            *(_BYTE *)(v5 + 652) = 1;
                            if ( v12 )
                            {
                              *(_BYTE *)(v5 + 636) = 1;
                            }
                            else if ( (*(_BYTE *)(*(_DWORD *)(a1 + 1448) + 1492 * v191 + 960) & 4) != 0 )
                            {
                              *(_BYTE *)(v5 + 636) = 1;
                            }
                          }
                          v5 = *(_DWORD *)v5;
                        }
                        v5 = *(_DWORD *)(a1 + 804);
                      }
                    }
                    break;
                  case 2:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                    {
                      for ( j = *(_DWORD *)v17; v18 != j; j = *(_DWORD *)j )
                      {
                        if ( *(_BYTE *)(j + 523) )
                          *(_BYTE *)(j + 636) = 1;
                      }
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 3:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 525) = 0;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 4:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 525) = 1;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 5:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 525) = 2;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 6:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 525) = 3;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 7:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 526) &= ~1u;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  case 8:
                    if ( *(_DWORD *)(a1 + 2188) )
                    {
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    else
                    {
                      if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
                        *((_BYTE *)v211 + 526) |= 1u;
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                    break;
                  default:
                    v5 = *(_DWORD *)(a1 + 804);
                    break;
                }
                break;
              case 5:
                if ( *(_DWORD *)(a1 + 2188) )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else
                {
                  v171 = v211;
                  v172 = 4 * v111;
                  *(_DWORD *)(v17 + 680) = v172;
                  if ( !*((_BYTE *)v171 + 523) )
                  {
                    v171[134] = v172;
                    *((_BYTE *)v171 + 524) |= 4u;
                    *((_BYTE *)v211 + 524) |= 0x40u;
                  }
                  v5 = *(_DWORD *)(a1 + 804);
                }
                break;
              case 6:
                if ( *(_DWORD *)(a1 + 2188) )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else if ( *((_BYTE *)v211 + 523) )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else if ( v111 == 1 )
                {
                  *((_BYTE *)v211 + 524) |= 0x10u;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else if ( v111 )
                {
                  if ( v111 == 14 )
                  {
                    *((_BYTE *)v211 + 524) |= 1u;
                    v211[139] = 1;
                    v5 = *(_DWORD *)(a1 + 804);
                  }
                  else
                  {
                    if ( v111 == 15 )
                    {
                      *((_BYTE *)v211 + 524) |= 1u;
                      v211[139] = -1;
                    }
                    v5 = *(_DWORD *)(a1 + 804);
                  }
                }
                else
                {
                  *((_BYTE *)v211 + 524) |= 0x40u;
                  v5 = *(_DWORD *)(a1 + 804);
                }
                break;
              case 7:
                if ( !*(_DWORD *)(a1 + 2188) )
                  *(_BYTE *)(v17 + 758) = v111;
                v5 = *(_DWORD *)(a1 + 804);
                break;
              case 8:
                if ( *(_DWORD *)(a1 + 2188) )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                else if ( v111 )
                {
                  v178 = *(_DWORD *)(v17 + 744);
                  if ( v178 )
                    *(_DWORD *)(v17 + 744) = v178 - 1;
                  else
                    *(_DWORD *)(v17 + 744) = v111;
                  if ( *(_DWORD *)(v17 + 744) )
                  {
                    v179 = *(_DWORD *)(a1 + 544);
                    v5 = *(_DWORD *)(v17 + 740);
                    if ( v179 )
                      LOBYTE(v19) = 0;
                    *(_DWORD *)(a1 + 2216) = v5;
                    if ( v179 )
                      v111 = *(_DWORD *)(a1 + 2200);
                    else
                      v5 = *(_DWORD *)(a1 + 804);
                    if ( v179 )
                    {
                      for ( k = *(_DWORD *)(v17 + 740); k <= v111; ++k )
                      {
                        v181 = k + (*(_DWORD *)(a1 + 2204) << 8);
                        *(_BYTE *)(v179 + v181) = (_BYTE)v19;
                      }
                      v5 = *(_DWORD *)(a1 + 804);
                    }
                  }
                  else
                  {
                    v5 = *(_DWORD *)(a1 + 804);
                  }
                }
                else
                {
                  *(_DWORD *)(v17 + 740) = *(_DWORD *)(a1 + 2200);
                  v5 = *(_DWORD *)(a1 + 804);
                }
                break;
              case 9:
                v173 = *(_DWORD *)(a1 + 2188);
                if ( v173 )
                {
                  if ( v173 == v111 )
                    goto LABEL_629;
                  v174 = v111 == 0;
                  if ( !v111 )
                    v174 = v173 == 1;
                  if ( v174 )
                  {
LABEL_629:
                    v175 = v211;
                    *(_DWORD *)(v17 + 676) = 0;
                    *((_BYTE *)v175 + 524) |= 0x20u;
                    v5 = *(_DWORD *)(a1 + 804);
                  }
                  else
                  {
                    v5 = *(_DWORD *)(a1 + 804);
                  }
                }
                else
                {
                  v5 = *(_DWORD *)(a1 + 804);
                }
                break;
              case 11:
                v176 = *(_DWORD *)(a1 + 2188);
                v177 = v176 == 0;
                if ( v176 )
                  v5 = *(_DWORD *)(a1 + 804);
                else
                  v176 = *(_DWORD *)(a1 + 2192);
                if ( v177 )
                {
                  v5 = *(_DWORD *)(a1 + 804);
                  *(_DWORD *)(a1 + 2208) = v176 * v111;
                }
                break;
              default:
                v5 = *(_DWORD *)(a1 + 804);
                break;
            }
            goto LABEL_80;
          case 0x14:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( (unsigned __int8)v8[1844] > 0x1Fu )
              {
                v5 = *(_DWORD *)(a1 + 804);
                goto LABEL_80;
              }
            }
            else
            {
              v119 = (unsigned __int8)v8[1844];
              if ( v119 > 0x1F )
              {
                sub_2B664(a1, v119);
                v5 = *(_DWORD *)(a1 + 804);
                goto LABEL_80;
              }
            }
            if ( v201 )
            {
              if ( v11 == 1 )
                sub_2B664(a1, *(_DWORD *)(a1 + 2196) + 1);
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              sub_2B664(a1, *(_DWORD *)(a1 + 2196) - v11);
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0x15:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                if ( *(_BYTE *)(v17 + 721) == 21 )
                  sub_52800((int *)v17);
                else
                  sub_526BC((int *)v17);
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            else
            {
              if ( v201 )
                *(_BYTE *)(v17 + 719) = v201;
              if ( v11 )
              {
                *(_BYTE *)(v17 + 720) = v11;
                *(_BYTE *)(v17 + 721) = 21;
              }
              if ( *((_BYTE *)v211 + 523) )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else if ( (*(_WORD *)(a1 + 2182) & 0x10) != 0 )
              {
                v5 = *(_DWORD *)(a1 + 804);
              }
              else
              {
                if ( *(_BYTE *)(v17 + 721) == 21 )
                  sub_52800((int *)v17);
                else
                  sub_526BC((int *)v17);
                v5 = *(_DWORD *)(a1 + 804);
              }
            }
            goto LABEL_80;
          case 0x16:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              v84 = (unsigned __int8)v8[1844];
              *(_DWORD *)(a1 + 2176) = v84;
              if ( v84 > 128 )
                *(_DWORD *)(a1 + 2176) = 128;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0x17:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v152 = *(unsigned __int8 *)(a1 + 2180);
              if ( (v152 & 0xF) == 0 )
                *(_DWORD *)(a1 + 2176) += v152 >> 4;
              if ( !(v152 >> 4) )
                *(_DWORD *)(a1 + 2176) -= v152 & 0xF;
            }
            else
            {
              if ( v8[1844] )
                *(_BYTE *)(a1 + 2180) = v8[1844];
              v82 = *(unsigned __int8 *)(a1 + 2180);
              if ( (v82 & 0xF) == 0xF )
              {
                *(_DWORD *)(a1 + 2176) += (unsigned int)v82 >> 4;
              }
              else if ( v82 >> 4 == 15 )
              {
                *(_DWORD *)(a1 + 2176) -= v82 & 0xF;
              }
            }
            v83 = *(_DWORD *)(a1 + 2176);
            if ( v83 <= 128 )
            {
              if ( v83 < 0 )
                *(_DWORD *)(a1 + 2176) = 0;
              v5 = *(_DWORD *)(a1 + 804);
            }
            else
            {
              *(_DWORD *)(a1 + 2176) = 128;
              v5 = *(_DWORD *)(a1 + 804);
            }
            goto LABEL_80;
          case 0x18:
            if ( *(_DWORD *)(a1 + 2188) )
            {
              v5 = *(_DWORD *)(a1 + 804);
LABEL_80:
              ++v9;
              v8 += 5;
              ++v7;
              v6 += 4;
              if ( v5 <= v9 )
                goto LABEL_87;
              goto LABEL_81;
            }
            v34 = v211;
            ++v9;
            v35 = (unsigned __int8)v8[1844];
            ++v7;
            v8 += 5;
            v6 += 4;
            v36 = *((unsigned __int8 *)v211 + 523);
            v37 = v35 >> 2;
            *(_DWORD *)(v17 + 680) = v37;
            if ( !v36 )
            {
              v34[134] = v37;
              *((_BYTE *)v34 + 524) |= 4u;
              *((_BYTE *)v211 + 524) |= 0x40u;
            }
            v5 = *(_DWORD *)(a1 + 804);
            if ( v5 <= v9 )
              goto LABEL_87;
LABEL_81:
            v4 = *(_DWORD *)(a1 + 2188);
            break;
          case 0x19:
            if ( !*(_DWORD *)(a1 + 2188) )
            {
              if ( v201 )
                *(_BYTE *)(v17 + 732) = v201;
              if ( v11 )
                *(_BYTE *)(v17 + 733) = v11;
            }
            if ( !*((_BYTE *)v211 + 523) )
              sub_52A58((int *)v17);
            v5 = *(_DWORD *)(a1 + 804);
            goto LABEL_80;
          default:
            v5 = *(_DWORD *)(a1 + 804);
            goto LABEL_80;
        }
      }
      v203 = 1;
      goto LABEL_26;
    }
LABEL_87:
    if ( a2 && v5 > 0 )
    {
      v38 = a1;
      v202 = 0;
      v204 = a1 + 1295;
      while ( 1 )
      {
        v39 = *(char *)++v204;
        if ( v39 >= 0 )
        {
          v40 = *(_DWORD *)(v38 + 808);
          v41 = *(_DWORD *)v40;
          if ( v40 != *(_DWORD *)v40 )
            break;
        }
LABEL_178:
        v38 += 4;
        if ( v5 <= ++v202 )
          return 0;
      }
      v42 = (_DWORD *)(v38 + 15760);
      while ( 1 )
      {
        v43 = *(_DWORD *)v41;
        if ( !*(_DWORD *)(v41 + 512) )
          *(_BYTE *)(v41 + 524) &= ~8u;
        v44 = *(_WORD *)(a1 + 2182) & 4;
        if ( v44 )
        {
          v44 = *(_DWORD *)(a1 + 1448) + 1492 * *(unsigned __int8 *)(v41 + 520);
          if ( (*(_BYTE *)(v41 + 526) & 1) != 0 )
          {
            if ( *(_BYTE *)(v41 + 584) )
            {
              v45 = *(_DWORD *)(v41 + 576);
              *(_BYTE *)(v41 + 636) = 1;
              if ( !v45 )
                *(_BYTE *)(v41 + 524) |= 0x20u;
            }
            else
            {
              sub_52B80(
                a1,
                (int *)(v41 + 564),
                v41,
                *(unsigned __int8 *)(v44 + 961),
                v44 + 962,
                *(unsigned __int8 *)(v44 + 960),
                *(unsigned __int8 *)(v44 + 1043),
                *(unsigned __int8 *)(v44 + 1044),
                *(unsigned __int8 *)(v44 + 1045),
                *(unsigned __int8 *)(v44 + 1046),
                2);
            }
          }
          v46 = *(unsigned __int8 *)(v44 + 1047);
          if ( (v46 & 1) != 0 && !*(_BYTE *)(v41 + 608) )
            sub_52B80(
              a1,
              (int *)(v41 + 588),
              v41,
              *(unsigned __int8 *)(v44 + 1048),
              v44 + 1050,
              v46,
              *(unsigned __int8 *)(v44 + 1131),
              *(unsigned __int8 *)(v44 + 1132),
              *(unsigned __int8 *)(v44 + 1133),
              *(unsigned __int8 *)(v44 + 1134),
              4);
          if ( (*(_BYTE *)(v44 + 1135) & 1) != 0 && !*(_BYTE *)(v41 + 632) )
            sub_52DE8(a1, v41, (_BYTE *)v44, *(unsigned __int8 *)(v40 + 665));
          if ( *(_BYTE *)(v41 + 636) )
          {
            v47 = *(_DWORD *)(v41 + 640) - *(unsigned __int16 *)(v44 + 1228);
            *(_DWORD *)(v41 + 640) = v47;
            if ( v47 >= 0 )
            {
              if ( v47 )
              {
                *(_BYTE *)(v41 + 524) |= 2u;
                goto LABEL_111;
              }
            }
            else
            {
              *(_DWORD *)(v41 + 640) = 0;
            }
            *(_BYTE *)(v41 + 524) |= 0x20u;
          }
        }
LABEL_111:
        sub_53474(a1, v41);
        if ( !(*(_DWORD *)(v41 + 544) + *(_DWORD *)(v41 + 528)) )
          *(_BYTE *)(v41 + 524) &= ~1u;
        if ( *(_BYTE *)(v41 + 523) )
        {
          v50 = 0;
        }
        else
        {
          v50 = *(_DWORD *)(v40 + 684);
          *(_DWORD *)(v41 + 532) = *(_DWORD *)(v40 + 676);
        }
        v51 = *(_BYTE *)(v41 + 524);
        if ( (v51 & 8) != 0 )
        {
          if ( v44 )
          {
            v53 = *(_DWORD *)(v44 + 1480);
            v52 = (v53 >> 7) & 1;
            if ( (*(_BYTE *)(v44 + 1135) & 0x10) == 0 && v53 == 255 )
              v52 = 0;
            v54 = *(unsigned __int8 *)(v44 + 1488);
            v55 = (v54 & 0x80) == 0;
            if ( (v54 & 0x80) != 0 )
              v54 &= 0x7Fu;
            else
              v49 = 0;
            if ( !v55 )
              v49 = *(_DWORD *)(a1 + 4 * (v54 + 3889));
          }
          else
          {
            v49 = 0;
            v52 = 0;
          }
          if ( *v42 )
            v49 = *(_DWORD *)(a1 + 4 * (*v42 + 3889));
          if ( v49 && (*(_DWORD *)(v49 + 112) & 1) != 0 )
            v49 = 0;
          sub_2BC10((_DWORD *)a1, *(_DWORD ***)(v41 + 512), v41, v52, v49);
          if ( *(int *)(v41 + 556) < 0 )
            sub_23140(v41 + 24, *(_DWORD *)(**(_DWORD **)(v41 + 512) + 40) - 1, 2);
          v51 = *(_BYTE *)(v41 + 524);
        }
        if ( (v51 & 2) != 0 )
        {
          if ( (*(_WORD *)(a1 + 2182) & 4) != 0 )
          {
            v56 = *(_DWORD *)(a1 + 2172);
            v57 = *(_DWORD *)(a1 + 2176);
            v58 = v50 + *(_DWORD *)(v41 + 532);
            v59 = (float)((float)((float)((float)*(int *)(v41 + 576) * (float)*(int *)(v41 + 640)) * 1.7764e-15)
                        * (float)*(int *)(v41 + 560))
                * (float)*(int *)(v40 + 692);
          }
          else
          {
            v57 = *(_DWORD *)(a1 + 2176);
            v56 = *(_DWORD *)(a1 + 2172);
            v58 = v50 + *(_DWORD *)(v41 + 532);
            v59 = (float)((float)*(int *)(v41 + 560) * (float)*(int *)(v40 + 692)) * 1.1642e-10;
          }
          sub_25BC4(
            v41 + 24,
            (float)((float)((float)(v59 * (float)v57) * (float)v56) * (float)v58) * *(float *)(v40 + 696),
            0);
          v51 = *(_BYTE *)(v41 + 524);
        }
        if ( (v51 & 4) != 0 )
        {
          v60 = *(_WORD *)(a1 + 2182);
          if ( (v60 & 4) != 0 )
          {
            v61 = *(_DWORD *)(v41 + 536);
            v48 = *(_DWORD *)(v41 + 548);
          }
          else
          {
            v61 = *(_DWORD *)(v41 + 548);
          }
          if ( (v60 & 4) != 0 )
          {
            v62 = *(_DWORD *)(v41 + 600);
            v61 += v48;
          }
          else
          {
            v62 = *(_DWORD *)(v41 + 536);
          }
          sub_21724((int *)(v41 + 24), (float)((float)(v61 + v62) * 0.031746) - 1.0, 1);
          v51 = *(_BYTE *)(v41 + 524);
        }
        if ( (v51 & 1) == 0 )
          goto LABEL_155;
        v63 = *(_WORD *)(a1 + 2182);
        if ( (v63 & 4) == 0 || (*(_BYTE *)(v44 + 1135) & 0x10) != 0 )
        {
          v64 = *(_DWORD *)(v41 + 544) + *(_DWORD *)(v41 + 528);
          if ( (v63 & 8) == 0 )
          {
LABEL_487:
            v67 = 14317056 / v64;
            goto LABEL_152;
          }
        }
        else
        {
          v64 = *(_DWORD *)(v41 + 544) + *(_DWORD *)(v41 + 528) - *(_DWORD *)(v41 + 624);
          if ( (v63 & 8) == 0 )
            goto LABEL_487;
        }
        v65 = (float)(3840.0 - (float)v64) * 0.00130208333;
        v66 = pow(2.0, v65);
        v67 = (int)(float)(v66 * 8363.0);
LABEL_152:
        if ( *(int *)(v41 + 556) < 0 )
          v67 = -v67;
        sub_23034(v41 + 24, (float)v67);
LABEL_155:
        if ( v44 )
        {
          v68 = *(_DWORD *)(v44 + 1480);
          if ( ((*(_BYTE *)(v44 + 1135) & 0x10) != 0 || v68 != 255) && (v68 & 0x80) != 0 )
          {
            if ( (*(_BYTE *)(v44 + 1135) & 0x10) != 0 )
              v69 = *(_DWORD *)(v41 + 624) / 4 + 256;
            else
              v69 = 512;
            LODWORD(v70) = 0;
            if ( (*(_WORD *)(a1 + 2182) & 0x1000) != 0 )
              v71 = 0.000097656;
            else
              v71 = 0.00008138;
            HIDWORD(v70) = 0x40000000;
            v72 = pow(v70, (float)((float)((float)((*(_DWORD *)(v44 + 1480) & 0x7Fu) * v69) * v71) + 0.25));
            v73 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 264);
            v74 = *(_DWORD *)(v44 + 1484) & 0x7F;
            v76 = 120.0;
            if ( (float)(v72 * 110.0) >= 120.0 )
              v76 = v72 * 110.0;
            if ( v76 > 20000.0 )
              v76 = 20000.0;
            if ( (float)(v76 + v76) > (float)v73 )
              v76 = (float)v73 * 0.5;
            v75 = *(_DWORD *)(*(_DWORD *)(a1 + 1080) + 4 * *(_DWORD *)(v41 + 76));
            (*(void (__fastcall **)(int, _DWORD, float))(*(_DWORD *)v75 + 52))(v75, 0, COERCE_FLOAT(LODWORD(v76)));
            v77 = *(_DWORD *)(*(_DWORD *)(a1 + 1080) + 4 * *(_DWORD *)(v41 + 76));
            (*(void (__fastcall **)(int, int, float))(*(_DWORD *)v77 + 52))(v77, 1, (float)(unsigned int)v74);
          }
        }
        if ( (*(_BYTE *)(v41 + 524) & 0x20) != 0 )
        {
          v78 = *(_DWORD *)(a1 + 1080);
          if ( v78 )
          {
            v79 = *(_DWORD *)(v78 + 4 * *(_DWORD *)(v41 + 76));
            (*(void (__fastcall **)(int))(*(_DWORD *)v79 + 44))(v79);
          }
          sub_26EDC((_DWORD *)(v41 + 24), 4);
          sub_3B60C(*(_DWORD *)(a1 + 20), 1, 0);
          *(_DWORD *)(v41 + 552) = 0;
        }
        v80 = (int *)v41;
        *(_BYTE *)(v41 + 524) = 0;
        v41 = v43;
        sub_2BD98(v80);
        if ( v40 == v43 )
        {
          v5 = *(_DWORD *)(a1 + 804);
          goto LABEL_178;
        }
      }
    }
  }
  return 0;
}
