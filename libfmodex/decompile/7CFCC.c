/*
 * func-name: sub_7CFCC
 * func-address: 0x7cfcc
 * export-type: decompile
 * callers: 0x7daec
 * callees: 0x11c9c, 0x7cc88, 0xa87e0, 0xa8de8
 */

int __fastcall sub_7CFCC(int a1, char *a2, char *dest, unsigned int a4, int a5, int a6)
{
  int v6; // r4
  char *v7; // r8
  int v10; // r2
  bool v11; // zf
  int v12; // s16
  float v13; // s14
  float v14; // s15
  float v15; // s16
  int v16; // r3
  float v17; // s14
  float v18; // s15
  float v19; // s14
  int v20; // r2
  int v21; // r1
  int v22; // r2
  int *v23; // r5
  int v24; // r6
  int v25; // r4
  int v26; // r4
  int v27; // r12
  int v28; // r8
  int v29; // r3
  int *v30; // r1
  int v31; // r0
  int *v32; // r2
  int v33; // r3
  int v34; // r1
  int v35; // t1
  int v36; // r4
  char *v37; // r7
  int v38; // r6
  int v39; // r10
  int v40; // r0
  int *v41; // r6
  int v42; // r11
  bool v43; // cc
  int i; // r11
  unsigned int v45; // r3
  int *v46; // r2
  int *v47; // r2
  unsigned int v48; // r3
  int v49; // r1
  int result; // r0
  int v51; // r3
  int v52; // r2
  int v53; // r0
  _DWORD *v54; // r6
  int *v55; // r7
  int v56; // r10
  int v57; // r11
  int v58; // r9
  int v59; // r12
  int *v60; // r3
  int *v61; // r2
  int *v62; // r4
  unsigned int v63; // r11
  int v64; // r10
  unsigned int v65; // r9
  int *v66; // r2
  int v67; // s15
  int v68; // s10
  int v69; // s12
  int v70; // s13
  int v71; // s14
  int *v72; // r3
  int v73; // s11
  int v74; // s15
  int *v75; // r3
  int v76; // s15
  int *v77; // r3
  int v78; // s15
  int *v79; // r3
  int v80; // s15
  int *v81; // r3
  int v82; // s15
  int *v83; // r3
  int v84; // s15
  int v85; // r3
  int v86; // r1
  int *v87; // r6
  _DWORD *v88; // r2
  int *v89; // r3
  int *v90; // r4
  int *v91; // r12
  int v92; // r11
  signed int v93; // r8
  signed int v94; // r1
  unsigned int v95; // r10
  unsigned int v96; // r7
  signed int v97; // r0
  bool v98; // cc
  int v99; // s15
  int v100; // s15
  bool v101; // cc
  int v102; // s15
  signed int v103; // r11
  signed int v104; // r6
  signed int v105; // r10
  int *v106; // r2
  int *v107; // r8
  int v108; // r7
  _DWORD *v109; // r0
  int *v110; // r4
  int v111; // r1
  signed int v112; // r3
  int *v113; // r12
  bool v114; // cc
  int v115; // s15
  int v116; // s15
  _DWORD *v117; // r6
  int *v118; // r7
  int v119; // r8
  int v120; // r3
  int v121; // r9
  int v122; // r1
  int v123; // r0
  int v124; // r2
  int *v125; // r12
  int *v126; // r10
  int *v127; // r4
  int v128; // r8
  unsigned int v129; // r11
  unsigned int v130; // r9
  int v131; // s15
  int v132; // s10
  int v133; // s11
  int v134; // s12
  int v135; // s13
  int v136; // s14
  int *v137; // r3
  int v138; // s9
  int v139; // s15
  int *v140; // r3
  int v141; // s15
  int *v142; // r3
  int v143; // s15
  int *v144; // r3
  int v145; // s15
  int *v146; // r3
  int v147; // s15
  _DWORD *v148; // r3
  int *v149; // r2
  int v150; // r3
  int v151; // r1
  int *v152; // [sp+8h] [bp-88h]
  int v153; // [sp+8h] [bp-88h]
  char *v154; // [sp+Ch] [bp-84h]
  int v155; // [sp+Ch] [bp-84h]
  int v156; // [sp+Ch] [bp-84h]
  int v158; // [sp+14h] [bp-7Ch]
  int v159; // [sp+14h] [bp-7Ch]
  int v160; // [sp+18h] [bp-78h]
  int v161; // [sp+1Ch] [bp-74h] BYREF
  int *v162; // [sp+20h] [bp-70h]
  int *v163; // [sp+24h] [bp-6Ch]
  int v164; // [sp+28h] [bp-68h]
  int *v165; // [sp+2Ch] [bp-64h]
  int *v166; // [sp+30h] [bp-60h]
  int v167; // [sp+34h] [bp-5Ch]
  int *v168; // [sp+38h] [bp-58h]
  int *v169; // [sp+3Ch] [bp-54h]

  v7 = a2;
  if ( !a2 )
    return 0;
  v10 = *(_DWORD *)(a1 + 584);
  v11 = v10 == a5;
  v12 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1372);
  v13 = *(float *)(a1 + 300);
  v14 = *(float *)(a1 + 296);
  if ( v10 == a5 )
  {
    v6 = 0;
  }
  else
  {
    a2 = (char *)a5;
    v10 = a1;
  }
  if ( !v11 )
  {
    v6 = 1;
    *(_DWORD *)(v10 + 584) = a2;
  }
  if ( v14 == v13 )
  {
    if ( !v6 && *(_DWORD *)(a1 + 496) )
      goto LABEL_11;
  }
  else
  {
    v14 = v13;
    v6 = 1;
    *(float *)(a1 + 296) = v13;
  }
  v51 = *(_DWORD *)(a1 + 500);
  *(_DWORD *)(a1 + 508) = (int)(float)((float)((float)(v14 * 0.001) * (float)v12) + 0.5) + 1;
  if ( v51 )
  {
    sub_A87E0(_data_start[1], v51, "../src/fmod_dsp_delay.cpp", 326);
    *(_DWORD *)(a1 + 496) = 0;
    *(_DWORD *)(a1 + 500) = 0;
  }
  v52 = *(_DWORD *)(a1 + 584) * *(_DWORD *)(a1 + 508);
  *(_DWORD *)(a1 + 504) = v52;
  v52 *= 4;
  *(_DWORD *)(a1 + 504) = v52;
  v53 = sub_A8DE8(_data_start[1], v52 + 16, "../src/fmod_dsp_delay.cpp", 338, 0);
  *(_DWORD *)(a1 + 500) = v53;
  *(_DWORD *)(a1 + 496) = (v53 + 15) & 0xFFFFFFF0;
  if ( !v53 )
    return 43;
