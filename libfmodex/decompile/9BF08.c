/*
 * func-name: sub_9BF08
 * func-address: 0x9bf08
 * export-type: decompile
 * callers: 0x92918
 * callees: 0x13010, 0x9bc4c
 */

int __fastcall sub_9BF08(int a1, int a2, float *src, int a4, unsigned int a5, float a6, float a7, unsigned __int16 a8)
{
  float v8; // s9
  float v9; // s10
  float v10; // s11
  float v11; // s7
  float v15; // s16
  int v16; // r0
  int v17; // r6
  int v18; // r12
  float *v19; // lr
  int v20; // r3
  int v21; // r7
  unsigned int i; // r2
  int v23; // r3
  unsigned int j; // r2
  int v25; // r0
  int v26; // r1
  int v27; // r6
  _DWORD *v28; // r3
  int v29; // r2
  int v30; // r12
  bool v31; // zf
  int v32; // r12
  int v33; // r6
  int v34; // r2
  int v35; // r3
  _DWORD *v36; // r10
  int v37; // r12
  float v38; // s15
  int v39; // r4
  float v40; // s14
  int v41; // r0
  bool v42; // zf
  int v43; // r1
  int v44; // r7
  int v45; // r8
  int v46; // r7
  int v47; // r8
  int v48; // r7
  int v49; // s15
  float v50; // s15
  float v51; // s13
  float v52; // s14
  float v53; // s15
  float v54; // s14
  int result; // r0
  int v56; // r4
  bool v57; // zf
  float v58; // s14
  float v59; // s15
  bool v60; // fzf
  char v61; // r3
  float v62; // s14
  float v63; // s15
  char v64; // r3
  bool v65; // zf
  float v66; // s14
  float v67; // s15
  bool v68; // fzf
  char v69; // r3
  float v70; // s14
  float v71; // s15
  char v72; // r3
  char v73; // r3
  float *v74; // r7
  float *v75; // r11
  float v76; // s8
  unsigned int v77; // s12
  float v78; // s15
  float v79; // s7
  float v80; // s13
  float v81; // s10
  float v82; // s13
  float v83; // s15
  float v84; // s13
  float v85; // s15
  int v86; // r2
  float v87; // s15
  int v88; // r3
  float v89; // s13
  int v90; // r3
  _DWORD *v91; // r3
  int v92; // r2
  float v93; // s11
  int v94; // r0
  int v95; // r1
  int v96; // r12
  float v97; // s15
  int v98; // r6
  float v99; // s11
  int v100; // r2
  int v101; // r3
  int v102; // r1
  int v103; // r1
  float v104; // s12
  int v105; // r9
  _BYTE *v106; // r2
  int v107; // r3
  int v108; // r6
  float v109; // s13
  int v110; // r11
  float v111; // s10
  float v112; // s11
  int v113; // r10
  float v114; // s11
  float v115; // s10
  int v116; // r12
  int v117; // r0
  float v118; // s15
  int v119; // r0
  float v120; // s11
  int v121; // r0
  int v122; // r12
  float v123; // s15
  float v124; // s8
  float v125; // s7
  float v126; // s9
  float v127; // s12
  float v128; // s15
  float v129; // s11
  float v130; // s13
  float v131; // s4
  float v132; // s6
  float v133; // s5
  float v134; // s3
  float v135; // s9
  float v136; // s7
  float v137; // s2
  int v138; // r2
  int v139; // r1
  int v140; // r0
  int v141; // r12
  int v142; // r6
  int v143; // r8
  int v144; // r10
  int v145; // r8
  float *v146; // r10
  float v147; // r9
  float v148; // r6
  float *v149; // r1
  float v150; // s15
  float v151; // r3
  int v152; // r2
  int v153; // r12
  int v154; // r6
  int v155; // r12
  int v156; // r8
  float v157; // s15
  int v158; // [sp+Ch] [bp-CCh]
  float *v159; // [sp+Ch] [bp-CCh]
  int v160; // [sp+10h] [bp-C8h]
  unsigned int v161; // [sp+14h] [bp-C4h]
  float *v162; // [sp+1Ch] [bp-BCh]
  int v163; // [sp+20h] [bp-B8h]
  int v164; // [sp+24h] [bp-B4h]
  int v165; // [sp+28h] [bp-B0h]
  int v166; // [sp+2Ch] [bp-ACh]
  int v167; // [sp+30h] [bp-A8h]
  int v168; // [sp+34h] [bp-A4h]
  float *v169; // [sp+38h] [bp-A0h]
  int v170; // [sp+3Ch] [bp-9Ch]
  int v171; // [sp+40h] [bp-98h]
  int v172; // [sp+44h] [bp-94h]
  int v173; // [sp+48h] [bp-90h]
  int v174; // [sp+4Ch] [bp-8Ch]
  int v175; // [sp+50h] [bp-88h]
  int v176; // [sp+54h] [bp-84h]
  int v177; // [sp+5Ch] [bp-7Ch]
  int v178; // [sp+60h] [bp-78h]
  int v179; // [sp+64h] [bp-74h]
  int v180; // [sp+68h] [bp-70h]
  int v181; // [sp+6Ch] [bp-6Ch]
  int v182; // [sp+70h] [bp-68h]
  int v183; // [sp+74h] [bp-64h]
  float *v184; // [sp+78h] [bp-60h]
  float v185[22]; // [sp+80h] [bp-58h] BYREF

  v11 = *(float *)&a5;
  v166 = a2;
  v15 = 1.0 / (float)a5;
  if ( a4 > 0 )
  {
    v16 = 0;
    v17 = a2 + 4 * a4;
    v18 = 0;
    v19 = &src[a4];
    do
    {
      if ( *(float *)&a5 != 0.0 )
      {
        v20 = 0;
        v21 = 8 * a4;
        for ( i = 0; i < a5; i += 2 )
        {
          *(float *)((char *)&src[v16] + v20) = *(float *)(a2 + v16 * 4 + v20) + 1.0e-15;
          v20 += v21;
        }
        if ( a5 != 1 )
        {
          v23 = 0;
          for ( j = 1; j < a5; j += 2 )
          {
            *(float *)((char *)&v19[v16] + v23) = *(float *)(v17 + v16 * 4 + v23) - 1.0e-15;
            v23 += v21;
          }
        }
      }
      ++v18;
      ++v16;
    }
    while ( v18 != a4 );
  }
  sub_9BC4C((float *)a1, a5, a4, src);
  v25 = a1;
  v158 = a1;
  v165 = *(_DWORD *)(a1 + 1220);
  v26 = 0;
  v27 = *(_DWORD *)(a1 + 1216);
  v28 = (_DWORD *)a1;
  v163 = v27;
  do
  {
    v29 = v28[282];
    ++v26;
    v30 = v28[291];
    v31 = v29 == v30;
    v32 = v30 + v165 - 1;
    if ( v31 )
    {
      *(_BYTE *)(v25 + 1200) = 0;
    }
    else
    {
      v28[291] = v29;
      v32 &= v27;
      *(_BYTE *)(v25 + 1200) = 1;
    }
    if ( !v31 )
      v28[315] = v32;
    v28[306] = (v165 - 1 + v29) & v27;
    ++v25;
    ++v28;
  }
  while ( v26 != 9 );
  v33 = 0;
  v34 = a1;
  v35 = a1;
  v36 = (_DWORD *)a1;
  do
  {
    v37 = *(_DWORD *)(v35 + 788);
    v38 = *(float *)(v35 + 508);
    v39 = *(_DWORD *)(v35 + 820);
    v40 = *(float *)(v35 + 572);
    v41 = *(_DWORD *)(v35 + 956);
    v42 = v37 == v39;
    v43 = *(_DWORD *)(v35 + 924);
    if ( v37 != v39 )
      v39 += v41;
    v44 = *(_DWORD *)(v35 + 852) + v41;
    if ( !v42 )
      *(_DWORD *)(v35 + 820) = v37;
    v45 = v37 + v41 - 1;
    if ( !v42 )
      v37 = v39 - 1;
    v46 = v44 - 1;
    v47 = v45 & v43;
    if ( !v42 )
      v37 &= v43;
    *(_DWORD *)(v35 + 988) = v47;
    v48 = v46 & v43;
    if ( v42 )
      LOBYTE(v47) = 0;
    else
      *(_BYTE *)(v34 + 916) = 1;
    if ( v42 )
      *(_BYTE *)(v34 + 916) = v47;
    *(float *)(v35 + 540) = v38;
    if ( !v42 )
      *(_DWORD *)(v35 + 1020) = v37;
    *(_DWORD *)(v35 + 1052) = v48;
    if ( v38 == v40 )
    {
      *(float *)(v35 + 604) = v38;
    }
    else
    {
      LOBYTE(v37) = *(_BYTE *)(v34 + 916);
      if ( !(_BYTE)v37 )
      {
        v37 = *(_DWORD *)(v35 + 820);
        *(_BYTE *)(v34 + 916) = 1;
        *(_DWORD *)(v35 + 1020) = (v37 + v41 - 1) & v43;
      }
      v49 = *(_DWORD *)(v35 + 540);
      *(float *)(v35 + 604) = v40;
      *(_DWORD *)(v35 + 572) = v49;
    }
    v50 = *(float *)(v35 + 76);
    v51 = 1.0 - v50;
    v52 = *(float *)(v35 + 212);
    ++v33;
    *(float *)(v35 + 116) = v50;
    *(float *)(v35 + 148) = 1.0 - v50;
    if ( v50 == v52 )
      LOBYTE(v37) = 0;
    else
      *(float *)(v35 + 180) = v52;
    if ( v50 == v52 )
    {
      *(_BYTE *)(v34 + 108) = v37;
    }
    else
    {
      *(float *)(v35 + 212) = v50;
      *(_BYTE *)(v34 + 108) = 1;
    }
    v35 += 4;
    ++v34;
  }
  while ( v33 != 8 );
  v53 = *(float *)(v158 + 660);
  v54 = *(float *)(v158 + 676);
  *(float *)(v158 + 668) = v53;
  result = a5;
  v56 = v158;
  v57 = v53 == v54;
  if ( v53 != v54 )
  {
    *(float *)(v158 + 672) = v54;
    *(float *)(v158 + 676) = v53;
  }
  v58 = *(float *)(v158 + 692);
  v59 = *(float *)(v158 + 656);
  v60 = v59 == v58;
  v61 = !v57;
  *(float *)(v158 + 684) = v59;
  *(_BYTE *)(v158 + 664) = v61;
  if ( v59 != v58 )
  {
    *(float *)(v158 + 688) = v58;
    *(float *)(v158 + 692) = v59;
  }
  v62 = *(float *)(v158 + 32);
  v63 = *(float *)(v158 + 16);
  v64 = !v60;
  *(float *)(v158 + 24) = v63;
  *(_BYTE *)(v158 + 680) = v64;
  v65 = v63 == v62;
  if ( v63 != v62 )
  {
    *(float *)(v158 + 28) = v62;
    *(float *)(v158 + 32) = v63;
  }
  v66 = *(float *)(v158 + 652);
  v67 = *(float *)(v158 + 636);
  v68 = v67 == v66;
  v69 = !v65;
  *(float *)(v158 + 644) = v67;
  *(_BYTE *)(v158 + 20) = v69;
  if ( v67 != v66 )
  {
    *(float *)(v158 + 648) = v66;
    *(float *)(v158 + 652) = v67;
  }
  v70 = *(float *)(v158 + 712);
  v71 = *(float *)(v158 + 696);
  v72 = !v68;
  *(_BYTE *)(v158 + 640) = v72;
  *(float *)(v158 + 704) = v71;
  if ( v71 == v70 )
  {
    v73 = 0;
  }
  else
  {
    v73 = 1;
    *(float *)(v158 + 708) = v70;
    *(float *)(v158 + 712) = v71;
  }
  *(_BYTE *)(v158 + 700) = v73;
  if ( *(float *)&a5 != 0.0 )
  {
    v176 = *(unsigned __int8 *)(v158 + 20);
    v175 = *(unsigned __int8 *)(v158 + 640);
    v174 = *(unsigned __int8 *)(v158 + 700);
    v164 = *(_DWORD *)(v158 + 1084);
    v168 = 4 * a4;
    v173 = *(unsigned __int8 *)(v158 + 680);
    *(float *)&v161 = 0.0;
    v172 = *(unsigned __int8 *)(v158 + 1200);
    v159 = src;
    v171 = v36[340];
    v170 = v36[324];
    v167 = v36[341];
    v169 = (float *)v36[1];
    v160 = v36[180];
    v74 = (float *)v36[125];
    v75 = (float *)v36[126];
    v177 = v36[181];
    v178 = v36[182];
    v179 = v36[183];
    v180 = v36[184];
    v181 = v36[185];
    v182 = v36[186];
    v183 = v36[187];
    v184 = (float *)v36[188];
    while ( 1 )
    {
      v76 = *(float *)(v56 + 40);
      if ( v176 )
      {
        v11 = *(float *)&v161;
        v70 = *(float *)(v56 + 24);
        v10 = (float)v161;
        v51 = *(float *)(v56 + 28);
      }
      v77 = a5 - v161;
      if ( !v176 )
        v10 = *(float *)(v56 + 24);
      v78 = *v169++;
      if ( v176 )
        v10 = (float)((float)(v10 * v70) + (float)((float)v77 * v51)) * v15;
      if ( v175 )
      {
        v11 = *(float *)&v161;
        v51 = *(float *)(v56 + 648);
        v9 = (float)v77;
        v70 = (float)((float)((float)v161 * *(float *)(v56 + 644)) + (float)((float)v77 * v51)) * v15;
      }
      else
      {
        v70 = *(float *)(v56 + 644);
      }
      if ( v174 )
      {
        v11 = *(float *)&v161;
        v51 = *(float *)(v56 + 704);
        v9 = *(float *)(v56 + 708);
      }
      else
      {
        v8 = *(float *)(v56 + 704);
      }
      if ( v174 )
        v8 = (float)LODWORD(v11);
      v79 = *(float *)(v56 + 36);
      if ( v174 )
      {
        v80 = v8 * v51;
        v8 = (float)v77;
        v51 = v80 + (float)((float)v77 * v9);
      }
      v81 = *(float *)(v56 + 64);
      if ( v174 )
        v8 = v51 * v15;
      v82 = (float)(v10 * v78) + (float)((float)(1.0 - v10) * v79);
      *(float *)(v56 + 36) = v82;
      v83 = (float)((float)(1.0 - v10) * v76) + (float)(v82 * v10);
      *(float *)(v56 + 40) = v83;
      if ( v81 == 0.0 )
      {
        v84 = (float)((float)(1.0 - v10) * v76) + (float)(v82 * v10);
      }
      else
      {
        v84 = *(float *)(v56 + 68) + (float)(v83 * *(float *)(v56 + 44));
        v79 = *(float *)(v56 + 52);
        v10 = (float)(*(float *)(v56 + 72) + (float)(v83 * *(float *)(v56 + 48))) + (float)(v84 * *(float *)(v56 + 56));
        v85 = (float)(v83 * v79) + (float)(v84 * *(float *)(v56 + 60));
        *(float *)(v56 + 68) = v10;
        *(float *)(v56 + 72) = v85;
      }
      v165 = (v165 - 1) & v163;
      if ( v173 )
        v79 = *(float *)&v161;
      v86 = *(_DWORD *)(v56 + 1224);
      if ( v173 )
        v10 = (float)LODWORD(v79);
      *(float *)(v164 + 4 * v165) = v84;
      v87 = *(float *)(v56 + 684);
      if ( v173 )
        v84 = *(float *)(v56 + 688);
      v88 = v163 & (v86 - 1);
      *(_DWORD *)(v56 + 1224) = v88;
      if ( v173 )
        v87 = (float)((float)(v10 * v87) + (float)((float)v77 * v84)) * v15;
      v89 = v87 * *(float *)(v164 + 4 * v88);
      if ( v172 )
      {
        v90 = (*(_DWORD *)(v56 + 1260) - 1) & v163;
        *(_DWORD *)(v56 + 1260) = v90;
        v89 = (float)((float)((float)((float)v77 * *(float *)(v164 + 4 * v90)) * v87) + (float)(v89 * (float)v161))
            * v15;
      }
      v91 = (_DWORD *)v56;
      v92 = 0;
      do
      {
        v93 = *(float *)(v56 + 716);
        v94 = v91[357];
        ++v92;
        v95 = v91[349];
        v96 = (v91[361] - 1) & v94;
        v91[361] = v96;
        v97 = *(float *)(v95 + 4 * v96) - (float)(v89 * v93);
        v98 = (v91[359] - 1) & v94;
        v91[359] = v98;
        ++v91;
        v99 = v89 + (float)(v97 * v93);
        v89 = v97;
        *(float *)(v95 + 4 * v98) = v99;
      }
      while ( v92 != 2 );
      v100 = v56;
      v185[0] = v97;
      v167 = (v167 - 1) & v171;
      v101 = 0;
      *(float *)(v170 + 4 * v167) = v97;
      do
      {
        ++v101;
        v102 = (*(_DWORD *)(v100 + 1368) - 1) & v171;
        *(_DWORD *)(v100 + 1368) = v102;
        v100 += 4;
        v185[v101] = *(float *)(v170 + 4 * v102);
      }
      while ( v101 != 7 );
      if ( v160 > 0 )
        break;
LABEL_119:
      v124 = *v74 + (float)(v70 * v74[1]);
      *v75 = v124;
      v9 = v74[1] - (float)(v70 * *v74);
      v75[1] = v9;
      v125 = v74[2] + (float)(v70 * v74[3]);
      v75[2] = v125;
      v126 = v74[3] - (float)(v70 * v74[2]);
      v75[3] = v126;
      v127 = v74[4] + (float)(v70 * v74[5]);
      v75[4] = v127;
      v128 = v74[5] - (float)(v70 * v74[4]);
      v75[5] = v128;
      v129 = v74[6] + (float)(v70 * v74[7]);
      v75[6] = v129;
      v130 = v74[7] - (float)(v70 * v74[6]);
      v75[7] = v130;
      v131 = v124 + (float)(v70 * v125);
      v132 = v9 + (float)(v70 * v126);
      v75[8] = v131;
      v133 = v128 + (float)(v70 * v130);
      v75[9] = v132;
      v51 = v130 - (float)(v70 * v128);
      v75[13] = v133;
      v75[15] = v51;
      v134 = v127 + (float)(v70 * v129);
      v135 = v126 - (float)(v70 * v9);
      v75[12] = v134;
      v10 = v129 - (float)(v70 * v127);
      v75[11] = v135;
      v75[14] = v10;
      v136 = v125 - (float)(v70 * v124);
      v137 = v132 + (float)(v70 * v133);
      v75[10] = v136;
      v75[16] = v131 + (float)(v70 * v134);
      v75[17] = v137;
      v75[23] = v51 - (float)(v70 * v135);
      v138 = *(_DWORD *)(v56 + 956);
      v139 = *(_DWORD *)(v56 + 960);
      v140 = *(_DWORD *)(v56 + 964);
      v141 = *(_DWORD *)(v56 + 968);
      v142 = *(_DWORD *)(v56 + 972);
      v143 = *(_DWORD *)(v56 + 976);
      v144 = *(_DWORD *)(v56 + 980);
      v75[22] = v10 - (float)(v70 * v136);
      v75[20] = v134 - (float)(v70 * v131);
      v11 = v136 + (float)(v70 * v10);
      v75[21] = v133 - (float)(v70 * v132);
      v8 = v135 + (float)(v70 * v51);
      v75[18] = v11;
      v75[19] = v8;
      *(float *)(v177 + 4 * v138) = v137;
      *(float *)(v178 + 4 * v139) = v75[18];
      *(float *)(v179 + 4 * v140) = v75[19];
      *(float *)(v180 + 4 * v141) = v75[20];
      *(float *)(v181 + 4 * v142) = v75[21];
      *(float *)(v182 + 4 * v143) = v75[22];
      v145 = *(_DWORD *)(v56 + 984);
      *(float *)(v183 + 4 * v144) = v75[23];
      v146 = v184;
      v147 = v75[16];
      v184[v145] = v147;
      if ( a4 > 0 )
      {
        v148 = 0.0;
        do
        {
          if ( (((int)a8 >> SLOBYTE(v148)) & 1) != 0 )
          {
            if ( 8 / a4 )
            {
              v150 = 0.0;
              v70 = 0.0;
              v151 = v148;
              v152 = 0;
              v147 = v148;
              do
              {
                v146 = &v185[LODWORD(v151) + 8];
                v153 = v56 + 4 * LODWORD(v151);
                v149 = (float *)(v56 + 4 * (LODWORD(v151) + 262));
                v154 = *(_DWORD *)(v153 + 924);
                ++v152;
                v155 = *(_DWORD *)(v153 + 724);
                LODWORD(v151) += a4;
                v150 = v150 + *(v146 - 8);
                v156 = (*((_DWORD *)v149 + 1) - 1) & v154;
                *((_DWORD *)v149 + 1) = v156;
                v51 = *(float *)(v155 + 4 * v156);
                v70 = v70 + v51;
              }
              while ( v152 != 8 / a4 );
              v157 = v70 + v150;
              v148 = v147;
            }
            else
            {
              v157 = 0.0;
            }
            if ( a7 == 0.0 )
            {
              v146 = v159;
              v147 = v157;
            }
            else
            {
              v70 = *(float *)(v166 + 4 * LODWORD(v148));
              v157 = v157 + (float)(a7 * v70);
            }
            if ( a7 == 0.0 )
              v146[LODWORD(v148)] = v147;
            else
              v149 = v159;
            if ( a7 != 0.0 )
              v149[LODWORD(v148)] = v157;
          }
          else
          {
            v159[LODWORD(v148)] = *(float *)(v166 + 4 * LODWORD(v148));
          }
          ++LODWORD(v148);
        }
        while ( LODWORD(v148) != a4 );
      }
      v31 = ++v161 == a5;
      v166 += v168;
      v159 = (float *)((char *)v159 + v168);
      if ( v31 )
      {
        result = v165;
        *(_DWORD *)(v56 + 1364) = v167;
        *(_DWORD *)(v56 + 1220) = v165;
        return result;
      }
    }
    v103 = 0;
    v104 = (float)v77;
    v105 = *(unsigned __int8 *)(v56 + 664);
    v106 = (_BYTE *)v56;
    v107 = v56;
    v108 = 0;
    v162 = v75;
    v109 = (float)v161;
    while ( 1 )
    {
      ++v108;
      v116 = (unsigned __int8)v106[1201];
      v117 = (*(_DWORD *)(v107 + 1228) - 1) & v163;
      *(_DWORD *)(v107 + 1228) = v117;
      v118 = *(float *)(v164 + 4 * v117);
      if ( v116 )
      {
        v119 = (*(_DWORD *)(v107 + 1264) - 1) & v163;
        *(_DWORD *)(v107 + 1264) = v119;
        v118 = (float)((float)(v109 * v118) + (float)(v104 * *(float *)(v164 + 4 * v119))) * v15;
      }
      v120 = *(float *)(v56 + 668);
      if ( v105 )
        v120 = (float)((float)(v109 * v120) + (float)(v104 * *(float *)(v56 + 672))) * v15;
      v31 = v106[916] == 0;
      v121 = *(_DWORD *)(v107 + 924);
      v122 = (*(_DWORD *)(v107 + 988) - 1) & v121;
      *(_DWORD *)(v107 + 988) = v122;
      v123 = v118 * v120;
      if ( v31 )
      {
        v114 = (float)(v123 + (float)(*(float *)(*(_DWORD *)(v107 + 724) + 4 * v122) * *(float *)(v107 + 540))) * v8;
        if ( !v106[108] )
        {
LABEL_118:
          v74[v103] = (float)(v74[v103] * *(float *)(v107 + 148)) + (float)(v114 * *(float *)(v107 + 116));
          goto LABEL_109;
        }
      }
      else
      {
        v110 = *(_DWORD *)(v107 + 724);
        v111 = *(float *)(v107 + 604);
        v112 = *(float *)(v110 + 4 * v122) * *(float *)(v107 + 540);
        v113 = (*(_DWORD *)(v107 + 1020) - 1) & v121;
        *(_DWORD *)(v107 + 1020) = v113;
        v114 = (float)(v123
                     + (float)((float)((float)(v112 * v109) + (float)((float)(*(float *)(v110 + 4 * v113) * v111) * v104))
                             * v15))
             * v8;
        if ( !v106[108] )
          goto LABEL_118;
      }
      v115 = (float)((float)(v109 * *(float *)(v107 + 116)) + (float)(v104 * *(float *)(v107 + 180))) * v15;
      v74[v103] = (float)((float)(1.0 - v115) * v74[v103]) + (float)(v114 * v115);
LABEL_109:
      ++v103;
      ++v106;
      *(_DWORD *)(v107 + 956) = (*(_DWORD *)(v107 + 956) - 1) & v121;
      v107 += 4;
      if ( v108 >= v160 )
      {
        v75 = v162;
        goto LABEL_119;
      }
    }
  }
  return result;
}
