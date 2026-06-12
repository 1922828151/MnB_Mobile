/*
 * func-name: sub_57514
 * func-address: 0x57514
 * export-type: decompile
 * callers: 0x5a414
 * callees: 0x11c9c, 0x122fc, 0x12938, 0x12adc, 0x1dfa0, 0x24a44, 0x27250, 0x27454, 0x27600, 0x3cea4, 0x3d498, 0x473a0, 0x5245c, 0x54078, 0x54290, 0x54498, 0x56f14, 0x573c4, 0x95f64, 0x96138, 0x9f1e0, 0xa483c, 0xa49c0, 0xa52b0, 0xa5774, 0xa57ac, 0xa57e4, 0xa5854, 0xa588c, 0xa58c4, 0xa58fc, 0xa596c, 0xa87e0, 0xa8b18, 0xa8de8, 0xaa1a8, 0xaa1c4, 0xaa2f8
 */

int __fastcall sub_57514(int a1, __int16 a2, unsigned int a3)
{
  int v3; // r4
  int v6; // r0
  int v7; // r6
  int *v9; // r6
  int v10; // r3
  int v11; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r3
  int v15; // r2
  int i; // r3
  int v17; // t1
  bool v18; // cc
  int v19; // r0
  int v20; // r1
  int v21; // r0
  unsigned int v22; // r2
  unsigned int v23; // r2
  unsigned int v24; // r2
  unsigned int v25; // r3
  int v26; // r0
  int v27; // r0
  int v28; // r7
  int v29; // r0
  int v30; // r6
  _DWORD *v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r5
  int v36; // r1
  char *v37; // r5
  int v38; // lr
  char v39; // r3
  char *v40; // r9
  int v41; // r0
  int v42; // r0
  unsigned int v43; // r3
  char v44; // r3
  char *v45; // r7
  int v46; // r0
  int v47; // r0
  unsigned int v48; // r3
  char v49; // r3
  char *v50; // r7
  int v51; // r0
  int v52; // r0
  int v53; // r9
  int v54; // r12
  int v55; // r2
  unsigned int v56; // r7
  int v57; // r0
  int v58; // r1
  int v59; // r10
  FMOD::SystemI *v60; // lr
  int v61; // r0
  int v62; // r3
  int v63; // r3
  int v64; // r0
  int v65; // r12
  int v66; // lr
  signed int v67; // r2
  unsigned int v68; // t1
  int v69; // r0
  int v70; // r9
  int v71; // r1
  int *v72; // r12
  int v73; // r0
  int v74; // r6
  int v75; // r7
  int v76; // r0
  int v77; // r0
  int v78; // r0
  int v79; // r0
  int v80; // r9
  int v81; // r0
  int v82; // r1
  FMOD::SystemI *v83; // r2
  FMOD::SystemI *v84; // r3
  _DWORD *v85; // r5
  bool v86; // cc
  int v87; // r0
  int v88; // r8
  char v89; // r10
  _DWORD *v90; // r7
  unsigned int v91; // r6
  int v92; // r5
  int v93; // r4
  int v94; // r2
  FMOD::SystemI **jj; // r3
  char v96; // t1
  int v97; // r12
  unsigned int kk; // r8
  int v99; // r4
  FMOD::SystemI **v100; // r3
  int v101; // r2
  char v102; // t1
  _DWORD *v103; // r8
  unsigned int v104; // r7
  int v105; // r10
  int v106; // r0
  int v107; // r5
  int v108; // r4
  char *v109; // r3
  int v110; // r2
  __int16 v111; // t1
  _WORD *v112; // r2
  _BYTE *v113; // r2
  int v114; // r2
  int v115; // r3
  int v116; // r2
  int *v117; // r2
  int v118; // r3
  int v119; // r2
  int v120; // r12
  float v121; // s15
  int v122; // r12
  int v123; // r3
  float v124; // s15
  int v125; // r3
  _DWORD *v126; // r6
  _DWORD *v127; // r3
  _DWORD *v128; // t1
  _DWORD *v129; // r5
  int v130; // r3
  bool v131; // zf
  int v132; // r2
  int v133; // r0
  int v134; // r3
  int v135; // r3
  int v136; // r6
  int v137; // r0
  int v138; // r7
  int v139; // r3
  _DWORD *v140; // r3
  int v141; // r0
  int v142; // r0
  int v143; // r0
  int v144; // r0
  int v145; // r0
  int v146; // r0
  int v147; // r0
  int v148; // r0
  int v149; // r7
  signed int v150; // r9
  signed int v151; // r1
  int v152; // r0
  int v153; // r2
  int v154; // r3
  int v155; // r0
  int v156; // r0
  int v157; // r7
  _DWORD **v158; // r2
  int v159; // r4
  _DWORD *v160; // r5
  int v161; // r8
  _DWORD *v162; // r7
  int v163; // r5
  unsigned int ii; // r10
  int v165; // r4
  char *v166; // r2
  int v167; // r3
  __int16 v168; // t1
  int j; // r6
  int v170; // r0
  _DWORD *v171; // r6
  int v172; // r0
  int v173; // r8
  int v174; // r7
  float *v175; // r0
  float *v176; // r8
  int v177; // r2
  _DWORD *v178; // r0
  int v179; // r0
  float v180; // s15
  int v181; // r3
  float *v182; // r7
  int v183; // r0
  int v184; // r0
  int v185; // r0
  int v186; // r0
  int v187; // r7
  float *v188; // r0
  float *v189; // r8
  int v190; // r2
  _DWORD *v191; // r0
  int v192; // r0
  float v193; // s15
  int v194; // r3
  float *v195; // r7
  int v196; // r0
  int v197; // r0
  int v198; // r0
  int v199; // r0
  int v200; // r0
  int v201; // r0
  int v202; // r0
  int v203; // r7
  float *v204; // r0
  float *v205; // r8
  int v206; // r2
  _DWORD *v207; // r0
  int v208; // r0
  float v209; // s15
  int v210; // r3
  float *v211; // r7
  int v212; // r0
  int v213; // r0
  int v214; // r0
  int v215; // r0
  int v216; // r0
  int v217; // r0
  int v218; // r0
  int v219; // r0
  _DWORD *v220; // [sp+14h] [bp-944h]
  _DWORD *v221; // [sp+14h] [bp-944h]
  char *v222; // [sp+18h] [bp-940h]
  int m; // [sp+18h] [bp-940h]
  _DWORD *n; // [sp+18h] [bp-940h]
  _DWORD *v225; // [sp+18h] [bp-940h]
  void *v226; // [sp+18h] [bp-940h]
  __int16 *v227; // [sp+18h] [bp-940h]
  int v228; // [sp+1Ch] [bp-93Ch]
  int k; // [sp+1Ch] [bp-93Ch]
  int v230; // [sp+1Ch] [bp-93Ch]
  int v231; // [sp+1Ch] [bp-93Ch]
  int v232; // [sp+1Ch] [bp-93Ch]
  FMOD::SystemI *v233; // [sp+20h] [bp-938h]
  FMOD::SystemI **v234; // [sp+20h] [bp-938h]
  _BYTE *v235; // [sp+28h] [bp-930h]
  __int16 v236; // [sp+2Ch] [bp-92Ch]
  int v237; // [sp+34h] [bp-924h]
  size_t v238; // [sp+38h] [bp-920h]
  unsigned int v239; // [sp+3Ch] [bp-91Ch]
  int v240; // [sp+44h] [bp-914h]
  int v241; // [sp+54h] [bp-904h] BYREF
  _BYTE v242[1016]; // [sp+58h] [bp-900h] BYREF
  FMOD::SystemI *v243[190]; // [sp+458h] [bp-500h] BYREF
  _DWORD v244[62]; // [sp+758h] [bp-200h] BYREF
  _DWORD v245[35]; // [sp+858h] [bp-100h] BYREF
  int v246; // [sp+8E4h] [bp-74h] BYREF
  const void *mm; // [sp+8E8h] [bp-70h] BYREF
  int v248; // [sp+8ECh] [bp-6Ch] BYREF
  unsigned int v249; // [sp+8F0h] [bp-68h] BYREF
  int v250; // [sp+8F4h] [bp-64h] BYREF
  unsigned int v251; // [sp+8F8h] [bp-60h] BYREF
  int v252; // [sp+8FCh] [bp-5Ch] BYREF
  int v253; // [sp+900h] [bp-58h] BYREF
  FMOD::SystemI *v254; // [sp+904h] [bp-54h] BYREF
  int v255; // [sp+908h] [bp-50h] BYREF
  unsigned int v256; // [sp+90Ch] [bp-4Ch] BYREF
  int v257; // [sp+910h] [bp-48h] BYREF
  int v258; // [sp+914h] [bp-44h] BYREF
  unsigned int v259; // [sp+918h] [bp-40h] BYREF
  int v260; // [sp+91Ch] [bp-3Ch] BYREF
  unsigned __int16 v261; // [sp+922h] [bp-36h] BYREF
  unsigned __int16 v262; // [sp+924h] [bp-34h] BYREF
  unsigned __int16 v263; // [sp+926h] [bp-32h] BYREF

  v3 = a1;
  v263 = 0;
  v6 = *(_DWORD *)(a1 + 272);
  if ( (*(_DWORD *)(v6 + 396) & 1) == 0 )
    return 25;
  v9 = *(int **)(v3 + 24);
  *(_DWORD *)(v3 + 268) = 0;
  *(_DWORD *)(v3 + 68) = 9;
  *(_DWORD *)(v3 + 28) = 0;
  _data_start = v9;
  *(_DWORD *)(v3 + 32) = 0;
  v7 = sub_A483C(v6, 0, 0);
  if ( v7 )
    return v7;
  v7 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(v3 + 272) + 12))(*(_DWORD *)(v3 + 272), &v258);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(v3 + 272), 0, 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v244, 1, 4, 0);
  if ( v7 )
    return v7;
  if ( sub_AA2F8(v244, "IMPM", 4) )
    return 25;
  v7 = (*(int (__fastcall **)(_DWORD, int *))(**(_DWORD **)(v3 + 272) + 12))(*(_DWORD *)(v3 + 272), &v260);
  if ( v7 )
    return v7;
  v10 = v3 + 804;
  v228 = v3 + 804;
  do
  {
    ++v7;
    *(_DWORD *)(v10 + 4) = 0;
    v10 += 4;
  }
  while ( v7 != 64 );
  *(_DWORD *)(v3 + 15540) = 0;
  *(_DWORD *)(v3 + 536) = 0;
  *(_DWORD *)(v3 + 2164) = 1065353216;
  *(_BYTE *)(v3 + 1424) = 64;
  *(_DWORD *)(v3 + 1288) = 6;
  *(_DWORD *)(v3 + 1432) = 0;
  *(_DWORD *)(v3 + 1292) = 125;
  *(_DWORD *)(v3 + 2160) = 0;
  *(_DWORD *)(v3 + 2172) = 128;
  *(_DWORD *)(v3 + 1444) = 0;
  *(_DWORD *)(v3 + 804) = 64;
  memset((void *)(v3 + 1456), 0, 0x40u);
  memset((void *)(v3 + 1520), 0, 0x40u);
  memset((void *)(v3 + 1584), 0, 0x40u);
  memset((void *)(v3 + 1648), 0, 0x40u);
  memset((void *)(v3 + 1712), 0, 0x40u);
  memset((void *)(v3 + 1776), 0, 0x40u);
  memset(dword_106A04, -1, 0x100u);
  v11 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_it.cpp", 4246, 0);
  *(_DWORD *)(v3 + 64) = v11;
  if ( !v11 )
    return 43;
  v12 = v258;
  *(_DWORD *)(v3 + 32) = v11;
  *(_DWORD *)(v11 + 268) = v12;
  v13 = *(_DWORD *)(v3 + 32);
  if ( v13 != -264 )
    *(_DWORD *)(v13 + 264) = *(_DWORD *)(*(_DWORD *)(v3 + 20) + 1372);
  if ( a3 )
  {
    v14 = *(_DWORD *)(a3 + 16);
    if ( v14 )
      *(_DWORD *)(*(_DWORD *)(v3 + 32) + 264) = v14;
  }
  v237 = v3 + 277;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 277, 1, 26, 0);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(v3 + 272), 2, 1);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), v3 + 1428);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), v3 + 1440);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), v3 + 1444);
  if ( v7 )
    return v7;
  v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v263);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(v3 + 272), 2, 1);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), &v257);
  if ( v7 )
    return v7;
  v7 = sub_A5854(*(_DWORD *)(v3 + 272), v3 + 2182);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(v3 + 272), 2, 1);
  if ( v7 )
    return v7;
  v7 = sub_A596C(*(_DWORD *)(v3 + 272), v3 + 1424);
  if ( v7 )
    return v7;
  v7 = sub_A58FC(*(_DWORD *)(v3 + 272), v3 + 2172);
  if ( v7 )
    return v7;
  v7 = sub_A588C(*(_DWORD *)(v3 + 272), v3 + 1288);
  if ( v7 )
    return v7;
  v7 = sub_A58FC(*(_DWORD *)(v3 + 272), v3 + 1292);
  if ( v7 )
    return v7;
  v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
  if ( v7 )
    return v7;
  v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), &v255);
  if ( v7 )
    return v7;
  v7 = sub_A5774(*(_DWORD *)(v3 + 272), &v256);
  if ( v7 )
    return v7;
  v7 = sub_A57AC(*(_DWORD *)(v3 + 272), 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 1296, 1, 64, 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 1360, 1, 64, 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v3 + 548, 1, *(_DWORD *)(v3 + 1428), 0);
  if ( v7 )
    return v7;
  v15 = v3 + 547;
  for ( i = 0; i < *(_DWORD *)(v3 + 1428); ++i )
  {
    v17 = *(unsigned __int8 *)++v15;
    v18 = v17 <= 255;
    if ( v17 != 255 )
      v18 = i <= v7;
    if ( !v18 )
      v7 = i;
  }
  v21 = *(_DWORD *)(v3 + 272);
  *(_DWORD *)(v3 + 1428) = v7 + 1;
  v7 = sub_A52B0(v21, &dword_105D80, 4, *(_DWORD *)(v3 + 1440), 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), dword_106180, 4, *(_DWORD *)(v3 + 1444), 0);
  if ( v7 )
    return v7;
  v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &dword_106580, 4, v263, 0);
  if ( v7 )
    return v7;
  v7 = sub_A57E4(*(_DWORD *)(v3 + 272), &v251);
  if ( v7 )
    return v7;
  v7 = sub_A483C(*(_DWORD *)(v3 + 272), 8 * v251, 1);
  if ( v7 )
    return v7;
  v7 = sub_A49C0(*(_DWORD *)(v3 + 272), &v259);
  if ( v7 )
    return v7;
  if ( v256 )
  {
    v22 = v259;
    if ( v256 <= v259 )
      goto LABEL_64;
  }
  else
  {
    v22 = v259;
  }
  if ( (!dword_105D80 || dword_105D80 > v22) && dword_106180[0] > v22 && v22 < dword_106580 )
  {
    if ( *(unsigned __int8 *)(v3 + 2182) >> 7 )
    {
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), 4896, 1);
      if ( v7 )
        return v7;
    }
  }