LABEL_11:
  if ( a5 )
  {
    v15 = (float)v12;
    v16 = a1 + 304;
    do
    {
      v17 = *(float *)v16;
      v16 += 4;
      v18 = *(float *)(v16 + 60);
      if ( v17 != v18 )
      {
        v19 = *(float *)(a1 + 296);
        v20 = *(_DWORD *)(a1 + 512);
        if ( v18 > v19 )
          *(float *)(v16 + 60) = v19;
        else
          v19 = *(float *)(v16 + 60);
        *(float *)(v16 - 4) = v19;
        v21 = (int)(float)((float)(v19 * (float)(v15 * 0.001)) + 0.5);
        v22 = v20 - v21;
        *(_DWORD *)(v16 + 208) = v22;
        *(_DWORD *)(v16 + 124) = v21;
        if ( v22 < 0 )
          *(_DWORD *)(v16 + 208) = v22 + *(_DWORD *)(a1 + 508);
      }
    }
    while ( v16 != a1 + 304 + 4 * a5 );
  }
  if ( v6 || (v23 = *(int **)(a1 + 496)) == 0 )
  {
    sub_7CC88((_DWORD *)a1);
    v23 = *(int **)(a1 + 496);
  }
  v24 = *(unsigned __int16 *)(a1 + 36);
  v25 = *(unsigned __int16 *)(a1 + 588);
  if ( v24 != v25 )
  {
    if ( a5 )
    {
      v26 = v25 ^ v24;
      v27 = 0;
      v154 = v7;
      do
      {
        if ( ((v26 >> v27) & 1) != 0 )
        {
          v28 = *(_DWORD *)(a1 + 508) * a5;
          if ( v28 > v27 )
          {
            v29 = v27 + a5;
            v30 = &v23[v27];
            do
            {
              v29 += a5;
              *v30 = 0;
              v30 += a5;
            }
            while ( v28 > v29 - a5 );
          }
        }
        ++v27;
      }
      while ( v27 != a5 );
      v7 = v154;
    }
    *(_WORD *)(a1 + 588) = v24;
  }
  if ( !v23 || (v24 & ~(-1 << a5)) == 0 )
  {
    memcpy(dest, v7, a6 * 4 * a4);
    return 0;
  }
  switch ( a5 )
  {
    case 1:
      if ( (v24 & 1) != 0 )
      {
        v104 = *(_DWORD *)(a1 + 512);
        if ( a4 )
        {
          v105 = *(_DWORD *)(a1 + 508);
          v106 = &v23[*(_DWORD *)(a1 + 516)];
          v152 = (int *)v7;
          v107 = &v23[v104];
          do
          {
            if ( (int)(a4 + v104) > v105 )
              v108 = v105 - v104;
            else
              v108 = a4;
            if ( v108 )
            {
              v109 = dest;
              v110 = v152;
              v111 = 0;
              v112 = *(_DWORD *)(a1 + 516);
              v113 = v107;
              do
              {
                ++v112;
                ++v111;
                v114 = v112 < v105;
                v115 = *v110++;
                if ( v112 >= v105 )
                  v112 = 0;
                *v113++ = v115;
                v116 = *v106++;
                if ( !v114 )
                  v106 = v23;
                *v109++ = v116;
              }
              while ( v111 != v108 );
              v107 += v108;
              dest += 4 * v108;
              *(_DWORD *)(a1 + 516) = v112;
              v152 += v108;
            }
            v104 += v108;
            if ( v104 >= v105 )
            {
              v107 = v23;
              v104 = 0;
            }
            a4 -= v108;
          }
          while ( a4 );
          result = 0;
          *(_DWORD *)(a1 + 512) = v104;
          return result;
        }
        return 0;
      }
      goto LABEL_38;
    case 2:
      if ( (v24 & 3) == 3 )
      {
        v87 = (int *)v7;
        v88 = dest;
        v89 = &v23[2 * *(_DWORD *)(a1 + 512)];
        v90 = &v23[2 * *(_DWORD *)(a1 + 520) + 1];
        v91 = &v23[2 * *(_DWORD *)(a1 + 516)];
        while ( 1 )
        {
          if ( !a4 )
            return 0;
          v92 = *(_DWORD *)(a1 + 512);
          v93 = *(_DWORD *)(a1 + 508);
          v94 = a4 + v92;
          if ( (int)(a4 + v92) > v93 )
          {
            v95 = v93 - v92;
            if ( v93 == v92 )
              goto LABEL_108;
          }
          else
          {
            v95 = a4;
          }
          v96 = 0;
          v97 = *(_DWORD *)(a1 + 516);
          v94 = *(_DWORD *)(a1 + 520);
          do
          {
            ++v97;
            ++v94;
            v98 = v93 <= v97;
            if ( v93 <= v97 )
              v97 = 0;
            v99 = *v87;
            v89[1] = v87[1];
            *v89 = v99;
            v100 = *v91;
            v91 += 2;
            if ( v98 )
              v91 = v23;
            v101 = v93 <= v94;
            ++v96;
            *v88 = v100;
            if ( v93 <= v94 )
              v94 = 0;
            v102 = *v90;
            v90 += 2;
            if ( v101 )
              v90 = v23 + 1;
            v88[1] = v102;
            v87 += 2;
            v89 += 2;
            v88 += 2;
          }
          while ( v96 < v95 );
          *(_DWORD *)(a1 + 516) = v97;
          *(_DWORD *)(a1 + 520) = v94;
LABEL_108:
          v103 = v95 + v92;
          a4 -= v95;
          if ( v103 >= v93 )
          {
            v94 = 0;
            v89 = v23;
          }
          *(_DWORD *)(a1 + 512) = v103;
          if ( v103 >= v93 )
            *(_DWORD *)(a1 + 512) = v94;
        }
      }
LABEL_38:
      v31 = *(_DWORD *)(a1 + 512);
      if ( a5 <= 0 )
        goto LABEL_41;
      goto LABEL_39;
    case 6:
      if ( (v24 & 0x3F) == 0x3F )
      {
        v54 = dest;
        v156 = a4;
        v55 = (int *)v7;
        v56 = *(_DWORD *)(a1 + 528);
        v57 = *(_DWORD *)(a1 + 532);
        v58 = *(_DWORD *)(a1 + 512);
        v59 = 3 * *(_DWORD *)(a1 + 524);
        v60 = &v23[6 * *(_DWORD *)(a1 + 520) + 1];
        v61 = &v23[6 * *(_DWORD *)(a1 + 516)];
        v167 = (int)&v23[6 * *(_DWORD *)(a1 + 536) + 5];
        v62 = &v23[6 * v58];
        v162 = v61;
        v163 = v60;
        v164 = (int)&v23[2 * v59 + 2];
        v165 = &v23[6 * v56 + 3];
        v166 = &v23[6 * v57 + 4];
        while ( v156 )
        {
          v63 = v156;
          v64 = *(_DWORD *)(a1 + 508);
          v158 = *(_DWORD *)(a1 + 512);
          if ( v156 + v158 <= v64 || (v63 = v64 - v158, v64 != v158) )
          {
            v65 = 0;
            do
            {
              v66 = (int *)(a1 + 516);
              v67 = v55[5];
              v68 = v55[1];
              v69 = v55[2];
              v70 = v55[3];
              v71 = v55[4];
              v72 = v162;
              v73 = *v55;
              v55 += 6;
              v62[1] = v68;
              *v62 = v73;
              v62[2] = v69;
              v62[3] = v70;
              v62[4] = v71;
              v62[5] = v67;
              v62 += 6;
              v74 = *v72;
              v75 = v163;
              *v54 = v74;
              v76 = *v75;
              v77 = (int *)v164;
              v54[1] = v76;
              v78 = *v77;
              v79 = v165;
              v54[2] = v78;
              v80 = *v79;
              v81 = v166;
              v54[3] = v80;
              v82 = *v81;
              v83 = (int *)v167;
              v54[4] = v82;
              v84 = *v83;
              v85 = 0;
              v54[5] = v84;
              v54 += 6;
              do
              {
                v86 = *v66 + 1;
                *v66++ = v86;
                if ( v64 > v86 )
                {
                  (&v162)[v85] += 6;
                }
                else
                {
                  (&v162)[v85] = &v23[v85];
                  *(v66 - 1) = 0;
                }
                ++v85;
              }
              while ( v85 != 6 );
              ++v65;
            }
            while ( v65 < v63 );
          }
          *(_DWORD *)(a1 + 512) = v63 + v158;
          if ( (int)(v63 + v158) >= v64 )
          {
            v62 = v23;
            *(_DWORD *)(a1 + 512) = 0;
          }
          v156 -= v63;
        }
        return 0;
      }
      goto LABEL_76;
  }
  if ( a5 != 8 )
    goto LABEL_38;
  if ( (unsigned __int8)v24 == 255 )
  {
    v117 = dest;
    v153 = a4;
    v118 = (int *)v7;
    v119 = (int)&v23[8 * *(_DWORD *)(a1 + 520) + 1];
    v120 = *(_DWORD *)(a1 + 544);
    v121 = *(_DWORD *)(a1 + 512);
    v122 = *(_DWORD *)(a1 + 536);
    v123 = (int)&v23[8 * *(_DWORD *)(a1 + 532) + 4];
    v124 = *(_DWORD *)(a1 + 540);
    v125 = &v23[8 * *(_DWORD *)(a1 + 528)];
    v126 = &v23[8 * *(_DWORD *)(a1 + 516)];
    v164 = (int)&v23[8 * *(_DWORD *)(a1 + 524) + 2];
    v162 = v126;
    v127 = &v23[8 * v121];
    v166 = (int *)v123;
    v165 = v125 + 3;
    v163 = (int *)v119;
    v167 = (int)&v23[8 * v122 + 5];
    v168 = &v23[8 * v124 + 6];
    v169 = &v23[8 * v120 + 7];
    while ( 1 )
    {
      if ( !v153 )
        return 0;
      v128 = *(_DWORD *)(a1 + 508);
      v159 = *(_DWORD *)(a1 + 512);
      if ( v153 + v159 <= v128 )
      {
        v129 = v153;
      }
      else
      {
        v129 = v128 - v159;
        if ( v128 == v159 )
          goto LABEL_144;
      }
      v130 = 0;
      do
      {
        v131 = v118[7];
        v132 = v118[2];
        v133 = v118[3];
        v134 = v118[4];
        v135 = v118[5];
        v136 = v118[6];
        v137 = v162;
        v138 = *v118;
        v127[1] = v118[1];
        *v127 = v138;
        v127[2] = v132;
        v127[3] = v133;
        v127[4] = v134;
        v127[5] = v135;
        v127[6] = v136;
        v127[7] = v131;
        v139 = *v137;
        v140 = v163;
        *v117 = v139;
        v141 = *v140;
        v142 = (int *)v164;
        v117[1] = v141;
        v143 = *v142;
        v144 = v165;
        v117[2] = v143;
        v145 = *v144;
        v146 = v166;
        v117[3] = v145;
        v147 = *v146;
        v148 = (_DWORD *)v167;
        v117[4] = v147;
        v117[5] = *v148;
        v149 = (int *)(a1 + 516);
        v118 += 8;
        v127 += 8;
        v117[6] = *v168;
        v150 = 0;
        v117[7] = *v169;
        v117 += 8;
        do
        {
          v151 = *v149 + 1;
          *v149++ = v151;
          if ( v128 > v151 )
          {
            (&v162)[v150] += 8;
          }
          else
          {
            (&v162)[v150] = &v23[v150];
            *(v149 - 1) = 0;
          }
          ++v150;
        }
        while ( v150 != 8 );
        ++v130;
      }
      while ( v129 > v130 );
LABEL_144:
      *(_DWORD *)(a1 + 512) = v129 + v159;
      if ( (int)(v129 + v159) >= v128 )
      {
        v127 = v23;
        *(_DWORD *)(a1 + 512) = 0;
      }
      v153 -= v129;
    }
  }
