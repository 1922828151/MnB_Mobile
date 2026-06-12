/*
 * func-name: sub_6EFA4
 * func-address: 0x6efa4
 * export-type: decompile
 * callers: 0x70488
 * callees: 0x12938, 0x12adc, 0x1dfa0, 0x24a44, 0x27250, 0x27454, 0x27600, 0x2bee0, 0x3cea4, 0x473a0, 0x6eb30, 0x9f1e0, 0xa483c, 0xa52b0, 0xa57e4, 0xa581c, 0xa5854, 0xa588c, 0xa58fc, 0xa5934, 0xa596c, 0xa8de8, 0xaa1a8, 0xaa1c4, 0xaa2f8
 */

int __fastcall sub_6EFA4(int a1, __int16 a2, int a3)
{
  int v3; // r5
  int v4; // r0
  int v7; // r6
  int *v9; // lr
  int v10; // r0
  int v11; // r3
  int v12; // r0
  int v13; // r0
  __int16 v14; // r1
  int v15; // r0
  char v16; // lr
  int v17; // r9
  unsigned int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r3
  _DWORD *v22; // r0
  int v23; // r0
  _BYTE *v24; // r9
  signed int v25; // r1
  int v26; // r3
  _BYTE *v27; // r2
  int v28; // r3
  int v29; // r0
  int v30; // r3
  signed int v31; // r0
  unsigned int v32; // t1
  int v33; // r2
  int v34; // r3
  int v35; // r3
  int v36; // r2
  int v37; // r11
  _DWORD *v38; // r9
  int v39; // r8
  int v40; // r1
  int v41; // r0
  int v42; // r0
  int v43; // r1
  char v44; // r3
  unsigned int v45; // r2
  int v46; // r4
  FMOD::SystemI *v47; // r8
  int v48; // r11
  int v49; // r2
  int v50; // r9
  int v51; // r1
  int *v52; // r2
  int v53; // r0
  int v54; // r6
  int v55; // r7
  char *v56; // r8
  int v57; // r7
  int v58; // r0
  int v59; // r11
  int v60; // r0
  char v61; // r3
  char *v62; // r0
  int v63; // r1
  int v64; // r2
  bool v65; // cc
  int v66; // r1
  int v67; // r9
  int v68; // r12
  int *v69; // r11
  int v70; // r0
  int v71; // r1
  int v72; // r0
  unsigned int v73; // r4
  int v74; // r8
  int v75; // r0
  int v76; // r7
  int v77; // r5
  int v78; // r2
  _DWORD *k; // r3
  char v80; // t1
  FMOD::SystemI *v81; // lr
  int v82; // r0
  int v83; // r7
  unsigned int m; // r8
  int v85; // r4
  char *v86; // r2
  int v87; // r3
  char v88; // t1
  unsigned int n; // r3
  bool v90; // zf
  unsigned int v91; // r4
  int v92; // r8
  int v93; // r0
  int v94; // r7
  int v95; // r5
  _BYTE *v96; // r3
  int v97; // r2
  __int16 v98; // t1
  int v99; // r0
  int v100; // r3
  int v101; // r2
  int v102; // r3
  int v103; // r2
  _DWORD *v104; // r3
  int v105; // r2
  int v106; // r0
  int v107; // r7
  unsigned int j; // r8
  int v109; // r4
  _BYTE *v110; // r2
  int v111; // r3
  __int16 v112; // t1
  unsigned int v113; // r3
  int v114; // r1
  int v116; // r2
  int v117; // r3
  int v118; // r12
  int v119; // r0
  float v120; // s15
  int v121; // r2
  int v122; // r12
  int *v123; // r0
  int v124; // r0
  int v125; // r7
  int v126; // r11
  _DWORD *v127; // r3
  int v128; // r11
  int v129; // r0
  int v130; // r7
  signed int v131; // r9
  int v132; // r2
  int v133; // r3
  int v134; // r0
  _DWORD *v135; // [sp+14h] [bp-BB4h]
  int v136; // [sp+14h] [bp-BB4h]
  _DWORD *v137; // [sp+14h] [bp-BB4h]
  _DWORD *v138; // [sp+18h] [bp-BB0h]
  char *s; // [sp+1Ch] [bp-BACh]
  __int16 *v140; // [sp+20h] [bp-BA8h]
  int v141; // [sp+24h] [bp-BA4h]
  int i; // [sp+28h] [bp-BA0h]
  _BYTE *v143; // [sp+2Ch] [bp-B9Ch]
  _BYTE *v144; // [sp+30h] [bp-B98h]
  FMOD::SystemI *v145; // [sp+34h] [bp-B94h]
  int v146; // [sp+44h] [bp-B84h]
  int v147; // [sp+48h] [bp-B80h]
  __int16 v148; // [sp+58h] [bp-B70h]
  int v149; // [sp+5Ch] [bp-B6Ch]
  _BYTE v150[2]; // [sp+62h] [bp-B66h] BYREF
  _BYTE v151[12]; // [sp+64h] [bp-B64h] BYREF
  __int16 v152; // [sp+462h] [bp-766h] BYREF
  _WORD v153[6]; // [sp+464h] [bp-764h] BYREF
  _DWORD v154[125]; // [sp+72Ch] [bp-49Ch] BYREF
  _BYTE v155[392]; // [sp+928h] [bp-2A0h] BYREF
  FMOD::SystemI *v156[34]; // [sp+AB8h] [bp-110h] BYREF
  _BYTE v157[32]; // [sp+B40h] [bp-88h] BYREF
  _BYTE v158[16]; // [sp+B60h] [bp-68h] BYREF
  int v159; // [sp+B7Ch] [bp-4Ch] BYREF
  int v160; // [sp+B80h] [bp-48h] BYREF
  unsigned int v161; // [sp+B84h] [bp-44h] BYREF
  int v162; // [sp+B88h] [bp-40h] BYREF
  int v163; // [sp+B8Ch] [bp-3Ch] BYREF
  int v164; // [sp+B90h] [bp-38h] BYREF
  int v165; // [sp+B94h] [bp-34h] BYREF
  unsigned __int16 v166; // [sp+B98h] [bp-30h] BYREF
  unsigned __int16 v167; // [sp+B9Ah] [bp-2Eh] BYREF
  unsigned __int16 v168; // [sp+B9Ch] [bp-2Ch] BYREF
  char v169; // [sp+B9Eh] [bp-2Ah] BYREF
  unsigned __int8 v170; // [sp+B9Fh] [bp-29h] BYREF
  char v171; // [sp+BA0h] [bp-28h] BYREF

  v3 = a1;
  v4 = *(_DWORD *)(a1 + 272);
  if ( !*(_DWORD *)(v4 + 396) )
    return 25;
  v9 = *(int **)(v3 + 24);
  *(_DWORD *)(v3 + 68) = 16;
  *(_DWORD *)(v3 + 268) = 0;
  *(_DWORD *)(v3 + 28) = 0;
  *(_DWORD *)(v3 + 32) = 0;
  _data_start = v9;
  v7 = sub_A483C(v4, 0, 0);
  if ( !v7 )
  {
    v7 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(v3 + 272) + 12))(*(_DWORD *)(v3 + 272), &v164);
    if ( !v7 )
    {
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), 44, 0);
      if ( !v7 )
      {
        v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &v165, 1, 4, 0);
        if ( !v7 )
        {
          v10 = sub_AA2F8(&v165, "SCRM", 4);
          if ( v10 )
            return 25;
          v11 = v3 + 804;
          s = (char *)(v3 + 804);
          do
          {
            ++v10;
            *(_DWORD *)(v11 + 4) = 0;
            v11 += 4;
          }
          while ( v10 != 64 );
          *(_BYTE *)(v3 + 1424) = 64;
          *(_DWORD *)(v3 + 536) = 0;
          *(_DWORD *)(v3 + 2168) = 1061997773;
          *(_DWORD *)(v3 + 2164) = 1065353216;
          *(_DWORD *)(v3 + 1432) = 0;
          *(_DWORD *)(v3 + 2160) = 0;
          *(_DWORD *)(v3 + 1288) = 6;
          v12 = *(_DWORD *)(v3 + 272);
          *(_DWORD *)(v3 + 1292) = 125;
          v7 = sub_A483C(v12, 0, 0);
          if ( v7 )
            return v7;
          v141 = v3 + 277;
          v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 277, 1, 28, 0);
          if ( v7 )
            return v7;
          v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
          if ( v7 )
            return v7;
          v7 = sub_A483C(*(_DWORD *)(v3 + 272), 32, 0);
          if ( v7 )
            return v7;
          v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v167);
          if ( v7 )
            return v7;
          v7 = sub_A57E4(*(_DWORD *)(v3 + 272), v3 + 1444);
          if ( v7 )
            return v7;
          v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v166);
          if ( v7 )
            return v7;
          v13 = sub_A5854(*(_DWORD *)(v3 + 272), &v168);
          v7 = v13;
          if ( v13 )
            return v7;
          if ( (v168 & 0x40) != 0 )
            LOWORD(v13) = 1;
          else
            v14 = 0;
          *(_WORD *)(v3 + 2182) = (v168 & 0x40) != 0 ? v13 : v14;
          v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v168);
          if ( v7 )
            return v7;
          v15 = *(_DWORD *)(v3 + 272);
          if ( v168 << 20 == 314572800 )
            *(_WORD *)(v3 + 2182) = 1;
          v7 = sub_A483C(v15, 44, 0);
          if ( v7 )
            return v7;
          v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &v165, 1, 4, 0);
          if ( v7 )
            return v7;
          if ( sub_AA2F8(&v165, "SCRM", 4) )
            return 25;
          v7 = sub_A596C(*(_DWORD *)(v3 + 272), v3 + 1424);
          if ( !v7 )
          {
            v7 = sub_A588C(*(_DWORD *)(v3 + 272), v3 + 1288);
            if ( !v7 )
            {
              v16 = v3;
              v7 = sub_A58FC(*(_DWORD *)(v3 + 272), v3 + 1292);
              if ( !v7 )
              {
                v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v169);
                if ( !v7 )
                {
                  v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
                  if ( !v7 )
                  {
                    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v170);
                    if ( !v7 )
                    {
                      v7 = sub_A483C(*(_DWORD *)(v3 + 272), 64, 0);
                      if ( !v7 )
                      {
                        v17 = 0;
                        *(_DWORD *)(v3 + 804) = 0;
                        memset(v157, 255, sizeof(v157));
                        do
                        {
                          v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v162);
                          if ( v7 )
                            return v7;
                          v18 = (unsigned __int8)v162;
                          if ( (unsigned __int8)v162 <= 0xFu )
                          {
                            v19 = *(_DWORD *)(v3 + 804);
                            if ( (unsigned __int8)v162 > 7u )
                              v16 = -1;
                            v20 = v3 + v19;
                            v157[v17] = v19;
                            v21 = v19 + 1;
                            if ( v18 > 7 )
                              *(_BYTE *)(v20 + 1296) = v16;
                            else
                              *(_BYTE *)(v20 + 1296) = 0;
                            *(_DWORD *)(v3 + 804) = v21;
                          }
                          ++v17;
                        }
                        while ( v17 != 32 );
                        v7 = sub_9F1E0(v3);
                        if ( !v7 )
                        {
                          while ( 1 )
                          {
                            v65 = v7++ < *(_DWORD *)(v3 + 804);
                            if ( !v65 )
                              break;
                            v22 = (_DWORD *)sub_A8DE8(_data_start[1], 760, "../src/fmod_codec_s3m.cpp", 1762, 0);
                            *v22 = v22;
                            v22[1] = v22;
                            v22[2] = 0;
                            v135 = v22;
                            sub_24A44(v22 + 6);
                            *((_DWORD *)s + 1) = v135;
                            s += 4;
                          }
                          v23 = sub_A483C(*(_DWORD *)(v3 + 272), 96, 0);
                          v7 = v23;
                          if ( !v23 )
                          {
                            v24 = (_BYTE *)(v3 + 548);
                            v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 548, 1, v167, 0);
                            if ( !v7 )
                            {
                              v25 = 0;
                              *(_DWORD *)(v3 + 1428) = 0;
                              v26 = v167;
                              *(_DWORD *)(v3 + 1432) = 0;
                              v27 = (_BYTE *)(v3 + v26 + 548);
                              while ( v24 != v27 )
                              {
                                v28 = *(_DWORD *)(v3 + 1428);
                                v29 = v3 + v28;
                                v30 = v28 + 1;
                                *(_BYTE *)(v29 + 548) = *v24;
                                v32 = (unsigned __int8)*v24++;
                                v31 = v32;
                                if ( v32 <= 0xFD )
                                {
                                  *(_DWORD *)(v3 + 1428) = v30;
                                  if ( v31 > v25 )
                                  {
                                    v25 = v31;
                                    *(_DWORD *)(v3 + 1432) = v31;
                                  }
                                }
                              }
                              v33 = *(_DWORD *)(v3 + 1444);
                              v34 = v166;
                              *(_DWORD *)(v3 + 1432) = v25 + 1;
                              v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v153, 2, v34 + v33, 0);
                              if ( !v7 )
                              {
                                if ( v170 != 252 )
                                {
LABEL_62:
                                  if ( v169 >= 0 )
                                  {
                                    v35 = 0;
                                    v36 = v3 + 1295;
                                    do
                                    {
                                      ++v35;
                                      *(_BYTE *)++v36 = 0x80;
                                    }
                                    while ( v35 != 32 );
                                  }
                                  v149 = a3;
                                  v140 = &v152;
                                  v37 = 0;
                                  v38 = (_DWORD *)(v3 + 2224);
                                  v143 = v155;
                                  v138 = (_DWORD *)(v3 + 2224);
                                  v144 = v155;
                                  v148 = a2;
                                  while ( v37 < *(_DWORD *)(v3 + 1444) )
                                  {
                                    v39 = 52 * v37;
                                    memset((void *)(v3 + 52 * v37 + 2224), 0, 0x34u);
                                    v40 = (unsigned __int16)v140[1];
                                    ++v140;
                                    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 16 * v40, 0);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 13, 1);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v163);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v168);
                                    if ( v7 )
                                      return v7;
                                    v147 = (unsigned __int8)v163;
                                    v146 = v168;
                                    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &v161, 4, 1, 0);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 52 * v37 + 2232 + 4, 4, 1, 0);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + v39 + 2240, 4, 1, 0);
                                    if ( v7 )
                                      return v7;
                                    v41 = *(_DWORD *)(v3 + 272);
                                    v38[4] -= v38[3];
                                    v7 = sub_A596C(v41, v3 + 52 * v37 + 2232);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A5854(*(_DWORD *)(v3 + 272), 0);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v162);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A581C(*(_DWORD *)(v3 + 272), v3 + v39 + 2224 + 4);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 14, 1);
                                    if ( v7 )
                                      return v7;
                                    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v158, 28, 1, 0);
                                    if ( v7 )
                                      return v7;
                                    sprintf((char *)v154, "Sample name %d", v37);
                                    v7 = sub_9F1E0(v3);
                                    if ( v7 )
                                      return v7;
                                    v42 = sub_A483C(*(_DWORD *)(v3 + 272), 4, 1);
                                    v7 = v42;
                                    if ( v42 )
                                      return v7;
                                    v44 = v162;
                                    if ( (v162 & 1) != 0 && (v45 = v38[4], v45 > 2) )
                                    {
                                      v46 = 74;
                                    }
                                    else
                                    {
                                      v44 = v162;
                                      v38[3] = 0;
                                      v46 = 73;
                                      v45 = v161;
                                      v38[4] = v161;
                                    }
                                    if ( (v44 & 4) != 0 )
                                    {
                                      v43 = 2;
                                      v45 = v161;
                                    }
                                    else
                                    {
                                      v42 = 1;
                                    }
                                    if ( (v44 & 4) != 0 )
                                    {
                                      v145 = (FMOD::SystemI *)v43;
                                      v161 = 2 * v45;
                                    }
                                    else
                                    {
                                      v145 = (FMOD::SystemI *)v42;
                                    }
                                    if ( (v44 & 2) != 0 )
                                    {
                                      v47 = (FMOD::SystemI *)(&dword_0 + 2);
                                      v161 *= 2;
                                    }
                                    else
                                    {
                                      v47 = (FMOD::SystemI *)(&dword_0 + 1);
                                    }
                                    if ( v161 )
                                    {
                                      memset(v156, 0, sizeof(v156));
                                      v156[0] = (FMOD::SystemI *)&dword_88;
                                      v156[1] = (FMOD::SystemI *)v161;
                                      v156[3] = v47;
                                      v81 = (FMOD::SystemI *)v38[1];
                                      v82 = *(_DWORD *)(v3 + 20);
                                      v156[5] = v145;
                                      v156[4] = v81;
                                      v7 = sub_473A0(v82, 0, v46 | 0x400, v156, (_DWORD *)(v3 + 52 * v37 + 2224));
                                      if ( v7 )
                                        return v7;
                                      if ( (v46 & 2) != 0 )
                                      {
                                        v7 = (*(int (__fastcall **)(_DWORD, _DWORD, int, int, int, int, _DWORD))(*(_DWORD *)*v38 + 172))(
                                               *v38,
                                               v38[3],
                                               2,
                                               v38[3] + v38[4] - 1,
                                               2,
                                               3,
                                               0);
                                        if ( v7 )
                                          return v7;
                                      }
                                    }
                                    ++v37;
                                    v38 += 13;
                                    *((_DWORD *)v144 + 1) = v146 + (v147 << 16);
                                    v144 += 4;
                                  }
                                  v50 = 0;
                                  v51 = v166;
                                  v52 = _data_start;
                                  if ( v166 < *(int *)(v3 + 1432) )
                                    v51 = *(_DWORD *)(v3 + 1432);
                                  *(_DWORD *)(v3 + 1436) = v51;
                                  v53 = sub_A8DE8(v52[1], 8 * v51, "../src/fmod_codec_s3m.cpp", 2017, 0);
                                  *(_DWORD *)(v3 + 536) = v53;
                                  if ( !v53 )
                                    return 43;