LABEL_64:
  v7 = sub_A49C0(*(_DWORD *)(v3 + 272), &v259);
  if ( v7 )
    return v7;
  v244[0] = 0;
  if ( v256 )
  {
    v23 = v259;
    if ( v256 <= v259 )
      goto LABEL_72;
  }
  else
  {
    v23 = v259;
  }
  if ( (!dword_105D80 || dword_105D80 > v23) && dword_106180[0] > v23 && v23 < dword_106580 )
  {
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v244, 1, 4, 0);
    if ( v7 )
      return v7;
    if ( sub_AA2F8(v244, "PNAM", 4) )
    {
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), v259, 0);
      if ( v7 )
        return v7;
    }
    else
    {
      v7 = sub_A57AC(*(_DWORD *)(v3 + 272), &v251);
      if ( v7 )
        return v7;
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), v251, 1);
      if ( v7 )
        return v7;
    }
  }
LABEL_72:
  v7 = sub_A49C0(*(_DWORD *)(v3 + 272), &v259);
  if ( v7 )
    return v7;
  if ( v256 )
  {
    v24 = v259;
    if ( v256 <= v259 )
      goto LABEL_80;
  }
  else
  {
    v24 = v259;
  }
  if ( (!dword_105D80 || dword_105D80 > v24) && dword_106180[0] > v24 && v24 < dword_106580 )
  {
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v244, 1, 4, 0);
    if ( v7 )
      return v7;
    if ( sub_AA2F8(v244, "CNAM", 4) )
    {
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), v259, 0);
      if ( v7 )
        return v7;
    }
    else
    {
      v7 = sub_A57AC(*(_DWORD *)(v3 + 272), &v251);
      if ( v7 )
        return v7;
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), v251, 1);
      if ( v7 )
        return v7;
    }
  }