LABEL_76:
  v31 = *(_DWORD *)(a1 + 512);
LABEL_39:
  v32 = &v161;
  v33 = 0;
  v34 = a1 + 512;
  do
  {
    v35 = *(_DWORD *)(v34 + 4);
    v34 += 4;
    v36 = v33 + v35 * a5;
    ++v33;
    v32[1] = (int)&v23[v36];
    ++v32;
  }
  while ( v33 != a5 );
LABEL_41:
  if ( !a4 )
    return 0;
  v37 = dest;
  v38 = v31 * a5;
  v160 = v31;
  v39 = *(_DWORD *)(a1 + 508);
  v40 = 4 * a5;
  v161 = a4;
  v41 = &v23[v38];
  do
  {
    v42 = v160;
    v43 = v160 + v161 <= v39;
    if ( v160 + v161 > v39 )
    {
      v155 = v39 - v160;
      v42 = v161 - (v39 - v160);
    }
    else
    {
      v155 = v161;
      v161 = 0;
    }
    if ( !v43 )
      v161 = v42;
    if ( v155 )
    {
      for ( i = 0; i != v155; ++i )
      {
        while ( a5 <= 0 )
        {
          ++i;
          v7 += v40;
          v37 += v40;
          v41 = (int *)((char *)v41 + v40);
          if ( i == v155 )
            goto LABEL_61;
        }
        v45 = 0;
        do
        {
          v46 = (&v162)[v45 / 4];
          v41[v45 / 4] = *(_DWORD *)&v7[v45];
          *(_DWORD *)&v37[v45] = *v46;
          v45 += 4;
        }
        while ( v45 != v40 );
        v47 = (int *)(a1 + 516);
        v7 += v40;
        v37 += v40;
        v41 = (int *)((char *)v41 + v40);
        v48 = 0;
        do
        {
          v49 = *v47 + 1;
          *v47++ = v49;
          if ( v49 < v39 )
          {
            (&v162)[v48 / 4] = (int *)((char *)(&v162)[v48 / 4] + v40);
          }
          else
          {
            (&v162)[v48 / 4] = &v23[v48 / 4];
            *(v47 - 1) = 0;
          }
          v48 += 4;
        }
        while ( v48 != v40 );
      }
    }
LABEL_61:
    v160 += v155;
    if ( v160 >= v39 )
    {
      v41 = v23;
      v160 = 0;
    }
  }
  while ( v161 );
  result = 0;
  *(_DWORD *)(a1 + 512) = v160;
  return result;
}