LABEL_108:
                                  v54 = v166;
                                  if ( v50 >= v166 )
                                  {
                                    v66 = *(_DWORD *)(v3 + 1432);
                                    if ( v66 > v166 )
                                    {
                                      v67 = 8 * v166;
                                      v68 = 64;
                                      while ( 1 )
                                      {
                                        v65 = v54++ < v66;
                                        if ( !v65 )
                                          break;
                                        v69 = (int *)(*(_DWORD *)(v3 + 536) + v67);
                                        *v69 = v68;
                                        v67 += 8;
                                        v136 = v68;
                                        v70 = sub_A8DE8(
                                                _data_start[1],
                                                320 * *(_DWORD *)(v3 + 804),
                                                "../src/fmod_codec_s3m.cpp",
                                                2172,
                                                0);
                                        v69[1] = v70;
                                        v68 = v136;
                                        if ( !v70 )
                                          return 43;
                                        v66 = *(_DWORD *)(v3 + 1432);
                                      }
                                    }
                                    for ( i = 0; i < *(_DWORD *)(v3 + 1444); ++i )
                                    {
                                      v71 = *((_DWORD *)v143 + 1);
                                      v143 += 4;
                                      v7 = sub_A483C(*(_DWORD *)(v3 + 272), 16 * v71, 0);
                                      if ( v7 )
                                        return v7;
                                      if ( *v138 )
                                      {
                                        v7 = (*(int (__fastcall **)(_DWORD, int *, int))(*(_DWORD *)*v138 + 92))(
                                               *v138,
                                               &v159,
                                               4);
                                        if ( v7 )
                                          return v7;
                                        v7 = (*(int (__fastcall **)(_DWORD, _DWORD, int, int *, int *, unsigned int *, int *))(*(_DWORD *)*v138 + 28))(
                                               *v138,
                                               0,
                                               v159,
                                               &v163,
                                               &v162,
                                               &v161,
                                               &v160);
                                        if ( v7 )
                                          return v7;
                                        if ( v163 && v161 )
                                        {
                                          v72 = *v138;
                                          if ( *(_DWORD *)(*v138 + 24) == 2 )
                                          {
                                            if ( *(_DWORD *)(v72 + 68) == 1 )
                                            {
                                              v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v163, 2, v161 >> 1, 0);
                                            }
                                            else
                                            {
                                              v91 = v161 >> 2;
                                              v92 = 0;
                                              v93 = 0;
                                              v94 = v3;
                                              while ( v91 )
                                              {
                                                if ( v91 >= 0x200 )
                                                  v95 = 512;
                                                else
                                                  v95 = v91;
                                                v93 = sub_A52B0(*(_DWORD *)(v94 + 272), v151, 2, v95, 0);
                                                v96 = v150;
                                                v97 = 4 * v92;
                                                while ( v96 != &v150[2 * v95] )
                                                {
                                                  v98 = *((_WORD *)v96 + 1);
                                                  v96 += 2;
                                                  *(_WORD *)(v163 + v97) = v98;
                                                  v97 += 4;
                                                }
                                                v92 += v95;
                                                v91 -= v95;
                                              }
                                              v3 = v94;
                                              v107 = 0;
                                              for ( j = v161 >> 2; j; j -= v109 )
                                              {
                                                if ( j >= 0x200 )
                                                  v109 = 512;
                                                else
                                                  v109 = j;
                                                v93 = sub_A52B0(*(_DWORD *)(v3 + 272), v151, 2, v109, 0);
                                                v110 = v150;
                                                v111 = 4 * v107 + 2;
                                                while ( v110 != &v150[2 * v109] )
                                                {
                                                  v112 = *((_WORD *)v110 + 1);
                                                  v110 += 2;
                                                  *(_WORD *)(v163 + v111) = v112;
                                                  v111 += 4;
                                                }
                                                v107 += v109;
                                              }
                                              v7 = v93;
                                            }
                                            v113 = 0;
                                            while ( 1 )
                                            {
                                              v114 = 2 * v113;
                                              if ( v113++ >= v161 >> 1 )
                                                break;
                                              *(_WORD *)(v163 + v114) ^= 0x8000u;
                                            }
                                          }
                                          else
                                          {
                                            if ( *(_DWORD *)(v72 + 68) == 1 )
                                            {
                                              v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v163, 1, v161, 0);
                                              if ( v7 )
                                                return v7;
                                            }
                                            else
                                            {
                                              v73 = v161 >> 2;
                                              v74 = 0;
                                              v75 = 0;
                                              v76 = v3;
                                              while ( v73 )
                                              {
                                                if ( v73 >= 0x200 )
                                                  v77 = 512;
                                                else
                                                  v77 = v73;
                                                v75 = sub_A52B0(*(_DWORD *)(v76 + 272), v154, 1, v77, 0);
                                                v78 = 2 * v74;
                                                for ( k = v154;
                                                      k != (_DWORD *)((char *)v154 + v77);
                                                      k = (_DWORD *)((char *)k + 1) )
                                                {
                                                  v80 = *(_BYTE *)k;
                                                  *(_BYTE *)(v163 + v78) = v80;
                                                  v78 += 2;
                                                }
                                                v74 += v77;
                                                v73 -= v77;
                                              }
                                              v3 = v76;
                                              v83 = 0;
                                              for ( m = v161 >> 2; m; m -= v85 )
                                              {
                                                if ( m >= 0x200 )
                                                  v85 = 512;
                                                else
                                                  v85 = m;
                                                v75 = sub_A52B0(*(_DWORD *)(v3 + 272), v154, 1, v85, 0);
                                                v86 = (char *)v154;
                                                v87 = 2 * v83 + 1;
                                                while ( v86 != (char *)v154 + v85 )
                                                {
                                                  v88 = *v86++;
                                                  *(_BYTE *)(v163 + v87) = v88;
                                                  v87 += 2;
                                                }
                                                v83 += v85;
                                              }
                                              v7 = v75;
                                            }
                                            for ( n = 0; n < v161; ++n )
                                              *(_BYTE *)(v163 + n) ^= 0x80u;
                                          }
                                          v90 = v7 == 22;
                                          if ( v7 != 22 )
                                            v90 = v7 == 0;
                                          if ( !v90 )
                                            return v7;
                                        }
                                        v7 = (*(int (__fastcall **)(_DWORD, int, int, unsigned int, int))(*(_DWORD *)*v138 + 32))(
                                               *v138,
                                               v163,
                                               v162,
                                               v161,
                                               v160);
                                        if ( v7 )
                                          return v7;
                                      }
                                      v138 += 13;
                                    }
                                    v99 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_s3m.cpp", 2359, 0);
                                    *(_DWORD *)(v3 + 64) = v99;
                                    if ( v99 )
                                    {
                                      v100 = v164;
                                      *(_DWORD *)(v3 + 32) = v99;
                                      *(_DWORD *)(v99 + 268) = v100;
                                      if ( v149 && (v101 = *(_DWORD *)(v149 + 20)) != 0 )
                                      {
                                        v102 = *(_DWORD *)(v3 + 32);
                                        *(_DWORD *)(v102 + 256) = v101;
                                      }
                                      else
                                      {
                                        v102 = *(_DWORD *)(v3 + 32);
                                        if ( (v148 & 0x40) != 0 )
                                          v103 = 5;
                                        else
                                          v103 = 2;
                                        *(_DWORD *)(v102 + 256) = v103;
                                      }
                                      *(_DWORD *)(v102 + 260) = 2;
                                      sub_AA1C4(v102, v141, 256);
                                      v104 = *(_DWORD **)(v3 + 32);
                                      if ( v104 != (_DWORD *)-264 )
                                        v104[66] = *(_DWORD *)(*(_DWORD *)(v3 + 20) + 1372);
                                      v105 = v104[64];
                                      *(_DWORD *)(v3 + 204) = 0;
                                      v106 = v104[65];
                                      switch ( v105 )
                                      {
                                        case 1:
                                          v116 = 8;
                                          goto LABEL_224;
                                        case 2:
                                          v116 = 16;
                                          goto LABEL_224;
                                        case 3:
                                          v116 = 24;
                                          goto LABEL_224;
                                        case 4:
                                        case 5:
                                          v116 = 32;
LABEL_224:
                                          v104[69] = (unsigned __int64)v116 >> 3;
LABEL_225:
                                          v104[69] *= v106;
                                          break;
                                        default:
                                          switch ( v105 )
                                          {
                                            case 0:
                                              v104[69] = 0;
                                              goto LABEL_225;
                                            case 6:
                                              v104[69] = 8;
                                              goto LABEL_225;
                                            case 7:
                                              v104[69] = 36;
                                              goto LABEL_225;
                                            case 8:
                                            case 9:
                                              v104[69] = 16;
                                              goto LABEL_225;
                                            case 10:
                                            case 11:
                                            case 12:
                                            case 13:
                                            case 15:
                                              v104[69] = 1;
                                              break;
                                            default:
                                              goto LABEL_226;
                                          }
                                          break;
                                      }
LABEL_226:
                                      memset(v154, 0, 0x8Cu);
                                      sub_AA1A8(v154, "FMOD S3M Target Unit");
                                      v117 = *(_DWORD *)(v3 + 32);
                                      v154[8] = &stru_10100;
                                      v118 = *(_DWORD *)(v117 + 260);
                                      v119 = *(_DWORD *)(v3 + 20);
                                      v154[26] = *(_DWORD *)(v117 + 256);
                                      v154[9] = v118;
                                      v154[29] = 9;
                                      v7 = sub_3CEA4(v119, v154, (_DWORD **)(v3 + 540), 1);
                                      if ( v7 )
                                        return v7;
                                      v120 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
                                      v121 = *(_DWORD *)(v3 + 804);
                                      v122 = *(_DWORD *)(v3 + 540);
                                      v123 = _data_start;
                                      *(_DWORD *)(v3 + 1064) = v121;
                                      *(float *)(v122 + 252) = v120;
                                      v124 = sub_A8DE8(v123[1], 664 * v121, "../src/fmod_codec_s3m.cpp", 2426, 0);
                                      *(_DWORD *)(v3 + 1068) = v124;
                                      if ( v124 )
                                      {
                                        v125 = 0;
                                        while ( 1 )
                                        {
                                          v126 = *(_DWORD *)(v3 + 1064);
                                          v65 = v125++ < v126;
                                          if ( !v65 )
                                            break;
                                          v127 = (_DWORD *)(*(_DWORD *)(v3 + 1068) + v7);
                                          *v127 = v127;
                                          v127[1] = v127;
                                          v7 += 664;
                                          v127[2] = 0;
                                          sub_24A44(v127 + 6);
                                        }
                                        v137 = (_DWORD *)sub_A8DE8(
                                                           _data_start[1],
                                                           24,
                                                           "../src/fmod_codec_s3m.cpp",
                                                           2443,
                                                           0);
                                        sub_27250(v137);
                                        *(_DWORD *)(v3 + 1072) = v137;
                                        if ( v137 )
                                        {
                                          v128 = 2 * v126;
                                          v7 = sub_27600(v137, *(_DWORD *)(v3 + 20), 0, v128);
                                          if ( v7 )
                                            return v7;
                                          v129 = sub_A8DE8(
                                                   _data_start[1],
                                                   784 * v128,
                                                   "../src/fmod_codec_s3m.cpp",
                                                   2455,
                                                   0);
                                          *(_DWORD *)(v3 + 1076) = v129;
                                          if ( v129 )
                                          {
                                            v130 = 0;
                                            v131 = 0;
                                            while ( v131 < v128 )
                                            {
                                              sub_1DFA0((_DWORD *)(*(_DWORD *)(v3 + 1076) + v130));
                                              v60 = sub_27454(
                                                      *(_DWORD **)(v3 + 1072),
                                                      v131++,
                                                      (_DWORD *)(*(_DWORD *)(v3 + 1076) + v130),
                                                      *(_DWORD *)(v3 + 540));
                                              if ( v60 )
                                                return v60;
                                              v132 = *(_DWORD *)(v3 + 1076) + v130;
                                              v130 += 784;
                                              *(_DWORD *)(v132 + 40) |= 0x800u;
                                            }
                                            if ( (v148 & 0x4100) != 0 )
                                            {
                                              v134 = sub_A8DE8(
                                                       _data_start[1],
                                                       *(_DWORD *)(v3 + 1428) << 8,
                                                       "../src/fmod_codec_s3m.cpp",
                                                       2471,
                                                       0);
                                              *(_DWORD *)(v3 + 544) = v134;
                                              if ( !v134 )
                                                return 43;
                                              sub_6EB30(v3);
                                            }
                                            else
                                            {
                                              v133 = *(_DWORD *)(v3 + 32);
                                              *(_DWORD *)(v3 + 544) = 0;
                                              *(_DWORD *)(v133 + 272) = -1;
                                            }
                                            *(_DWORD *)(v3 + 28) = 0;
                                            sub_2BEE0(v3, 1);
                                            return v7;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v7 = sub_A483C(
                                           *(_DWORD *)(v3 + 272),
                                           16 * (unsigned __int16)v153[v50 + *(_DWORD *)(v3 + 1444)] + 2,
                                           0);
                                    if ( v7 )
                                      return v7;
                                    v55 = *(_DWORD *)(v3 + 536);
                                    v56 = &byte_5;
                                    *(_DWORD *)(v55 + 8 * v50) = 64;
                                    v57 = v55 + 8 * v50;
                                    v58 = sub_A8DE8(
                                            _data_start[1],
                                            320 * *(_DWORD *)(v3 + 804),
                                            "../src/fmod_codec_s3m.cpp",
                                            2052,
                                            0);
                                    *(_DWORD *)(v57 + 4) = v58;
                                    if ( v58 )
                                    {
                                      v59 = 0;
                                      while ( 1 )
                                      {
                                        v60 = sub_A596C(*(_DWORD *)(v3 + 272), &v163);
                                        if ( v60 )
                                          return v60;
                                        v61 = v163;
                                        if ( (_BYTE)v163 )
                                        {
                                          v62 = &v171;
                                          v63 = *(_DWORD *)(v3 + 804);
                                          v64 = (unsigned __int8)v157[v163 & 0x1F];
                                          v65 = v64 < v63;
                                          if ( v64 >= v63 )
                                          {
                                            v56 = v158;
                                          }
                                          else
                                          {
                                            v64 += v63 * v59;
                                            v62 = *(char **)(v57 + 4);
                                          }
                                          if ( v65 )
                                            v56 = &v62[5 * v64];
                                          if ( (v163 & 0x20) != 0 )
                                          {
                                            v60 = sub_A5934(*(_DWORD *)(v3 + 272), &v168, v64);
                                            if ( v60 )
                                              return v60;
                                            if ( v168 == 254 )
                                              *v56 = -1;
                                            else
                                              *v56 = v168 == 255 ? 0 : (v168 & 0xF) + 1 + 12 * ((int)v168 >> 4);
                                            v60 = sub_A596C(*(_DWORD *)(v3 + 272), v56 + 1);
                                            if ( v60 )
                                              return v60;
                                            v61 = v163;
                                          }
                                          if ( (v61 & 0x40) != 0 )
                                          {
                                            v60 = sub_A596C(*(_DWORD *)(v3 + 272), v56 + 2);
                                            if ( v60 )
                                              return v60;
                                            ++v56[2];
                                          }
                                          if ( (v163 & 0x80u) != 0 )
                                          {
                                            v60 = sub_A596C(*(_DWORD *)(v3 + 272), v56 + 3);
                                            if ( v60 )
                                              return v60;
                                            v60 = sub_A596C(*(_DWORD *)(v3 + 272), v56 + 4);
                                            if ( v60 )
                                              return v60;
                                          }
                                        }
                                        else
                                        {
                                          ++v59;
                                        }
                                        if ( v59 > 63 )
                                        {
                                          ++v50;
                                          goto LABEL_108;
                                        }
                                      }
                                    }
                                  }
                                  return 43;
                                }
                                v48 = 0;
                                while ( 1 )
                                {
                                  v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v162);
                                  if ( v7 )
                                    break;
                                  if ( (v162 & 0x10) != 0 )
                                    v49 = (unsigned __int8)v157[v48];
                                  ++v48;
                                  if ( (v162 & 0x10) != 0 )
                                    *(_BYTE *)(v3 + v49 + 1296) = 16 * v162;
                                  if ( v48 == 32 )
                                    goto LABEL_62;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v7;
}