LABEL_80:
  v7 = sub_A49C0(*(_DWORD *)(v3 + 272), &v259);
  if ( v7 )
    return v7;
  v236 = a2;
  v239 = a3;
  while ( 1 )
  {
    if ( v256 )
    {
      v25 = v259;
      if ( v256 <= v259 )
        break;
    }
    else
    {
      v25 = v259;
    }
    if ( dword_105D80 && dword_105D80 <= v25 || dword_106180[0] <= v25 || v25 >= dword_106580 )
      break;
    v26 = sub_A52B0(*(_DWORD *)(v3 + 272), v245, 1, 4, 0);
    if ( v26 )
      return v26;
    v27 = sub_A57AC(*(_DWORD *)(v3 + 272), &v251);
    if ( v27 )
      return v27;
    if ( LOBYTE(v245[0]) == 67 )
    {
      if ( BYTE1(v245[0]) != 72 || BYTE2(v245[0]) != 70 || HIBYTE(v245[0]) != 88 )
        break;
      for ( j = 0; j != 64; ++j )
      {
        if ( (int)v251 > 4 * j )
        {
          v170 = sub_A57AC(*(_DWORD *)(v3 + 272), v3 + 4 * (j + 3940));
          if ( v170 )
            return v170;
        }
      }
    }
    else if ( LOBYTE(v245[0]) == 69 )
    {
      if ( BYTE1(v245[0]) != 81 || BYTE2(v245[0]) != 70 || HIBYTE(v245[0]) != 88 )
        break;
      v32 = sub_A483C(*(_DWORD *)(v3 + 272), v251, 1);
      if ( v32 )
        return v32;
    }
    else
    {
      if ( LOBYTE(v245[0]) != 70 || BYTE1(v245[0]) != 88 || BYTE2(v245[0]) <= 0x2Fu || HIBYTE(v245[0]) <= 0x2Fu )
        break;
      v28 = HIBYTE(v245[0]) - 528 + 10 * BYTE2(v245[0]);
      if ( v28 <= 49 && v251 > 0x83 )
      {
        v171 = (_DWORD *)sub_A8DE8(_data_start[1], v251, "../src/fmod_codec_it.cpp", 4619, 0);
        if ( !v171 )
          return 37;
        v172 = sub_A52B0(*(_DWORD *)(v3 + 272), v171, 1, v251, 0);
        if ( v172 )
          return v172;
        v173 = v171[32];
        if ( !sub_AA2F8(v171 + 16, "Echo", 4) && v173 == 24 )
        {
          v203 = v28 + 3890;
          if ( !*(_DWORD *)(v3 + 4 * v203) )
          {
            v217 = sub_A8DE8(_data_start[1], 232, "../src/fmod_codec_it.cpp", 4643, 0);
            *(_DWORD *)(v3 + 4 * v203) = v217;
            if ( !v217 )
              return 43;
          }
          sub_5245C(*(_DWORD **)(v3 + 4 * v203));
          memcpy((void *)(*(_DWORD *)(v3 + 4 * v203) + 104), v171, 0x80u);
          if ( v251 - 132 > 0x17 )
          {
            v204 = (float *)sub_A8DE8(_data_start[1], 24, "../src/fmod_codec_it.cpp", 4666, 0);
            v205 = v204;
            if ( !v204 )
              return 43;
            memcpy(v204, v171 + 33, 0x18u);
            v206 = *(_DWORD *)(v3 + 4 * v203);
            v207 = *(_DWORD **)(v3 + 20);
            *(_DWORD *)(v206 + 64) = 1065353216;
            v208 = sub_3D498(v207, 15, (_DWORD **)(v206 + 28));
            if ( v208 )
              return v208;
            v209 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
            v210 = *(_DWORD *)(v3 + 4 * v203);
            v211 = *(float **)(v210 + 28);
            *(_DWORD *)(v210 + 32) = v211;
            v211[63] = v209;
            v212 = (*(int (__fastcall **)(float *, _DWORD, _DWORD))(*(_DWORD *)v211 + 52))(v211, 0, v205[1] * 100.0);
            if ( v212 )
              return v212;
            v213 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v211 + 52))(v211, 1, v205[2] * 100.0);
            if ( v213 )
              return v213;
            v214 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v211 + 52))(v211, 2, v205[3] * 2000.0);
            if ( v214 )
              return v214;
            v215 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v211 + 52))(v211, 3, v205[4] * 2000.0);
            if ( v215 )
              return v215;
            v216 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v211 + 52))(v211, 4, *((_DWORD *)v205 + 5));
            if ( v216 )
              return v216;
            sub_A87E0(_data_start[1], v205, "../src/fmod_codec_it.cpp", 4729);
          }
        }
        else if ( sub_AA2F8(v171 + 16, "Flanger", 7) || v173 != 32 )
        {
          if ( !sub_AA2F8(v171 + 16, "Chorus", 6) && v173 == 32 )
          {
            v187 = v28 + 3890;
            if ( !*(_DWORD *)(v3 + 4 * v187) )
            {
              v218 = sub_A8DE8(_data_start[1], 232, "../src/fmod_codec_it.cpp", 4826, 0);
              *(_DWORD *)(v3 + 4 * v187) = v218;
              if ( !v218 )
                return 43;
            }
            sub_5245C(*(_DWORD **)(v3 + 4 * v187));
            memcpy((void *)(*(_DWORD *)(v3 + 4 * v187) + 104), v171, 0x80u);
            if ( v251 - 132 > 0x1F )
            {
              v188 = (float *)sub_A8DE8(_data_start[1], 32, "../src/fmod_codec_it.cpp", 4849, 0);
              v189 = v188;
              if ( !v188 )
                return 43;
              memcpy(v188, v171 + 33, 0x20u);
              v190 = *(_DWORD *)(v3 + 4 * v187);
              v191 = *(_DWORD **)(v3 + 20);
              *(_DWORD *)(v190 + 64) = 1065353216;
              v192 = sub_3D498(v191, 12, (_DWORD **)(v190 + 28));
              if ( v192 )
                return v192;
              v193 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
              v194 = *(_DWORD *)(v3 + 4 * v187);
              v195 = *(float **)(v194 + 28);
              *(_DWORD *)(v194 + 32) = v195;
              v195[63] = v193;
              v196 = (*(int (__fastcall **)(float *, _DWORD, _DWORD))(*(_DWORD *)v195 + 52))(v195, 0, 1.0 - v189[1]);
              if ( v196 )
                return v196;
              v197 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(
                       v195,
                       1,
                       *((_DWORD *)v189 + 1));
              if ( v197 )
                return v197;
              v198 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(
                       v195,
                       2,
                       *((_DWORD *)v189 + 1));
              if ( v198 )
                return v198;
              v199 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(v195, 3, 0);
              if ( v199 )
                return v199;
              v200 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(
                       v195,
                       6,
                       *((_DWORD *)v189 + 2));
              if ( v200 )
                return v200;
              v201 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(v195, 4, v189[7] * 20.0);
              if ( v201 )
                return v201;
              v202 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v195 + 52))(v195, 5, v189[3] * 10.0);
              if ( v202 )
                return v202;
              sub_A87E0(_data_start[1], v189, "../src/fmod_codec_it.cpp", 4929);
            }
          }
        }
        else
        {
          v174 = v28 + 3890;
          if ( !*(_DWORD *)(v3 + 4 * v174) )
          {
            v219 = sub_A8DE8(_data_start[1], 232, "../src/fmod_codec_it.cpp", 4737, 0);
            *(_DWORD *)(v3 + 4 * v174) = v219;
            if ( !v219 )
              return 43;
          }
          sub_5245C(*(_DWORD **)(v3 + 4 * v174));
          memcpy((void *)(*(_DWORD *)(v3 + 4 * v174) + 104), v171, 0x80u);
          if ( v251 - 132 > 0x1F )
          {
            v175 = (float *)sub_A8DE8(_data_start[1], 32, "../src/fmod_codec_it.cpp", 4760, 0);
            v176 = v175;
            if ( !v175 )
              return 43;
            memcpy(v175, v171 + 33, 0x20u);
            v177 = *(_DWORD *)(v3 + 4 * v174);
            v178 = *(_DWORD **)(v3 + 20);
            *(_DWORD *)(v177 + 64) = 1065353216;
            v179 = sub_3D498(v178, 7, (_DWORD **)(v177 + 28));
            if ( v179 )
              return v179;
            v180 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
            v181 = *(_DWORD *)(v3 + 4 * v174);
            v182 = *(float **)(v181 + 28);
            *(_DWORD *)(v181 + 32) = v182;
            v182[63] = v180;
            v183 = (*(int (__fastcall **)(float *, _DWORD, _DWORD))(*(_DWORD *)v182 + 52))(v182, 0, 1.0 - v176[1]);
            if ( v183 )
              return v183;
            v184 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v182 + 52))(v182, 1, *((_DWORD *)v176 + 1));
            if ( v184 )
              return v184;
            v185 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v182 + 52))(
                     v182,
                     2,
                     (float)(v176[4] * v176[7]) * 0.5);
            if ( v185 )
              return v185;
            v186 = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)v182 + 52))(v182, 3, v176[3] * 10.0);
            if ( v186 )
              return v186;
            sub_A87E0(_data_start[1], v176, "../src/fmod_codec_it.cpp", 4818);
          }
        }
        sub_A87E0(_data_start[1], v171, "../src/fmod_codec_it.cpp", 4933);
      }
      else
      {
        v29 = sub_A483C(*(_DWORD *)(v3 + 272), v251, 1);
        if ( v29 )
          return v29;
      }
    }
  }
  if ( v255 )
  {
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), v256, 0);
    if ( v7 )
      return v7;
    v53 = sub_A8DE8(_data_start[1], v255 + 1, "../src/fmod_codec_it.cpp", 4959, 0);
    if ( !v53 )
      return 43;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v53, v255, 1, 0);
    if ( v7 )
      return v7;
    v54 = v255;
    while ( v7 < v54 )
    {
      v55 = *(unsigned __int8 *)(v53 + v7);
      if ( v55 == 13 )
        *(_BYTE *)(v53 + v7) = 10;
      ++v7;
      if ( v55 == 13 )
        v54 = v255;
    }
    v7 = sub_9F1E0(v3);
    if ( v7 )
      return v7;
    sub_A87E0(_data_start[1], v53, "../src/fmod_codec_it.cpp", 4985);
  }
  v30 = 0;
  while ( 1 )
  {
    v18 = v30++ < *(_DWORD *)(v3 + 804);
    if ( !v18 )
      break;
    v31 = (_DWORD *)sub_A8DE8(_data_start[1], 768, "../src/fmod_codec_it.cpp", 4995, 0);
    *v31 = v31;
    v31[1] = v31;
    v31[2] = 0;
    v220 = v31;
    sub_24A44(v31 + 6);
    *(_DWORD *)(v228 + 4) = v220;
    v228 += 4;
    v220[190] = v3;
  }
  v33 = sub_9F1E0(v3);
  v7 = v33;
  if ( v33 )
    return v7;
  v34 = sub_A8DE8(_data_start[1], 1492 * *(_DWORD *)(v3 + 1440), "../src/fmod_codec_it.cpp", 5017, 0);
  *(_DWORD *)(v3 + 1448) = v34;
  if ( !v34 )
    return 43;
  v235 = &algn_105D6C[16];
  v222 = 0;
  v240 = 0;
  for ( k = 0; k < *(_DWORD *)(v3 + 1440); ++k )
  {
    v35 = *(_DWORD *)(v3 + 1448);
    v36 = *((_DWORD *)v235 + 1);
    v235 += 4;
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), v36, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v244, 1, 4, 0);
    if ( v7 )
      return v7;
    if ( sub_AA2F8(v244, "IMPI", 4) )
      return 25;
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 12, 1);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v37 = &v222[v35];
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1232);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1233);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1234);
    if ( v7 )
      return v7;
    v7 = sub_A5854(*(_DWORD *)(v3 + 272), v37 + 1228);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1235);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1236);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1230);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1231);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1237);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1238);
    if ( v7 )
      return v7;
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 2, 1);
    if ( v7 )
      return v7;
    v7 = sub_A588C(*(_DWORD *)(v3 + 272), v37 + 28);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v37, 1, 26, 0);
    if ( v7 )
      return v7;
    v7 = sub_A58FC(*(_DWORD *)(v3 + 272), v37 + 1480);
    if ( v7 )
      return v7;
    v38 = v240;
    if ( (*((_DWORD *)v37 + 370) & 0x80) != 0 )
      v38 = 1;
    v240 = v38;
    v7 = sub_A58FC(*(_DWORD *)(v3 + 272), v37 + 1484);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1488);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 2, 1);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v37 + 1239, 1, 240, 0);
    if ( v7 )
      return v7;
    v37[960] = 0;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v261);
    if ( v7 )
      return v7;
    v39 = v261;
    if ( (v261 & 1) != 0 )
    {
      v37[960] |= 1u;
      v39 = v261;
    }
    if ( (v39 & 2) != 0 )
    {
      v37[960] |= 4u;
      v39 = v261;
    }
    if ( (v39 & 4) != 0 )
    {
      v37[960] |= 2u;
      v39 = v261;
    }
    if ( (v39 & 8) != 0 )
      v37[960] |= 8u;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 961);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1043);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1044);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1045);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1046);
    if ( v7 )
      return v7;
    v40 = v37 + 962;
    do
    {
      v41 = sub_A58C4(*(_DWORD *)(v3 + 272), v40);
      if ( v41 )
        return v41;
      v42 = sub_A5854(*(_DWORD *)(v3 + 272), &v262);
      if ( v42 )
        return v42;
      *(_WORD *)(v40 + 1) = v262;
      v40 += 3;
    }
    while ( v40 != v37 + 1037 );
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v43 = (unsigned __int8)v37[961];
    v37[1047] = 0;
    if ( v43 <= 1 )
      v37[960] = 0;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v261);
    if ( v7 )
      return v7;
    v44 = v261;
    if ( (v261 & 1) != 0 )
    {
      v37[1047] |= 1u;
      v44 = v261;
    }
    if ( (v44 & 2) != 0 )
    {
      v37[1047] |= 4u;
      v44 = v261;
    }
    if ( (v44 & 4) != 0 )
    {
      v37[1047] |= 2u;
      v44 = v261;
    }
    if ( (v44 & 8) != 0 )
      v37[1047] |= 8u;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1048);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1131);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1132);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1133);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1134);
    if ( v7 )
      return v7;
    v45 = v37 + 1050;
    do
    {
      v46 = sub_A58C4(*(_DWORD *)(v3 + 272), v45);
      if ( v46 )
        return v46;
      v47 = sub_A5854(*(_DWORD *)(v3 + 272), &v262);
      if ( v47 )
        return v47;
      *(_WORD *)(v45 + 1) = v262;
      v45 += 3;
    }
    while ( v45 != v37 + 1125 );
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v48 = (unsigned __int8)v37[1048];
    v37[1135] = 0;
    if ( v48 <= 1 )
      v37[1047] = 0;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), &v261);
    if ( v7 )
      return v7;
    v49 = v261;
    if ( (v261 & 1) != 0 )
    {
      v37[1135] |= 1u;
      v49 = v261;
    }
    if ( (v49 & 2) != 0 )
    {
      v37[1135] |= 4u;
      v49 = v261;
    }
    if ( (v49 & 4) != 0 )
    {
      v37[1135] |= 2u;
      v49 = v261;
    }
    if ( (v49 & 8) != 0 )
      v37[1135] |= 8u;
    if ( (v261 & 0x80u) != 0 )
      v37[1135] |= 0x10u;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1136);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1219);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1220);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1221);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v37 + 1222);
    if ( v7 )
      return v7;
    v50 = v37 + 1138;
    do
    {
      v51 = sub_A58C4(*(_DWORD *)(v3 + 272), v50);
      if ( v51 )
        return v51;
      v52 = sub_A5854(*(_DWORD *)(v3 + 272), &v262);
      if ( v52 )
        return v52;
      *(_WORD *)(v50 + 1) = v262;
      v50 += 3;
    }
    while ( v50 != v37 + 1213 );
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    if ( (unsigned __int8)v37[1136] <= 1u )
      v37[1135] = 0;
    v222 += 1492;
  }
  v20 = *(_DWORD *)(v3 + 1444);
  v56 = v239;
  *(_DWORD *)(v3 + 2224) = 0;
  if ( v20 )
  {
    v19 = sub_A8DE8(_data_start[1], 4 * v20, "../src/fmod_codec_it.cpp", 5383, 0);
    *(_DWORD *)(v3 + 2224) = v19;
    if ( !v19 )
      return 43;
    v20 = *(_DWORD *)(v3 + 1444);
  }
  v230 = 0;
  for ( m = 0; m < v20; ++m )
  {
    v57 = *(_DWORD *)(v3 + 272);
    v58 = dword_106180[v230];
    v59 = v3 + 52 * m + 2224;
    *(_DWORD *)(*(_DWORD *)(v3 + 2224) + v230 * 4) = v59 + 4;
    v7 = sub_A483C(v57, v58, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v244, 1, 4, 0);
    if ( v7 )
      return v7;
    if ( sub_AA2F8(v244, "IMPS", 4) )
      return 25;
    v7 = sub_A483C(*(_DWORD *)(v3 + 272), 12, 1);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), 0);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 37);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 36);
    if ( v7 )
      return v7;
    if ( (*(_BYTE *)(v59 + 36) & 2) != 0 )
      v60 = (FMOD::SystemI *)(&dword_0 + 2);
    else
      v60 = (FMOD::SystemI *)(&dword_0 + 1);
    if ( (*(_BYTE *)(v59 + 36) & 4) != 0 )
      v61 = 2;
    else
      v61 = 1;
    if ( (*(_BYTE *)(v59 + 36) & 0x10) == 0 )
      v56 = 73;
    v233 = (FMOD::SystemI *)v61;
    if ( (*(_BYTE *)(v59 + 36) & 0x10) != 0 )
    {
      if ( (*(_BYTE *)(v59 + 36) & 0x40) != 0 )
        v56 = 76;
      else
        v56 = 74;
    }
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 12);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v245, 1, 26, 0);
    if ( v7 )
      return v7;
    sprintf((char *)v243, "Sample name %d", m);
    v7 = sub_9F1E0(v3);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), (char *)&v243[128] + m);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 13);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &v251, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v59 + 16, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v59 + 20, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v59 + 8, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v59 + 40, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v59 + 44, 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A52B0(*(_DWORD *)(v3 + 272), &dword_106A04[m], 4, 1, 0);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 48);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 49);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 51);
    if ( v7 )
      return v7;
    v7 = sub_A596C(*(_DWORD *)(v3 + 272), v59 + 50);
    if ( v7 )
      return v7;
    v62 = *(_DWORD *)(v59 + 20) - *(_DWORD *)(v59 + 16);
    if ( !*(_DWORD *)(v59 + 8) )
      *(_DWORD *)(v59 + 8) = 8363;
    *(_DWORD *)(v59 + 20) = v62;
    if ( !v62 || (v56 & 1) != 0 )
    {
      *(_DWORD *)(v59 + 16) = 0;
      v56 = v56 & 0xFFFFFFF8 | 1;
      *(_DWORD *)(v59 + 20) = v251;
    }
    if ( v251 )
    {
      v254 = 0;
      sub_573C4(v251, &v254, (int)v233, (int)v60);
      memset(v243, 0, 0x88u);
      v243[0] = (FMOD::SystemI *)&dword_88;
      v243[3] = v233;
      v243[1] = v254;
      v69 = *(_DWORD *)(v3 + 20);
      v243[4] = *(FMOD::SystemI **)(v59 + 8);
      v243[5] = v60;
      v7 = sub_473A0(v69, 0, v56 | 0x400, v243, (_DWORD *)(v59 + 4));
      if ( v7 )
        return v7;
      if ( (v56 & 6) != 0 )
        (*(void (__fastcall **)(_DWORD, _DWORD, int, int, int, int, _DWORD))(**(_DWORD **)(v59 + 4) + 172))(
          *(_DWORD *)(v59 + 4),
          *(_DWORD *)(v59 + 16),
          2,
          *(_DWORD *)(v59 + 16) + *(_DWORD *)(v59 + 20) - 1,
          2,
          3,
          0);
    }
    v20 = *(_DWORD *)(v3 + 1444);
    ++v230;
  }
  v63 = 0;
  v64 = 0;
  dword_106A04[m] = v260;
  v65 = *(_DWORD *)(v3 + 1428);
  v66 = v3 + 547;
  *(_DWORD *)(v3 + 1432) = 0;
  while ( 1 )
  {
    v18 = v63++ < v65;
    if ( !v18 )
      break;
    v68 = *(unsigned __int8 *)++v66;
    v67 = v68;
    if ( v68 <= 0xFD && v67 >= v64 )
    {
      v64 = v67 + 1;
      *(_DWORD *)(v3 + 1432) = v67 + 1;
    }
  }
  v70 = 0;
  v71 = v263;
  v72 = _data_start;
  if ( v263 < v64 )
    v71 = v64;
  *(_DWORD *)(v3 + 1436) = v71;
  v73 = sub_A8DE8(v72[1], 8 * v71, "../src/fmod_codec_it.cpp", 5638, 0);
  *(_DWORD *)(v3 + 536) = v73;
  if ( !v73 )
    return 43;
  for ( n = &unk_10657C; ; ++n )
  {
    v74 = v263;
    if ( v70 >= v263 )
      break;
    v75 = *(_DWORD *)(v3 + 536);
    v76 = n[1];
    v231 = v75 + 8 * v70;
    if ( v76 )
    {
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), v76, 0);
      if ( v7 )
        return v7;
      v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v261);
      if ( v7 )
        return v7;
      v7 = sub_A5854(*(_DWORD *)(v3 + 272), &v262);
      if ( v7 )
        return v7;
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), 4, 1);
      if ( v7 )
        return v7;
      *(_DWORD *)(v75 + 8 * v70) = v262;
      v78 = sub_A8DE8(_data_start[1], v261, "../src/fmod_codec_it.cpp", 5705, 0);
      *(_DWORD *)(v231 + 4) = v78;
      v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v78, 1, v261, 0);
      if ( v7 )
        return v7;
    }
    else
    {
      *(_DWORD *)(v75 + 8 * v70) = 64;
      v77 = sub_A8DE8(_data_start[1], 64, "../src/fmod_codec_it.cpp", 5668, 0);
      *(_DWORD *)(v231 + 4) = v77;
      if ( !v77 )
        return 43;
    }
    ++v70;
  }
  v79 = *(_DWORD *)(v3 + 1432);
  if ( v79 > v263 )
  {
    v80 = 8 * v263;
    while ( 1 )
    {
      v18 = v74++ < v79;
      if ( !v18 )
        break;
      v225 = (_DWORD *)(*(_DWORD *)(v3 + 536) + v80);
      *v225 = 64;
      v80 += 8;
      v81 = sub_A8DE8(_data_start[1], 64, "../src/fmod_codec_it.cpp", 5836, 0);
      v225[1] = v81;
      if ( !v81 )
        return 43;
      v79 = *(_DWORD *)(v3 + 1432);
    }
  }
  v82 = *(_DWORD *)(v3 + 1444);
  v234 = (FMOD::SystemI **)dword_106A04;
  v232 = 0;
  v238 = 0;
  v226 = 0;
  while ( v82 > v232 )
  {
    v83 = v234[1];
    v84 = *v234;
    v85 = *(_DWORD **)(*(_DWORD *)(v3 + 2224) + 4 * v232);
    v86 = (int)v83 <= (int)*v234++;
    if ( !v86 )
      v84 = (FMOD::SystemI *)(v83 - v84);
    v254 = 0;
    if ( v86 )
    {
      if ( !*v85 )
        goto LABEL_336;
      (*(void (__fastcall **)(_DWORD, FMOD::SystemI **, int))(*(_DWORD *)*v85 + 92))(*v85, &v254, 4);
    }
    else
    {
      v254 = v84;
    }
    if ( *v85 )
    {
      v87 = **(_DWORD **)(*(_DWORD *)(v3 + 2224) + 4 * v232);
      (*(void (__fastcall **)(int, unsigned int *, int))(*(_DWORD *)v87 + 92))(v87, &v249, 4);
      (*(void (__fastcall **)(_DWORD, _DWORD, int *, _DWORD, _DWORD))(*(_DWORD *)*v85 + 96))(*v85, 0, &v248, 0, 0);
      v88 = v85[8] & 8;
      v89 = *((_BYTE *)&v243[128] + v232);
      if ( (v85[8] & 8) != 0 )
      {
        if ( v257 > 532 && (*((_BYTE *)&v243[128] + v232) & 4) != 0 )
          v88 = 215;
        else
          v88 = 214;
      }
      v7 = sub_A483C(*(_DWORD *)(v3 + 272), *(v234 - 1), 0);
      if ( v7 )
        return v7;
      v7 = (*(int (__fastcall **)(_DWORD, _DWORD, unsigned int, int *, int *, unsigned int *, int *))(*(_DWORD *)*v85 + 28))(
             *v85,
             0,
             v249,
             &v253,
             &v252,
             &v251,
             &v250);
      if ( v7 )
        return v7;
      if ( v253 && v251 )
      {
        if ( !v88 && (v89 & 1) != 0 )
        {
          if ( v248 == 2 )
          {
            if ( *(_DWORD *)(*v85 + 68) == 1 )
            {
              v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v253, 2, v251 >> 1, 0);
            }
            else
            {
              v103 = v85;
              v104 = v251 >> 2;
              v105 = 0;
              v106 = 0;
              v107 = v3;
              while ( v104 )
              {
                if ( v104 >= 0x200 )
                  v108 = 512;
                else
                  v108 = v104;
                v106 = sub_A52B0(*(_DWORD *)(v107 + 272), v242, 2, v108, 0);
                v109 = (char *)&v241 + 2;
                v110 = 4 * v105;
                while ( v109 != &v242[2 * v108 - 2] )
                {
                  v111 = *((_WORD *)v109 + 1);
                  v109 += 2;
                  *(_WORD *)(v253 + v110) = v111;
                  v110 += 4;
                }
                v105 += v108;
                v104 -= v108;
              }
              v159 = v107;
              v160 = v103;
              v161 = 0;
              v162 = v160;
              v163 = v159;
              for ( ii = v251 >> 2; ii; ii -= v165 )
              {
                if ( ii >= 0x200 )
                  v165 = 512;
                else
                  v165 = ii;
                v106 = sub_A52B0(*(_DWORD *)(v163 + 272), v242, 2, v165, 0);
                v166 = (char *)&v241 + 2;
                v167 = 4 * v161 + 2;
                while ( v166 != &v242[2 * v165 - 2] )
                {
                  v168 = *((_WORD *)v166 + 1);
                  v166 += 2;
                  *(_WORD *)(v253 + v167) = v168;
                  v167 += 4;
                }
                v161 += v165;
              }
              v3 = v163;
              v7 = v106;
              v85 = v162;
            }
            if ( v7 )
              return v7;
          }
          else if ( *(_DWORD *)(*v85 + 68) == 1 )
          {
            v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v253, 1, v251, 0);
            if ( v7 )
              return v7;
          }
          else
          {
            v90 = v85;
            v91 = v251 >> 2;
            v92 = v3;
            while ( v91 )
            {
              if ( v91 >= 0x200 )
                v93 = 512;
              else
                v93 = v91;
              sub_A52B0(*(_DWORD *)(v92 + 272), v243, 1, v93, 0);
              v94 = 2 * v88;
              for ( jj = v243; jj != (FMOD::SystemI **)((char *)v243 + v93); jj = (FMOD::SystemI **)((char *)jj + 1) )
              {
                v96 = *(_BYTE *)jj;
                *(_BYTE *)(v253 + v94) = v96;
                v94 += 2;
              }
              v88 += v93;
              v91 -= v93;
            }
            for ( kk = v251 >> 2; kk; kk -= v99 )
            {
              if ( kk >= 0x200 )
                v99 = 512;
              else
                v99 = kk;
              sub_A52B0(*(_DWORD *)(v92 + 272), v243, 1, v99, 0);
              v100 = v243;
              v101 = 2 * v91 + 1;
              while ( v100 != (FMOD::SystemI **)((char *)v243 + v99) )
              {
                v102 = *(_BYTE *)v100;
                v100 = (FMOD::SystemI **)((char *)v100 + 1);
                *(_BYTE *)(v253 + v101) = v102;
                v101 += 2;
              }
              v91 += v99;
            }
            v3 = v92;
            v85 = v90;
          }
          goto LABEL_333;
        }
        if ( v238 < (unsigned int)v254 )
        {
          if ( v226 )
            sub_A87E0(_data_start[1], v226, "../src/fmod_codec_it.cpp", 6072);
          v226 = (void *)sub_A8B18(_data_start[1], v254, "../src/fmod_codec_it.cpp", 6075, 0, 0);
          if ( !v226 )
            return 43;
          v238 = (size_t)v254;
        }
        memset(v226, 0, v238);
        v7 = sub_A52B0(*(_DWORD *)(v3 + 272), v226, 1, v254, 0);
        if ( v7 )
          return v7;
        if ( v248 == 1 )
        {
          for ( mm = v226; ; sub_54290(v3, &mm, v113, v249 / *(_DWORD *)(*v85 + 68), v88 == 215, *(_DWORD *)(*v85 + 68)) )
          {
            v97 = *v85;
            if ( v7 >= *(_DWORD *)(*v85 + 68) )
              break;
            v113 = (_BYTE *)(v253 + v7++);
          }
        }
        else
        {
          for ( mm = v226;
                ;
                sub_54078(v3, &mm, v112, (v249 >> 1) / *(_DWORD *)(*v85 + 68), v88 == 215, *(_DWORD *)(*v85 + 68)) )
          {
            v97 = *v85;
            if ( v7 >= *(_DWORD *)(*v85 + 68) )
              break;
            v112 = (_WORD *)(v253 + 2 * v7++);
          }
        }
      }
      else
      {
LABEL_333:
        v97 = *v85;
      }
      v7 = (*(int (__fastcall **)(int, int, int, unsigned int, int))(*(_DWORD *)v97 + 32))(v97, v253, v252, v251, v250);
      if ( v7 )
        return v7;
    }
    v82 = *(_DWORD *)(v3 + 1444);
