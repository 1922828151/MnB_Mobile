/*
 * func-name: sub_68A64
 * func-address: 0x68a64
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x62908
 */

int __fastcall sub_68A64(int a1, _DWORD *a2, int *a3, _DWORD *a4, int a5, int a6)
{
  float *v7; // r10
  int v9; // r3
  int v10; // r2
  int v11; // r0
  int v12; // r5
  int v13; // r1
  int *v14; // r2
  float v15; // s16
  float *v16; // r3
  int *v17; // r2
  float *v18; // r11
  float *v19; // r4
  int v20; // r1
  int v21; // r9
  int v22; // r10
  int v23; // r3
  __int16 *v24; // r3
  int v25; // r6
  __int16 *v26; // r3
  int v27; // r2
  float *v28; // r9
  unsigned __int8 *v29; // r0
  int v30; // r1
  int v31; // r4
  int v32; // r3
  int v33; // r6
  bool v34; // zf
  bool v35; // cc
  int v36; // r4
  int v37; // r11
  __int16 *v38; // r2
  int v39; // r3
  unsigned __int8 *v40; // r0
  int v41; // r1
  int v42; // r10
  int v43; // r6
  float *v44; // r1
  int v45; // r3
  float *v46; // r2
  int v47; // r9
  int v48; // r10
  int v49; // r0
  int v50; // r12
  int v51; // r9
  float *v52; // r5
  float *v53; // r12
  bool v54; // cc
  int v56; // r3
  float *v57; // r2
  int v58; // s15
  int i; // r6
  int v61; // r2
  unsigned __int8 *v62; // r10
  int v63; // r8
  int v64; // r9
  float v65; // s15
  unsigned int v66; // r0
  int v67; // r3
  unsigned __int8 *v68; // r8
  int v69; // r7
  int v70; // r10
  float v71; // s15
  int v72; // r3
  unsigned __int8 *v73; // r8
  int v74; // r7
  int v75; // r10
  float v76; // s15
  unsigned int v77; // r0
  int v78; // r3
  unsigned __int8 *v79; // r10
  int v80; // r8
  int v81; // r9
  float v82; // s15
  int v83; // r1
  float v84; // s16
  float *v85; // r11
  int v86; // r1
  int v87; // r3
  int v88; // r9
  __int16 *v89; // r3
  int v90; // r4
  __int16 *v91; // r3
  int v92; // r2
  unsigned __int8 *v93; // r0
  int v94; // r1
  int v95; // r8
  int v96; // r3
  int v97; // r4
  float *v98; // r11
  float *v99; // r6
  bool v100; // cc
  __int16 *v101; // r2
  int v102; // r3
  unsigned __int8 *v103; // r0
  int v104; // r1
  int v105; // r10
  int v106; // r6
  int v107; // r3
  float *v108; // r2
  int v109; // r11
  int v110; // r2
  int v111; // r0
  int v112; // r1
  int v113; // r0
  int v114; // r1
  int v115; // r0
  float v116; // s15
  unsigned __int8 *v117; // r9
  int v118; // r12
  int v119; // r12
  int v120; // r0
  float v121; // s15
  float v122; // s15
  int *v124; // r12
  int v125; // r1
  float *v126; // r0
  int v127; // r7
  int v128; // r3
  _DWORD *v129; // r2
  int v130; // r11
  int v131; // r3
  int v132; // r0
  float v133; // s15
  int v134; // r1
  int v135; // r12
  int v136; // r2
  int v137; // r3
  int v138; // r0
  int v139; // r2
  int v140; // r3
  unsigned int v141; // r1
  int *v142; // r0
  int v143; // r11
  int v144; // r1
  int v145; // r2
  int v146; // r3
  int v147; // r2
  int v148; // r2
  unsigned __int8 *v149; // r10
  int v150; // r6
  int v151; // r8
  float v152; // s15
  unsigned int v153; // r0
  int v154; // r3
  unsigned __int8 *v155; // r8
  int v156; // r7
  int v157; // r10
  float v158; // s15
  int v159; // r3
  unsigned __int8 *v160; // r10
  int v161; // r12
  int v162; // r8
  float v163; // s15
  int v164; // r3
  unsigned int v165; // r0
  int v166; // r3
  unsigned __int8 *v167; // r8
  int v168; // r7
  int v169; // r10
  float v170; // s15
  int v171; // r0
  int v172; // [sp+0h] [bp-B0h]
  int v173; // [sp+0h] [bp-B0h]
  float *v174; // [sp+4h] [bp-ACh]
  int v175; // [sp+4h] [bp-ACh]
  float *v176; // [sp+4h] [bp-ACh]
  int v177; // [sp+4h] [bp-ACh]
  int v178; // [sp+4h] [bp-ACh]
  int v179; // [sp+8h] [bp-A8h]
  float *v180; // [sp+8h] [bp-A8h]
  int v181; // [sp+8h] [bp-A8h]
  int *v182; // [sp+Ch] [bp-A4h]
  int v183; // [sp+Ch] [bp-A4h]
  int v184; // [sp+10h] [bp-A0h]
  int v185; // [sp+10h] [bp-A0h]
  int *v186; // [sp+14h] [bp-9Ch]
  int v187; // [sp+14h] [bp-9Ch]
  int *v188; // [sp+18h] [bp-98h]
  int *v189; // [sp+18h] [bp-98h]
  int v192; // [sp+24h] [bp-8Ch]
  int v193; // [sp+24h] [bp-8Ch]
  int v194; // [sp+28h] [bp-88h]
  char v195; // [sp+2Ch] [bp-84h]
  int *v197; // [sp+34h] [bp-7Ch]
  int *v198; // [sp+34h] [bp-7Ch]
  int *v199; // [sp+38h] [bp-78h]
  _DWORD *v200; // [sp+3Ch] [bp-74h]
  unsigned int v201; // [sp+3Ch] [bp-74h]
  _DWORD *v202; // [sp+40h] [bp-70h]
  int v203; // [sp+64h] [bp-4Ch]
  int v204; // [sp+68h] [bp-48h]
  int v205; // [sp+6Ch] [bp-44h]
  int v206; // [sp+70h] [bp-40h] BYREF
  int v207; // [sp+74h] [bp-3Ch]
  int v208; // [sp+78h] [bp-38h] BYREF
  int v209; // [sp+7Ch] [bp-34h] BYREF

  v7 = (float *)a2;
  v9 = a4[2];
  v10 = a4[17];
  v194 = (288 - v9) >> 1;
  v11 = a4[20] + 1;
  v195 = v11;
  v12 = a4[1] - a6;
  v174 = (float *)(a2 + 576);
  v13 = a4[18];
  if ( v9 > v10 )
  {
    v54 = v9 <= v13;
    v207 = v10;
    if ( v9 > v13 )
      v11 = v9 - v13;
    else
      v9 -= v10;
    if ( v54 )
      v208 = v9;
    else
      v9 = v10;
    if ( v54 )
      v9 = v10;
    else
      v10 = v13 - v10;
    if ( v54 )
      v10 = 0;
    else
      v209 = v11;
    if ( v54 )
      v209 = v10;
    else
      v208 = v10;
  }
  else
  {
    v207 = v9;
    v209 = 0;
    v208 = 0;
  }
  if ( v9 < 0 )
    v207 = 0;
  if ( v208 < 0 )
    v208 = 0;
  if ( v209 < 0 )
    v209 = 0;
  if ( a4[4] == 2 )
  {
    if ( a4[5] )
    {
      v203 = a4[4];
      v206 = -1;
      v205 = 2;
      v141 = dword_116FC4[3 * a5];
      v142 = (int *)dword_116488[3 * a5];
      v204 = 2;
      v201 = v141;
      v189 = v142;
    }
    else
    {
      v203 = -1;
      v206 = -1;
      v83 = 3 * a5 + 1;
      v205 = -1;
      v204 = -1;
      v201 = dword_116FC4[v83];
      v189 = (int *)dword_116488[v83];
    }
    v84 = 0.0;
    v85 = (float *)a2;
    v173 = 0;
    v199 = &v206;
    v202 = a4 + 5;
    v187 = 0;
    v183 = 0;
    v181 = 0;
    v193 = a1;
    while ( 1 )
    {
      v86 = v199[1];
      ++v199;
      v87 = v202[1];
      v185 = v86;
      ++v202;
      v198 = (int *)((char *)&unk_F7508 + 8 * v87);
      if ( v86 )
        break;
LABEL_127:
      if ( v199 == &v208 )
      {
        v36 = v193;
        v100 = v194 <= 0;
        if ( v194 )
          v100 = v12 <= 0;
        if ( v100 )
        {
LABEL_159:
          if ( v201 > (unsigned int)v189 )
          {
            v124 = v189;
            v125 = v173;
            v126 = v174;
            v127 = v181;
            do
            {
              v128 = v127;
              if ( !v125 )
              {
                v129 = v124 + 1;
                v125 = *v124;
                v130 = v124[1];
                v124 += 4;
                v131 = v129[1];
                v132 = v130 + 576;
                v85 = (float *)&a2[v130];
                v126 = (float *)&a2[v132];
                if ( v131 == 3 )
                  v127 = 1;
                else
                  v127 = 3;
                if ( v131 == 3 )
                  v128 = 1;
                else
                  v128 = 3;
              }
              *v126 = *v85;
              --v125;
              v133 = v85[v128];
              v85 = (float *)((char *)v85 + v128 * 4 + v128 * 4);
              v126[v128] = v133;
              v126 = (float *)((char *)v126 + v128 * 4 + v128 * 4);
            }
            while ( v201 > (unsigned int)v124 );
          }
          v134 = v203;
          v135 = v203 + 1;
          if ( v204 >= v203 )
            v134 = v204;
          v35 = v134 <= v205;
          v136 = v206;
          v137 = v205 + 1;
          v138 = v204 + 1;
          a4[14] = v205 + 1;
          if ( !v35 )
            v137 = v134 + 1;
          v139 = v136 + 1;
          a4[12] = v135;
          a4[15] = v139;
          a4[13] = v138;
          if ( v137 )
            v140 = dword_114034[14 * a5 + v137];
          else
            v140 = dword_113C54[23 * a5 + v139];
          a4[16] = v140;
          goto LABEL_80;
        }
        while ( 2 )
        {
          v101 = (__int16 *)*((_DWORD *)&unk_F7BA0 + 2 * a4[21] + 1);
          while ( 1 )
          {
            v106 = *v101++;
            if ( v106 >= 0 )
              goto LABEL_136;
            if ( !v12 )
              break;
            v102 = *(_DWORD *)(v193 + 280);
            --v12;
            v103 = *(unsigned __int8 **)(v102 + 18596);
            v104 = *(_DWORD *)(v102 + 18592);
            v105 = *v103;
            *(_DWORD *)(v102 + 18592) = (v104 + 1) & 7;
            *(_DWORD *)(v102 + 18596) = &v103[(v104 + 1) >> 3];
            if ( ((v105 << v104) & 0x80) != 0 )
              v101 -= v106;
          }
          v106 = 0;
LABEL_136:
          v107 = 0;
          v108 = v174;
          while ( 1 )
          {
            if ( !v173 )
            {
              v109 = v189[1];
              v110 = v109 + 576;
              v85 = (float *)&a2[v109];
              v173 = *v189;
              v111 = v189[2];
              v112 = v189[3];
              v108 = (float *)&a2[v110];
              v189 += 4;
              v183 = v111;
              v187 = v112;
              if ( v111 == 3 )
              {
                v171 = *a3;
                v181 = 1;
                ++a3;
                v84 = *(float *)(a4[25] + 4 * (v171 << v195));
              }
              else
              {
                v181 = 3;
                v113 = *a3++;
                v84 = *(float *)(a4[v183 + 22] + 4 * (v113 << v195));
              }
            }
            --v173;
            if ( (v106 & (8 >> v107)) != 0 )
              break;
            while ( 1 )
            {
              ++v107;
              v114 = v12;
              *v108 = *v85;
              v85 += v181;
              v108 += v181;
              if ( v107 == 4 )
                goto LABEL_154;
LABEL_151:
              v12 = v114;
              if ( (v107 & 1) == 0 )
                break;
              if ( (v106 & (8 >> v107)) != 0 )
                goto LABEL_141;
            }
          }
LABEL_141:
          v114 = v12 - 1;
          *(&v203 + v183) = v187;
          if ( v12 - 1 < 0 )
          {
            v174 = v108;
            goto LABEL_155;
          }
          v115 = *(_DWORD *)(v193 + 280);
          v116 = *v85;
          ++v107;
          v117 = *(unsigned __int8 **)(v115 + 18596);
          v118 = *(_DWORD *)(v115 + 18592);
          v178 = *v117;
          *(_DWORD *)(v115 + 18592) = (v118 + 1) & 7;
          *(_DWORD *)(v115 + 18596) = &v117[(v118 + 1) >> 3];
          v119 = v178 << v118;
          v120 = 4 * v181;
          if ( (v119 & 0x80) != 0 )
            v121 = v116 + v84;
          else
            v121 = v116 - v84;
          *v108 = v121;
          if ( (v119 & 0x80) != 0 )
            v122 = *v85 - v84;
          else
            v122 = *v85;
          v108 = (float *)((char *)v108 + v120);
          if ( (v119 & 0x80) == 0 )
            v122 = v122 + v84;
          *v85 = v122;
          v85 = (float *)((char *)v85 + v120);
          if ( v107 == 4 )
          {
LABEL_154:
            v12 = v114;
            v174 = v108;
LABEL_155:
            --v194;
            if ( v12 <= 0 || v194 == 0 )
              goto LABEL_159;
            continue;
          }
          goto LABEL_151;
        }
      }
    }
    while ( 1 )
    {
      if ( v173 )
      {
        v88 = v181;
      }
      else
      {
        v143 = v189[1];
        v144 = v143 + 576;
        v85 = (float *)&a2[v143];
        v145 = v189[2];
        v146 = v189[3];
        v173 = *v189;
        v174 = (float *)&a2[v144];
        v183 = v145;
        v189 += 4;
        v187 = v146;
        if ( v145 == 3 )
        {
          v88 = 1;
          v164 = *a3;
          v181 = 1;
          ++a3;
          v84 = *(float *)(a4[25] + 4 * (v164 << v195));
        }
        else
        {
          v88 = 3;
          v147 = *a3++ << v195;
          v181 = 3;
          v84 = *(float *)(a4[v183 + 22] + 4 * v147);
        }
      }
      v89 = (__int16 *)v198[1];
      v90 = *v89;
      if ( v90 < 0 )
      {
        v91 = v89 + 1;
        v92 = *(_DWORD *)(v193 + 280);
        do
        {
          v93 = *(unsigned __int8 **)(v92 + 18596);
          --v12;
          v94 = *(_DWORD *)(v92 + 18592);
          v95 = *v93;
          *(_DWORD *)(v92 + 18592) = (v94 + 1) & 7;
          *(_DWORD *)(v92 + 18596) = &v93[(v94 + 1) >> 3];
          if ( ((v95 << v94) & 0x80) != 0 )
            v91 -= v90;
          v90 = *v91++;
        }
        while ( v90 < 0 );
      }
      v96 = v90 >> 4;
      v97 = v90 & 0xF;
      if ( v96 == 15 )
        break;
      if ( !v96 )
      {
        *v174 = *v85;
        goto LABEL_122;
      }
      v148 = *(_DWORD *)(v193 + 280);
      v149 = *(unsigned __int8 **)(v148 + 18596);
      *(&v203 + v183) = v187;
      v150 = *(_DWORD *)(v148 + 18592);
      v151 = *v149;
      *(_DWORD *)(v148 + 18592) = (v150 + 1) & 7;
      *(_DWORD *)(v148 + 18596) = &v149[(v150 + 1) >> 3];
      --v12;
      v152 = v84 * flt_10BBC8[v96];
      if ( ((v151 << v150) & 0x80) != 0 )
      {
        *v174 = v152 + *v85;
        *v85 = *v85 - v152;
      }
      else
      {
        *v174 = *v85 - v152;
        *v85 = *v85 + v152;
      }
      v98 = &v85[v88];
      v99 = &v174[v88];
      if ( v97 == 15 )
      {
LABEL_182:
        *(&v203 + v183) = v187;
        v12 += ~*v198;
        v153 = sub_62908(v193, *v198);
        v154 = *(_DWORD *)(v193 + 280);
        v155 = *(unsigned __int8 **)(v154 + 18596);
        v156 = *(_DWORD *)(v154 + 18592);
        v157 = *v155;
        *(_DWORD *)(v154 + 18592) = (v156 + 1) & 7;
        *(_DWORD *)(v154 + 18596) = &v155[(v156 + 1) >> 3];
        v158 = v84 * flt_10BBC8[v153 + 15];
        if ( ((v157 << v156) & 0x80) != 0 )
        {
          *v99 = v158 + *v98;
          *v98 = *v98 - v158;
        }
        else
        {
          *v99 = *v98 - v158;
          *v98 = *v98 + v158;
        }
        goto LABEL_125;
      }
LABEL_123:
      if ( v97 )
      {
        v159 = *(_DWORD *)(v193 + 280);
        v160 = *(unsigned __int8 **)(v159 + 18596);
        *(&v203 + v183) = v187;
        v161 = *(_DWORD *)(v159 + 18592);
        v162 = *v160;
        *(_DWORD *)(v159 + 18592) = (v161 + 1) & 7;
        *(_DWORD *)(v159 + 18596) = &v160[(v161 + 1) >> 3];
        --v12;
        v163 = v84 * flt_10BBC8[v97];
        if ( ((v162 << v161) & 0x80) != 0 )
        {
          *v99 = v163 + *v98;
          *v98 = *v98 - v163;
        }
        else
        {
          *v99 = *v98 - v163;
          *v98 = *v98 + v163;
        }
      }
      else
      {
        *v99 = *v98;
      }
LABEL_125:
      v85 = &v98[v88];
      v34 = v185 == 1;
      v174 = &v99[v88];
      --v185;
      --v173;
      if ( v34 )
        goto LABEL_127;
    }
    *(&v203 + v183) = v187;
    v12 += ~*v198;
    v165 = sub_62908(v193, *v198);
    v166 = *(_DWORD *)(v193 + 280);
    v167 = *(unsigned __int8 **)(v166 + 18596);
    v168 = *(_DWORD *)(v166 + 18592);
    v169 = *v167;
    *(_DWORD *)(v166 + 18592) = (v168 + 1) & 7;
    *(_DWORD *)(v166 + 18596) = &v167[(v168 + 1) >> 3];
    v170 = v84 * flt_10BBC8[v165 + 15];
    if ( ((v169 << v168) & 0x80) != 0 )
    {
      *v174 = v170 + *v85;
      *v85 = *v85 - v170;
    }
    else
    {
      *v174 = *v85 - v170;
      *v85 = *v85 + v170;
    }
LABEL_122:
    v98 = &v85[v88];
    v99 = &v174[v88];
    if ( v97 == 15 )
      goto LABEL_182;
    goto LABEL_123;
  }
  if ( a4[19] )
    v14 = (int *)&unk_F7B48;
  else
    v14 = (int *)&unk_11779C;
  v15 = 0.0;
  v188 = v14;
  v197 = &v206;
  v16 = v174;
  v172 = 0;
  v182 = (int *)dword_116488[3 * a5 + 2];
  v200 = a4 + 5;
  v184 = 0;
  v192 = -1;
  v179 = a1;
  do
  {
    v175 = v197[1];
    ++v197;
    v17 = (int *)((char *)&unk_F7508 + 8 * v200[1]);
    ++v200;
    v186 = v17;
    if ( !v175 )
      continue;
    v18 = v16 + 1;
    v19 = v7 + 1;
    while ( 1 )
    {
      if ( v172 )
        goto LABEL_18;
      v20 = *v188;
      v21 = *v182;
      ++v188;
      v22 = v182[1];
      v182 += 2;
      v23 = (v20 + *a3++) << v195;
      v172 = v21;
      v184 = v22;
      if ( v23 > 377 )
        break;
      v15 = *(float *)(a4[25] + 4 * v23);
LABEL_18:
      v24 = (__int16 *)v186[1];
      v25 = *v24;
      if ( v25 < 0 )
      {
        v26 = v24 + 1;
        v27 = *(_DWORD *)(v179 + 280);
        v28 = v19;
        do
        {
          v29 = *(unsigned __int8 **)(v27 + 18596);
          --v12;
          v30 = *(_DWORD *)(v27 + 18592);
          v31 = *v29;
          *(_DWORD *)(v27 + 18592) = (v30 + 1) & 7;
          *(_DWORD *)(v27 + 18596) = &v29[(v30 + 1) >> 3];
          if ( ((v31 << v30) & 0x80) != 0 )
            v26 -= v25;
          v25 = *v26++;
        }
        while ( v25 < 0 );
        v19 = v28;
      }
      v32 = v25 >> 4;
      v33 = v25 & 0xF;
      if ( v32 == 15 )
      {
        v12 += ~*v186;
        v77 = sub_62908(v179, *v186);
        v78 = *(_DWORD *)(v179 + 280);
        v79 = *(unsigned __int8 **)(v78 + 18596);
        v80 = *(_DWORD *)(v78 + 18592);
        v81 = *v79;
        *(_DWORD *)(v78 + 18592) = (v80 + 1) & 7;
        *(_DWORD *)(v78 + 18596) = &v79[(v80 + 1) >> 3];
        v82 = v15 * flt_10BBC8[v77 + 15];
        v192 = v184;
        if ( ((v81 << v80) & 0x80) != 0 )
        {
          *(v18 - 1) = v82 + *(v19 - 1);
          *(v19 - 1) = *(v19 - 1) - v82;
        }
        else
        {
          *(v18 - 1) = *(v19 - 1) - v82;
          *(v19 - 1) = *(v19 - 1) + v82;
        }
LABEL_27:
        if ( v33 == 15 )
          goto LABEL_91;
        goto LABEL_28;
      }
      if ( !v32 )
      {
        *(v18 - 1) = *(v19 - 1);
        goto LABEL_27;
      }
      v61 = *(_DWORD *)(v179 + 280);
      v62 = *(unsigned __int8 **)(v61 + 18596);
      v63 = *(_DWORD *)(v61 + 18592);
      v64 = *v62;
      *(_DWORD *)(v61 + 18592) = (v63 + 1) & 7;
      *(_DWORD *)(v61 + 18596) = &v62[(v63 + 1) >> 3];
      v65 = v15 * flt_10BBC8[v32];
      if ( ((v64 << v63) & 0x80) != 0 )
      {
        *(v18 - 1) = v65 + *(v19 - 1);
        *(v19 - 1) = *(v19 - 1) - v65;
      }
      else
      {
        *(v18 - 1) = *(v19 - 1) - v65;
        *(v19 - 1) = *(v19 - 1) + v65;
      }
      --v12;
      v192 = v184;
      if ( v33 == 15 )
      {
LABEL_91:
        v12 += ~*v186;
        v66 = sub_62908(v179, *v186);
        v67 = *(_DWORD *)(v179 + 280);
        v68 = *(unsigned __int8 **)(v67 + 18596);
        v69 = *(_DWORD *)(v67 + 18592);
        v70 = *v68;
        *(_DWORD *)(v67 + 18592) = (v69 + 1) & 7;
        *(_DWORD *)(v67 + 18596) = &v68[(v69 + 1) >> 3];
        v71 = v15 * flt_10BBC8[v66 + 15];
        v192 = v184;
        if ( ((v70 << v69) & 0x80) != 0 )
        {
          *v18 = v71 + *v19;
          v16 = v18 + 1;
          *v19 = *v19 - v71;
        }
        else
        {
          *v18 = *v19 - v71;
          v16 = v18 + 1;
          *v19 = *v19 + v71;
        }
        v7 = v19 + 1;
        goto LABEL_30;
      }
LABEL_28:
      if ( v33 )
      {
        v72 = *(_DWORD *)(v179 + 280);
        v73 = *(unsigned __int8 **)(v72 + 18596);
        v74 = *(_DWORD *)(v72 + 18592);
        v75 = *v73;
        *(_DWORD *)(v72 + 18592) = (v74 + 1) & 7;
        *(_DWORD *)(v72 + 18596) = &v73[(v74 + 1) >> 3];
        v76 = v15 * flt_10BBC8[v33];
        if ( ((v75 << v74) & 0x80) != 0 )
        {
          *v18 = *v19 + v76;
          v16 = v18 + 1;
          *v19 = *v19 - v76;
        }
        else
        {
          *v18 = *v19 - v76;
          v16 = v18 + 1;
          *v19 = *v19 + v76;
        }
        v7 = v19 + 1;
        --v12;
        v192 = v184;
      }
      else
      {
        v7 = v19 + 1;
        *v18 = *v19;
        v16 = v18 + 1;
      }
LABEL_30:
      v18 += 2;
      v19 += 2;
      v34 = v175-- == 1;
      --v172;
      if ( v34 )
        goto LABEL_32;
    }
    v7 = v19 - 1;
    v16 = v18 - 1;
LABEL_32:
    ;
  }
  while ( v197 != &v209 );
  v176 = v16;
  v35 = v194 <= 0;
  if ( v194 )
    v35 = v12 <= 0;
  v36 = v179;
  if ( !v35 )
  {
    v37 = v172;
    v180 = v7;
LABEL_37:
    v38 = (__int16 *)*((_DWORD *)&unk_F7BA0 + 2 * a4[21] + 1);
    while ( 1 )
    {
      v43 = *v38++;
      if ( v43 >= 0 )
        goto LABEL_42;
      if ( !v12 )
        break;
      v39 = *(_DWORD *)(v36 + 280);
      --v12;
      v40 = *(unsigned __int8 **)(v39 + 18596);
      v41 = *(_DWORD *)(v39 + 18592);
      v42 = *v40;
      *(_DWORD *)(v39 + 18592) = (v41 + 1) & 7;
      *(_DWORD *)(v39 + 18596) = &v40[(v41 + 1) >> 3];
      if ( ((v42 << v41) & 0x80) != 0 )
        v38 -= v43;
    }
    v43 = 0;
LABEL_42:
    v44 = v176 + 1;
    v45 = 0;
    v46 = v180 + 1;
    while ( 1 )
    {
      if ( (v45 & 1) == 0 )
      {
        if ( !v37 )
        {
          v47 = *v188++;
          v48 = v47 + *a3++;
          v184 = v182[1];
          v37 = *v182;
          v182 += 2;
          v15 = *(float *)(a4[25] + 4 * (v48 << v195));
        }
        --v37;
      }
      if ( (v43 & (8 >> v45)) != 0 )
      {
        v49 = v12 - 1;
        if ( v12 - 1 <= 0 )
        {
          v176 = v44 - 1;
          v180 = v46 - 1;
          v192 = v184;
LABEL_71:
          --v194;
          if ( v12 <= 0 || v194 == 0 )
          {
            v7 = v180;
            break;
          }
          goto LABEL_37;
        }
        v50 = *(_DWORD *)(v36 + 280);
        v51 = *(_DWORD *)(v50 + 18592);
        v177 = **(unsigned __int8 **)(v50 + 18596);
        *(_DWORD *)(v50 + 18592) = (v51 + 1) & 7;
        *(_DWORD *)(v50 + 18596) += (v51 + 1) >> 3;
        v52 = v44;
        v53 = v46;
        v192 = v184;
        if ( ((v177 << v51) & 0x80) != 0 )
        {
          *(v44 - 1) = v15 + *(v46 - 1);
          *(v46 - 1) = *(v46 - 1) - v15;
        }
        else
        {
          *(v44 - 1) = *(v46 - 1) - v15;
          *(v46 - 1) = *(v46 - 1) + v15;
        }
        ++v45;
        ++v44;
        ++v46;
        if ( v45 == 4 )
        {
LABEL_70:
          v176 = v52;
          v12 = v49;
          v180 = v53;
          goto LABEL_71;
        }
      }
      else
      {
        ++v45;
        v49 = v12;
        v53 = v46;
        v52 = v44;
        *(v44++ - 1) = *(v46++ - 1);
        if ( v45 == 4 )
          goto LABEL_70;
      }
      v12 = v49;
    }
  }
  v56 = ((char *)(a2 + 1152) - (char *)v176) >> 3;
  if ( v56 )
  {
    v57 = v176;
    do
    {
      --v56;
      *v57 = *v7;
      v58 = *((_DWORD *)v7 + 1);
      v7 += 2;
      *((_DWORD *)v57 + 1) = v58;
      v57 += 2;
    }
    while ( v56 );
  }
  a4[15] = v192 + 1;
  a4[16] = dword_113C54[23 * a5 + 1 + v192];
LABEL_80:
  if ( v12 > 16 )
  {
    for ( i = v12; i > 16; i -= 16 )
      sub_62908(v36, 16);
    v12 = v12 - 16 - ((v12 - 17) & 0xFFFFFFF0);
  }
  if ( v12 > 0 )
  {
    sub_62908(v36, v12);
    return 0;
  }
  else if ( v12 )
  {
    return 19;
  }
  else
  {
    return 0;
  }
}