LABEL_336:
    ++v232;
  }
  if ( v226 )
    sub_A87E0(_data_start[1], v226, "../src/fmod_codec_it.cpp", 6121);
  if ( v239 && (v114 = *(_DWORD *)(v239 + 20)) != 0 )
  {
    v115 = *(_DWORD *)(v3 + 32);
    *(_DWORD *)(v115 + 256) = v114;
  }
  else
  {
    v115 = *(_DWORD *)(v3 + 32);
    if ( (v236 & 0x40) != 0 )
      v116 = 5;
    else
      v116 = 2;
    *(_DWORD *)(v115 + 256) = v116;
  }
  *(_DWORD *)(v115 + 260) = 2;
  sub_AA1C4(v115, v237, 256);
  v117 = *(int **)(v3 + 32);
  *(_DWORD *)(v3 + 204) = 0;
  sub_573C4(1u, v117 + 69, v117[65], v117[64]);
  memset(v245, 0, sizeof(v245));
  v118 = *(_DWORD *)(v3 + 32);
  v119 = *(_DWORD *)(v118 + 256);
  v245[8] = 65792;
  v120 = *(_DWORD *)(v118 + 260);
  v245[29] = 9;
  v245[26] = v119;
  v245[9] = v120;
  sub_AA1A8(v245, "FMOD IT final mixdown unit");
  v7 = sub_3CEA4(*(_DWORD *)(v3 + 20), v245, (_DWORD **)(v3 + 16016), 1);
  if ( !v7 )
  {
    v121 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
    v122 = *(_DWORD *)(v3 + 16016);
    v245[25] = 0;
    v245[24] = &v245[23];
    v123 = *(_DWORD *)(v122 + 276);
    *(float *)(v122 + 252) = v121;
    *(_DWORD *)(v122 + 276) = v123 | 2;
    memset(v245, 0, sizeof(v245));
    v245[29] = 0;
    v245[8] = 65792;
    sub_AA1A8(v245, "FMOD IT Target Unit");
    v7 = sub_3CEA4(*(_DWORD *)(v3 + 20), v245, (_DWORD **)(v3 + 540), 1);
    if ( !v7 )
    {
      v7 = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v3 + 16016) + 40))(
             *(_DWORD *)(v3 + 16016),
             *(_DWORD *)(v3 + 540),
             0);
      if ( !v7 )
      {
        v124 = (float)*(int *)(*(_DWORD *)(v3 + 32) + 264);
        v125 = *(_DWORD *)(v3 + 540);
        v227 = 0;
        v126 = (_DWORD *)(v3 + 15560);
        *(_DWORD *)(v125 + 276) |= 2u;
        *(float *)(v125 + 252) = v124;
        do
        {
          v128 = (_DWORD *)*v126++;
          v127 = v128;
          if ( v128 )
          {
            v129 = (_DWORD *)v127[7];
            if ( v129 )
            {
              if ( (v127[28] & 1) != 0 )
              {
                v143 = sub_96138(*(_DWORD *)(v3 + 16016), 0, &v246, 0, 1);
                if ( v143 )
                  return v143;
                v144 = sub_95F64(*(_DWORD *)(v3 + 16016), v246, 0);
                if ( v144 )
                  return v144;
                v145 = (*(int (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v3 + 16016) + 40))(
                         *(_DWORD *)(v3 + 16016),
                         v129);
                if ( v145 )
                  return v145;
                v146 = (*(int (__fastcall **)(_DWORD *, int))(*v129 + 40))(v129, v246);
                if ( v146 )
                  return v146;
              }
              else
              {
                v130 = v127[29] & 0x7F;
                v131 = v130 == 0;
                if ( v130 )
                  v131 = v130 == (_DWORD)v227;
                v132 = v131;
                if ( v131 )
                {
                  v133 = (*(int (__fastcall **)(_DWORD, _DWORD *, _DWORD))(**(_DWORD **)(v3 + 540) + 40))(
                           *(_DWORD *)(v3 + 540),
                           v129,
                           0);
                  if ( v133 )
                    return v133;
                }
                else
                {
                  v141 = *(_DWORD *)(*(_DWORD *)(v3 + 4 * (v130 + 3890)) + 28);
                  v142 = (*(int (__fastcall **)(int, _DWORD *, int))(*(_DWORD *)v141 + 40))(v141, v129, v132);
                  if ( v142 )
                    return v142;
                }
              }
              v134 = v129[69];
              if ( (*(_DWORD *)(*(v126 - 1) + 112) & 2) != 0 )
              {
                v134 |= 4u;
                v129[69] = v134;
              }
              v129[69] = v134 | 2;
            }
          }
          v227 = (__int16 *)((char *)v227 + 1);
        }
        while ( v227 != &word_32 );
        if ( !v239 || (v135 = *(_DWORD *)(v239 + 64)) == 0 )
          v135 = *(_DWORD *)(v3 + 804);
        v136 = 0;
        *(_DWORD *)(v3 + 1064) = v135;
        v137 = sub_A8DE8(_data_start[1], 664 * *(_DWORD *)(v3 + 1064), "../src/fmod_codec_it.cpp", 6304, 0);
        *(_DWORD *)(v3 + 1068) = v137;
        if ( v137 )
        {
          v138 = 0;
          while ( 1 )
          {
            v139 = *(_DWORD *)(v3 + 1064);
            v18 = v138++ < v139;
            if ( !v18 )
              break;
            v140 = (_DWORD *)(*(_DWORD *)(v3 + 1068) + v136);
            *v140 = v140;
            v140[1] = v140;
            v136 += 664;
            v140[2] = 0;
            sub_24A44(v140 + 6);
          }
          *(_DWORD *)(v3 + 15556) = 2 * v139;
          v221 = (_DWORD *)sub_A8DE8(_data_start[1], 24, "../src/fmod_codec_it.cpp", 6321, 0);
          sub_27250(v221);
          *(_DWORD *)(v3 + 1072) = v221;
          if ( v221 )
          {
            v147 = sub_27600(v221, *(_DWORD *)(v3 + 20), 0, *(_DWORD *)(v3 + 15556));
            if ( v147 )
              return v147;
            v148 = sub_A8DE8(_data_start[1], 784 * *(_DWORD *)(v3 + 15556), "../src/fmod_codec_it.cpp", 6333, 0);
            *(_DWORD *)(v3 + 1076) = v148;
            if ( v148 )
            {
              v149 = 0;
              v150 = 0;
              while ( 1 )
              {
                v151 = *(_DWORD *)(v3 + 15556);
                if ( v150 >= v151 )
                  break;
                sub_1DFA0((_DWORD *)(*(_DWORD *)(v3 + 1076) + v149));
                v152 = sub_27454(
                         *(_DWORD **)(v3 + 1072),
                         v150++,
                         (_DWORD *)(*(_DWORD *)(v3 + 1076) + v149),
                         *(_DWORD *)(v3 + 540));
                if ( v152 )
                  return v152;
                v153 = *(_DWORD *)(v3 + 1076) + v149;
                v149 += 784;
                *(_DWORD *)(v153 + 40) |= 0x800u;
              }
              if ( v240 )
              {
                v156 = sub_A8DE8(_data_start[1], 4 * v151, "../src/fmod_codec_it.cpp", 6348, 0);
                *(_DWORD *)(v3 + 1080) = v156;
                if ( v156 )
                {
                  v157 = 0;
                  while ( v157 < *(_DWORD *)(v3 + 15556) )
                  {
                    v158 = (_DWORD **)(*(_DWORD *)(v3 + 1080) + 4 * v157++);
                    v7 = sub_3D498(*(_DWORD **)(v3 + 20), 4, v158);
                    if ( v7 )
                      return v7;
                  }
                  goto LABEL_427;
                }
              }
              else
              {
LABEL_427:
                if ( (v236 & 0x4100) == 0 )
                {
                  v154 = *(_DWORD *)(v3 + 32);
                  *(_DWORD *)(v3 + 544) = 0;
                  *(_DWORD *)(v154 + 272) = -1;
LABEL_429:
                  v7 = 0;
                  *(_DWORD *)(v3 + 28) = 0;
                  sub_54498(v3, 1);
                  return v7;
                }
                v155 = sub_A8DE8(_data_start[1], *(_DWORD *)(v3 + 1428) << 8, "../src/fmod_codec_it.cpp", 6376, 0);
                *(_DWORD *)(v3 + 544) = v155;
                if ( v155 )
                {
                  sub_56F14(v3);
                  goto LABEL_429;
                }
              }
            }
          }
        }
        return 43;
      }
    }
  }
  return v7;
}
