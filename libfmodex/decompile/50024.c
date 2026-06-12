/*
 * func-name: sub_50024
 * func-address: 0x50024
 * export-type: decompile
 * callers: 0x5157c
 * callees: 0x11c9c, 0x2e244, 0x4ec38, 0x616f0, 0x61f28, 0x63b80, 0x71e40, 0x7959c, 0xa483c, 0xa52b0, 0xa87e0, 0xa8de8, 0xaa180, 0xaa2f8, 0xaa414, 0xadb74, 0xadb98, 0xade1c
 */

int __fastcall sub_50024(int a1, int a2, _DWORD *a3)
{
  int *v4; // r12
  int v6; // r7
  unsigned int v8; // r2
  unsigned int v9; // r3
  int v10; // r1
  int v11; // r0
  int v12; // r0
  int v13; // r3
  int v14; // r2
  int v15; // r9
  _DWORD *v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r0
  int v20; // r9
  int v21; // r3
  int v22; // r10
  int v23; // r7
  int v24; // r11
  int *v25; // r12
  int v26; // r0
  int v27; // r5
  _BOOL4 v28; // r5
  unsigned int v29; // r3
  int v30; // r2
  int v31; // r1
  int v32; // r2
  int v33; // r3
  int v34; // r0
  int v35; // r1
  int v36; // r2
  int v37; // r2
  unsigned int v38; // r1
  unsigned int v39; // r2
  bool v40; // cc
  int v41; // r1
  int v42; // r2
  int v43; // r2
  int v44; // r0
  int v45; // r1
  int v46; // r12
  int v47; // r9
  unsigned __int8 *v48; // r0
  unsigned int v49; // r2
  int v50; // r2
  int v51; // r3
  unsigned int v52; // r3
  int v53; // r3
  int v54; // r2
  int v55; // t1
  int v56; // r3
  int v57; // r3
  int v58; // r8
  unsigned int v59; // r2
  int v60; // s15
  int v61; // s14
  unsigned int v62; // r3
  int v63; // r2
  int v64; // r3
  int v65; // r3
  int v66; // r1
  int v67; // r2
  int v68; // r3
  int v69; // r1
  int v70; // r2
  int v71; // r3
  int v72; // r0
  int v73; // r1
  int v74; // r2
  int v75; // r3
  _DWORD *v76; // r0
  int v77; // r1
  _DWORD *v78; // r3
  int *v79; // r12
  _DWORD *v80; // r1
  int v81; // r1
  int v82; // r2
  int v83; // r3
  int v84; // r1
  int v85; // r2
  int v86; // r3
  int v87; // r1
  int v88; // r2
  int v89; // r3
  int v90; // r3
  int v91; // r10
  int v92; // r1
  int v93; // r3
  int v94; // r0
  int v95; // r2
  int v96; // r12
  int v97; // r0
  _DWORD *v98; // r10
  _DWORD *v99; // r0
  const void *v100; // r0
  _DWORD *v101; // r10
  int *v102; // r12
  int v103; // r0
  _DWORD *v104; // r3
  int v105; // r2
  int v106; // r3
  bool v107; // cc
  int v108; // r7
  int v109; // r11
  int v110; // r9
  _DWORD *v111; // r1
  int v112; // r2
  int v113; // r12
  _BOOL4 v114; // r12
  unsigned __int16 *v115; // r5
  int v116; // r3
  bool v117; // cc
  int v118; // r1
  int v119; // r1
  int v120; // r3
  _DWORD *v121; // r3
  int v122; // r0
  int *v123; // r2
  int v124; // r3
  int v125; // r3
  int v126; // r2
  int v127; // r2
  int v128; // r2
  int v129; // r3
  int v130; // t1
  int v131; // r0
  int v132; // r3
  int v133; // r0
  _DWORD *v134; // r10
  _DWORD *v135; // r0
  int v136; // r7
  const void *v137; // r0
  _DWORD *v138; // r10
  int *v139; // r0
  int v140; // r0
  _DWORD *v141; // r7
  int v142; // r2
  int v143; // r0
  int v144; // r3
  int v145; // r2
  int v146; // r2
  int v147; // r1
  int v148; // r3
  bool v149; // cc
  int v150; // r0
  _DWORD *v151; // r10
  int v152; // r3
  int v153; // r12
  int v154; // r0
  _DWORD *v155; // r3
  int v156; // r2
  int v157; // r1
  int v158; // r0
  int v159; // r2
  int v160; // r11
  int v161; // r3
  int v162; // r3
  _DWORD *v163; // r12
  int v164; // r1
  int v165; // r3
  int *v166; // r2
  int v167; // r3
  int v168; // r6
  int v169; // r3
  int v170; // r3
  int v171; // r0
  int v172; // r0
  int v173; // r0
  int v174; // r0
  unsigned int v175; // [sp+Ch] [bp-22Ch]
  _BOOL4 v176; // [sp+14h] [bp-224h]
  int *v177; // [sp+18h] [bp-220h]
  int v178; // [sp+18h] [bp-220h]
  int v180; // [sp+24h] [bp-214h]
  int v181; // [sp+28h] [bp-210h]
  int v182[74]; // [sp+48h] [bp-1F0h] BYREF
  _DWORD v183[20]; // [sp+170h] [bp-C8h] BYREF
  int v184; // [sp+1C0h] [bp-78h] BYREF
  int v185; // [sp+1C4h] [bp-74h]
  int v186; // [sp+1C8h] [bp-70h]
  int v187; // [sp+1CCh] [bp-6Ch]
  int v188; // [sp+1D0h] [bp-68h]
  int v189; // [sp+1D4h] [bp-64h]
  int v190; // [sp+1D8h] [bp-60h]
  int v191; // [sp+1DCh] [bp-5Ch]
  _DWORD v192[5]; // [sp+1E0h] [bp-58h] BYREF
  _DWORD v193[4]; // [sp+1F4h] [bp-44h] BYREF
  _DWORD v194[13]; // [sp+204h] [bp-34h] BYREF

  v4 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 68) = 7;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  _data_start = v4;
  v6 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( v6 )
    return v6;
  v177 = (int *)(a1 + 296);
  v180 = sub_A52B0(*(_DWORD *)(a1 + 272), a1 + 296, 1, 48, v194);
  if ( v180 )
    return v180;
  if ( v194[0] != 48 )
    return 19;
  if ( a3 && a3[15] && sub_AA2F8(v177, "FSB3", 4) && sub_AA2F8(v177, "FSB4", 4) )
  {
    v44 = sub_AA180(a3[15]);
    v45 = 0;
    v46 = 0;
    v47 = v44;
    v48 = (unsigned __int8 *)(a1 + 296);
    do
    {
      ++v46;
      v49 = *(unsigned __int8 *)(a3[15] + v45) ^ *v48;
      v50 = (unsigned __int8)((32 * (v49 & 2))
                            | ((_BYTE)v49 << 7)
                            | (8 * (v49 & 4))
                            | (2 * (v49 & 8))
                            | ((unsigned __int8)(v49 & 0x10) >> 1)
                            | ((unsigned __int8)(v49 & 0x20) >> 3)
                            | ((unsigned __int8)(v49 & 0x40) >> 5)
                            | (v49 >> 7));
      *v48++ = v50;
      v51 = *(unsigned __int8 *)(a3[15] + v45++);
      v52 = v50 ^ v51;
      if ( v47 <= v45 )
        v45 = 0;
      *(v48 - 1) = (32 * (v52 & 2))
                 | ((_BYTE)v52 << 7)
                 | (8 * (v52 & 4))
                 | (2 * (v52 & 8))
                 | ((unsigned __int8)(v52 & 0x10) >> 1)
                 | ((unsigned __int8)(v52 & 0x20) >> 3)
                 | ((unsigned __int8)(v52 & 0x40) >> 5)
                 | (v52 >> 7);
    }
    while ( v46 != 48 );
    *(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) |= 0x400u;
  }
  if ( sub_AA2F8(v177, "FSB4", 4) )
  {
    if ( sub_AA2F8(v177, "FSB2", 4) )
    {
      v6 = 25;
      sub_AA2F8(v177, "FSB3", 4);
      return v6;
    }
    return 25;
  }
  v8 = *(_DWORD *)(a1 + 312);
  if ( v8 <= 0x30000 )
    return 82;
  v9 = *(_DWORD *)(a1 + 316);
  v10 = *(_DWORD *)(a1 + 220);
  *(_DWORD *)(a1 + 204) = 0;
  v11 = v10 | 2;
  if ( (v9 & 0x20) != 0 )
    v10 |= 0xAu;
  *(_DWORD *)(a1 + 220) = v11;
  if ( (v9 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 220) = v10;
  }
  else if ( (v9 & 0x40) != 0 )
  {
    *(_DWORD *)(a1 + 220) = v10 | 0x82;
  }
  if ( *(int *)(a1 + 300) <= 0 )
    return 19;
  if ( !a3 || !a3[9] || (v12 = a3[10]) == 0 || (v181 = a3[8], v12 != v181) )
    v181 = *(_DWORD *)(a1 + 300);
  if ( (v9 & 1) != 0 )
    return 25;
  v13 = (v9 >> 4) & 1;
  *(_BYTE *)(a1 + 276) = v13;
  if ( v13 )
  {
    if ( (a2 & 0xC0) != 0 )
      return 25;
  }
  if ( v8 < 0x40000 )
    goto LABEL_28;
  memset(v193, 0, sizeof(v193));
  sub_ADB98(_data_start[10]);
  v66 = *(_DWORD *)(a1 + 300);
  v67 = *(_DWORD *)(a1 + 304);
  v68 = *(_DWORD *)(a1 + 308);
  v184 = *v177;
  v185 = v66;
  v186 = v67;
  v187 = v68;
  v69 = *(_DWORD *)(a1 + 316);
  v70 = *(_DWORD *)(a1 + 320);
  v71 = *(_DWORD *)(a1 + 324);
  v188 = *(_DWORD *)(a1 + 312);
  v189 = v69;
  v190 = v70;
  v191 = v71;
  v72 = *(_DWORD *)(a1 + 328);
  v73 = *(_DWORD *)(a1 + 332);
  v74 = *(_DWORD *)(a1 + 336);
  v75 = *(_DWORD *)(a1 + 340);
  v185 = v181;
  v192[0] = v72;
  v192[1] = v73;
  v192[2] = v74;
  v192[3] = v75;
  if ( sub_AA414(v192, v193, 16) )
  {
    v91 = dword_105BF8;
    if ( (int *)dword_105BF8 != &dword_105BF8 )
    {
      while ( sub_AA414(&v184, v91 + 16, 48) )
      {
        v91 = *(_DWORD *)v91;
        if ( (int *)v91 == &dword_105BF8 )
          goto LABEL_166;
      }
      ++*(_DWORD *)(v91 + 80);
      sub_ADB74(_data_start[10]);
      while ( *(_BYTE *)(v91 + 84) )
        sub_ADE1C(5);
      v6 = sub_A483C(*(_DWORD *)(a1 + 272), *(_DWORD *)(a1 + 304), 1);
      if ( v6 )
      {
        --*(_DWORD *)(v91 + 80);
        return v6;
      }
      v15 = 1;
      v92 = *(_DWORD *)(v91 + 72);
      *(_DWORD *)(a1 + 344) = *(_DWORD *)(v91 + 64);
      v178 = v92;
      v14 = *(_DWORD *)(v91 + 68);
      *(_DWORD *)(a1 + 348) = v14;
      v93 = *(_DWORD *)(v91 + 76);
      *(_DWORD *)(a1 + 364) = v91;
      *(_DWORD *)(a1 + 356) = v93;
      goto LABEL_29;
    }
  }
LABEL_166:
  if ( *(_DWORD *)(a1 + 312) < 0x40000u )
  {
LABEL_28:
    v14 = *(_DWORD *)(a1 + 348);
    v15 = 0;
    v178 = 0;
  }
  else
  {
    v15 = 0;
    v76 = (_DWORD *)sub_A8DE8(_data_start[1], 88, "../src/fmod_codec_fsb.cpp", 357, 0);
    v76[1] = v76;
    *v76 = v76;
    v76[2] = 0;
    v77 = dword_105BFC;
    *(_DWORD *)(a1 + 364) = v76;
    v76[16] = 0;
    v78 = *(_DWORD **)(a1 + 364);
    v78[1] = v77;
    v79 = v78 + 4;
    dword_105BFC = (int)v78;
    v80 = (_DWORD *)v78[1];
    *v78 = &dword_105BF8;
    v78[17] = 0;
    *v80 = v78;
    v78[18] = 0;
    v78[19] = 0;
    v78[20] = 0;
    v81 = *(_DWORD *)(a1 + 300);
    v82 = *(_DWORD *)(a1 + 304);
    v83 = *(_DWORD *)(a1 + 308);
    *v79 = *v177;
    v79[1] = v81;
    v79[2] = v82;
    v79[3] = v83;
    v79 += 4;
    v84 = *(_DWORD *)(a1 + 316);
    v85 = *(_DWORD *)(a1 + 320);
    v86 = *(_DWORD *)(a1 + 324);
    *v79 = *(_DWORD *)(a1 + 312);
    v79[1] = v84;
    v79[2] = v85;
    v79[3] = v86;
    v79 += 4;
    v87 = *(_DWORD *)(a1 + 332);
    v88 = *(_DWORD *)(a1 + 336);
    v89 = *(_DWORD *)(a1 + 340);
    *v79 = *(_DWORD *)(a1 + 328);
    v79[1] = v87;
    v79[2] = v88;
    v79[3] = v89;
    v178 = 0;
    v90 = *(_DWORD *)(a1 + 364);
    if ( *(_DWORD *)(a1 + 300) != v181 )
    {
      *(_DWORD *)(v90 + 76) = 0;
      *(_DWORD *)(v90 + 64) = 0;
      *(_DWORD *)(v90 + 20) = v181;
      *(_DWORD *)(v90 + 68) = 0;
    }
    *(_BYTE *)(v90 + 84) = 1;
    sub_ADB74(_data_start[10]);
    v14 = *(_DWORD *)(a1 + 348);
  }
LABEL_29:
  if ( !v14 && !*(_DWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 316) & 2) != 0 )
    {
      v94 = sub_A8DE8(_data_start[1], 4 * v181, "../src/fmod_codec_fsb.cpp", 393, 0);
      *(_DWORD *)(a1 + 348) = v94;
      if ( !v94 )
        return 43;
    }
    else
    {
      v133 = sub_A8DE8(_data_start[1], 4 * v181, "../src/fmod_codec_fsb.cpp", 401, 0);
      *(_DWORD *)(a1 + 344) = v133;
      if ( !v133 )
        return 43;
    }
  }
  if ( !v178 )
  {
    v178 = sub_A8DE8(_data_start[1], *(_DWORD *)(a1 + 304), "../src/fmod_codec_fsb.cpp", 414, 0);
    if ( !v178 )
      return 43;
    v6 = sub_A52B0(*(_DWORD *)(a1 + 272), v178, 1, *(_DWORD *)(a1 + 304), v194);
    if ( v6 )
    {
      sub_A87E0(_data_start[1], v178, "../src/fmod_codec_fsb.cpp", 423);
      return v6;
    }
    if ( *(_DWORD *)(a1 + 304) != v194[0] )
    {
      v6 = 19;
      sub_A87E0(_data_start[1], v178, "../src/fmod_codec_fsb.cpp", 428);
      return v6;
    }
  }
  if ( !*(_DWORD *)(a1 + 356) )
  {
    v97 = sub_A8DE8(_data_start[1], 4 * v181, "../src/fmod_codec_fsb.cpp", 439, 0);
    *(_DWORD *)(a1 + 356) = v97;
    if ( !v97 )
    {
      v6 = 43;
      sub_A87E0(_data_start[1], v178, "../src/fmod_codec_fsb.cpp", 442);
      return v6;
    }
  }
  if ( v15 || (v16 = *(_DWORD **)(a1 + 364)) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 300);
  }
  else
  {
    v17 = *(_DWORD *)(a1 + 300);
    v16[18] = v178;
    if ( v17 == v181 )
    {
      v95 = *(_DWORD *)(a1 + 348);
      v96 = *(_DWORD *)(a1 + 356);
      v16[16] = *(_DWORD *)(a1 + 344);
      v16[17] = v95;
      v16[19] = v96;
    }
  }
  v18 = *(_DWORD *)(a1 + 304);
  if ( *(_DWORD *)(a1 + 312) < 0x40000u )
    v19 = 24;
  else
    v19 = 48;
  v20 = v19 + v18;
  *(_DWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 204) = v19 + v18;
  *(_DWORD *)(a1 + 32) = 0;
  if ( (a2 & 0x60) != 0 && (*(_DWORD *)(a1 + 264) & 0x60) == 0 )
    a2 &= 0xFFFFFF9F;
  v21 = *(_DWORD *)(a1 + 260);
  if ( (v21 & 0x60) != 0 && (*(_DWORD *)(a1 + 264) & 0x60) == 0 )
    *(_DWORD *)(a1 + 260) = v21 & 0xFFFFFF9F;
  *(_DWORD *)(a1 + 376) = a2;
  if ( v17 > 0 )
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    do
    {
      if ( a3 && (v25 = (int *)a3[9]) != 0 && (v26 = a3[10]) != 0 && (v27 = a3[8], v26 == v27) )
      {
        if ( v26 <= 0 )
          goto LABEL_264;
        if ( *v25 >= v17 )
          return 37;
        if ( v23 == *v25 )
        {
LABEL_264:
          v53 = 0;
        }
        else
        {
          v53 = 0;
          do
          {
            if ( v26 <= ++v53 )
              break;
            v55 = v25[1];
            ++v25;
            v54 = v55;
            if ( v55 >= v17 )
              return 37;
          }
          while ( v23 != v54 );
        }
        v28 = v27 != v53;
      }
      else
      {
        v28 = 1;
      }
      v29 = *(_DWORD *)(a1 + 316);
      v30 = (v29 >> 1) & 1;
      if ( !v23 )
        v30 = 0;
      if ( v30 )
      {
        v31 = v178;
        if ( v28 )
          v29 = *(_DWORD *)(a1 + 356);
        v32 = v178 + v22;
        if ( v28 )
          v31 = *(_DWORD *)(a1 + 348);
        v22 += 8;
        if ( v28 )
          *(_DWORD *)(v29 + 4 * v24) = v20;
        v33 = *(_DWORD *)(a1 + 352);
        if ( v28 )
          *(_DWORD *)(v31 + 4 * v24) = v32;
        v34 = *(_DWORD *)(a1 + 260);
        v35 = *(_DWORD *)(v32 + 4);
        v36 = *(unsigned __int16 *)(v33 + 62);
        v20 += (v35 + 31) & 0xFFFFFFE0;
        *(_DWORD *)(a1 + 372) = v36;
        if ( (v34 & 0x40) != 0 && v36 > *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1380) )
          return 77;
        v37 = *(_DWORD *)(v33 + 48);
        if ( (v37 & 0x3000000) != 0 )
          return 25;
        if ( (v37 & 0x400000) != 0 )
        {
          v38 = *(unsigned __int16 *)(v33 + 62);
          v39 = v38;
          v40 = v38 > 1;
          if ( v38 <= 1 )
            v41 = 72;
          else
            v41 = 9 * v38;
          if ( v40 )
            v41 *= 4;
          *(_DWORD *)(a1 + 232) = v41;
          if ( v39 > 1 )
            v42 = v39 << 7;
          else
            v42 = 256;
          *(_DWORD *)(a1 + 244) = 64;
          *(_DWORD *)(a1 + 248) = v42;
        }
        else if ( (v37 & 0x200) != 0 )
        {
          if ( *(unsigned __int16 *)(v33 + 62) > 2u && (a2 & 0x80) == 0 )
            return 77;
        }
        else if ( (v37 & 0x8000000) != 0 && *(unsigned __int16 *)(v33 + 62) > 2u && (a2 & 0x80) == 0 )
        {
          return 77;
        }
        if ( a3 )
        {
          v43 = a3[25];
          if ( v43 )
          {
            switch ( v43 )
            {
              case 1:
                *(_DWORD *)(v33 + 48) |= 0x400u;
                break;
              case 2:
                *(_DWORD *)(v33 + 48) |= 0x800u;
                break;
              case 3:
                *(_DWORD *)(v33 + 48) |= 0x10000u;
                break;
            }
          }
        }
      }
      else
      {
        v58 = v178 + v22;
        if ( !v23 )
          *(_DWORD *)(a1 + 352) = v58;
        if ( v28 )
        {
          if ( (v29 & 2) == 0 )
            *(_DWORD *)(*(_DWORD *)(a1 + 344) + 4 * v24) = v58;
          if ( *(_BYTE *)(v58 + 2) )
          {
            *(_DWORD *)(*(_DWORD *)(a1 + 356) + 4 * v24) = v20;
          }
          else
          {
            if ( !v23 )
              return 19;
            *(_DWORD *)(*(_DWORD *)(a1 + 356) + 4 * v24) = *(_DWORD *)(*(_DWORD *)(a1 + 356) + 4 * (v24 - 1));
          }
        }
        memcpy(v183, (const void *)v58, sizeof(v183));
        v59 = BYTE2(v183[0]);
        v60 = v183[16];
        v61 = v183[17];
        if ( BYTE2(v183[0]) )
          v59 = v183[9];
        v175 = v183[10];
        if ( BYTE2(v183[0]) )
          v59 = (v59 + 31) & 0xFFFFFFE0;
        v20 += v59;
        if ( LOWORD(v183[0]) == 0xFFFF )
        {
          if ( v183[18] <= 65534 )
            return 80;
          v22 += v183[18];
        }
        else
        {
          v22 += LOWORD(v183[0]);
        }
        if ( *(float *)&v183[16] == *(float *)&v183[17] )
        {
          v61 = 1176256512;
          v60 = 1065353216;
        }
        if ( (a2 & 0x200) != 0 && (*(_DWORD *)(v58 + 48) & 0x200) != 0 )
          v175 = 576 * (v183[10] / 0x240u);
        LOWORD(v183[19]) *= 4;
        v183[16] = v60;
        v183[17] = v61;
        HIWORD(v183[19]) = (4 * HIWORD(v183[19])) & (unsigned int)&stru_FFF8.r_info;
        v183[10] = v175;
        memcpy((void *)v58, v183, 0x50u);
        v62 = *(unsigned __int16 *)(v58 + 62);
        if ( !*(_WORD *)(v58 + 62) )
          return 19;
        if ( v28 && (signed int)v62 > *(_DWORD *)(a1 + 372) )
          *(_DWORD *)(a1 + 372) = v62;
        if ( (*(_DWORD *)(a1 + 260) & 0x40) != 0 && *(_DWORD *)(a1 + 372) > *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1380) )
          return 77;
        v63 = *(_DWORD *)(v58 + 48);
        if ( (v63 & 0x2000000) != 0 || (v63 & 0x1000000) != 0 && (a2 & 0x20) == 0 )
          return 25;
        if ( (v63 & 0x400000) != 0 )
        {
          v64 = *(_DWORD *)(a1 + 372);
          *(_DWORD *)(a1 + 244) = 64;
          if ( v64 < 2 )
            v64 = 2;
          *(_DWORD *)(a1 + 248) = v64 << 7;
          *(_DWORD *)(a1 + 232) = 36 * v64;
        }
        else if ( (v63 & 0x200) != 0 )
        {
          if ( v62 > 2 && (a2 & 0x80) == 0 )
            return 77;
        }
        else if ( (v63 & 0x8000000) != 0 && v62 > 2 && (a2 & 0x80) == 0 )
        {
          return 77;
        }
        if ( a3 )
        {
          v65 = a3[25];
          if ( v65 )
          {
            switch ( v65 )
            {
              case 1:
                *(_DWORD *)(v58 + 48) |= 0x400u;
                break;
              case 2:
                *(_DWORD *)(v58 + 48) |= 0x800u;
                break;
              case 3:
                *(_DWORD *)(v58 + 48) |= 0x10000u;
                break;
            }
          }
        }
      }
      v17 = *(_DWORD *)(a1 + 300);
      ++v23;
      if ( v28 )
        ++v24;
    }
    while ( v17 > v23 );
  }
  if ( *(_BYTE *)(a1 + 276) )
  {
    if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 1360) + 252) )
    {
      sub_4EC38(a1, 0, v182);
      if ( (*(int (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 1360) + 252))(
             *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1360) + 28,
             a2,
             v182[64]) > 1 )
        return 25;
    }
  }
  v56 = *(_DWORD *)(*(_DWORD *)(a1 + 352) + 48);
  if ( (v56 & 0x2000000) != 0 )
  {
    v57 = *(_DWORD *)(a1 + 260);
    if ( (v57 & 0x60) == 0 )
    {
      v6 = 25;
      *(_DWORD *)(a1 + 260) = v57 | 0x20;
      return v6;
    }
    return 25;
  }
  if ( (v56 & 0x1000000) != 0 )
    return 25;
  if ( (v56 & 0x400000) == 0 )
  {
    if ( (v56 & 0x200) != 0 )
    {
      v134 = (_DWORD *)sub_A8DE8(_data_start[1], 308, "../src/fmod_codec_fsb.cpp", 1278, 0);
      v135 = sub_2E244(v134);
      *v134 = &off_F2768;
      *(_DWORD *)(a1 + 288) = v134;
      if ( !byte_1077E4 )
      {
        v135 = (_DWORD *)sub_61F28(v135);
        byte_1077E4 = 1;
      }
      v136 = *(_DWORD *)(a1 + 288);
      v137 = (const void *)sub_616F0(v135);
      memcpy((void *)(v136 + 72), v137, 0x84u);
      v138 = *(_DWORD **)(a1 + 288);
      v139 = _data_start;
      v138[68] = *(_DWORD *)(a1 + 272);
      v138[29] = sub_2DC88;
      v140 = sub_A8DE8(v139[1], 296, "../src/fmod_codec_fsb.cpp", 1294, 0);
      v141 = *(_DWORD **)(a1 + 288);
      v138[16] = v140;
      v142 = v141[16];
      if ( !v142 )
        return 43;
      *(_DWORD *)(a1 + 244) = 1152;
      v141[61] = 1152;
      v143 = *(_DWORD *)(a1 + 372);
      v141[8] = v142;
      if ( v143 < 2 )
        v143 = 2;
      v144 = v141[55];
      v141[5] = *(_DWORD *)(a1 + 20);
      v141[62] = 2304 * v143;
      v145 = *(_DWORD *)(a1 + 372);
      v141[55] = v144 | 2;
      if ( v145 < 2 )
        v145 = 2;
      v141[76] = 0;
      v141[74] = 2304 * v145;
      v146 = *(_DWORD *)(a1 + 316);
      if ( (v146 & 0x20) != 0 )
      {
        v141[55] = v144 | 0xA;
      }
      else if ( (v146 & 0x40) != 0 )
      {
        v141[55] = v144 | 0x82;
      }
      v147 = a2;
      if ( (a2 & 0x200) == 0 )
      {
        v148 = *(_DWORD *)(a1 + 372);
        v149 = v148 <= 2;
        if ( v148 > 2 )
          v148 *= 18732;
        else
          v147 = 18748;
        if ( !v149 )
          v147 = v148 + 16;
        v150 = sub_A8DE8(_data_start[1], v147, "../src/fmod_codec_fsb.cpp", 1319, 0);
        v151 = *(_DWORD **)(a1 + 288);
        v141[71] = v150;
        v152 = v151[71];
        if ( !v152 )
          return 43;
        v153 = v151[62];
        v151[70] = (v152 + 15) & 0xFFFFFFF0;
        v154 = sub_A8DE8(_data_start[1], v153 + 16, "../src/fmod_codec_fsb.cpp", 1326, 0);
        v155 = *(_DWORD **)(a1 + 288);
        v151[75] = v154;
        v156 = v155[75];
        if ( !v156 )
          return 43;
        v157 = *(_DWORD *)(a1 + 372);
        v158 = *(_DWORD *)(a1 + 288);
        v155[59] = (v156 + 15) & 0xFFFFFFF0;
        if ( v157 > 2 )
          v155[76] = v157;
        sub_63B80(v158);
        v159 = 0;
        v160 = 0;
        while ( 1 )
        {
          v162 = *(_DWORD *)(a1 + 372);
          if ( v162 <= 2 )
            v162 = 1;
          v40 = v162 <= v160++;
          if ( v40 )
            break;
          v161 = *(_DWORD *)(*(_DWORD *)(a1 + 288) + 280) + v159;
          v159 += 18732;
          *(_BYTE *)(v161 + 18729) = 0;
          *(_DWORD *)(v161 + 18624) = -1;
          *(_BYTE *)(v161 + 18728) = 0;
          *(_DWORD *)(v161 + 9280) = (v161 + 4623) & 0xFFFFFFF0;
          *(_DWORD *)(v161 + 18608) = 0;
          *(_DWORD *)(v161 + 18588) = 1;
        }
      }
      goto LABEL_208;
    }
    if ( (v56 & 0x808000) == 0 )
    {
      if ( (v56 & 0x8000000) != 0 )
        return 25;
      goto LABEL_208;
    }
    return 25;
  }
  if ( (a2 & 0x200) != 0 )
  {
    *(_BYTE *)(a1 + 284) = 1;
  }
  else if ( !*(_BYTE *)(a1 + 284) )
  {
    goto LABEL_208;
  }
  v98 = (_DWORD *)sub_A8DE8(_data_start[1], 376, "../src/fmod_codec_fsb.cpp", 1245, 0);
  v99 = sub_2E244(v98);
  *v98 = &off_F2778;
  *(_DWORD *)(a1 + 280) = v98;
  v100 = (const void *)sub_71E40(v99);
  memcpy(v98 + 18, v100, 0x84u);
  v101 = *(_DWORD **)(a1 + 280);
  v102 = _data_start;
  v101[68] = *(_DWORD *)(a1 + 272);
  v101[29] = sub_2DC88;
  v103 = sub_A8DE8(v102[1], 296, "../src/fmod_codec_fsb.cpp", 1255, 0);
  v104 = *(_DWORD **)(a1 + 280);
  v101[16] = v103;
  v105 = v104[16];
  if ( !v105 )
    return 43;
  v104[8] = v105;
  v104[62] = *(_DWORD *)(a1 + 248);
LABEL_208:
  v106 = *(_DWORD *)(a1 + 364);
  if ( v106 )
    *(_BYTE *)(v106 + 84) = 0;
  if ( (*(_DWORD *)(a1 + 316) & 2) != 0 )
    goto LABEL_228;
  v107 = v181 <= 0;
  if ( v181 > 0 )
    v107 = *(_DWORD *)(a1 + 300) <= 0;
  if ( v107 )
  {
LABEL_228:
    if ( (a2 & 0x200) == 0 )
    {
      v118 = *(_DWORD *)(a1 + 232);
      if ( v118 )
      {
        v173 = sub_A8DE8(_data_start[1], v118, "../src/fmod_codec_fsb.cpp", 1635, a2 & 0x200);
        *(_DWORD *)(a1 + 228) = v173;
        if ( !v173 )
          return 43;
      }
      v119 = *(_DWORD *)(a1 + 248);
      if ( v119 )
      {
        v172 = sub_A8DE8(_data_start[1], v119 + 16, "../src/fmod_codec_fsb.cpp", 1644, 0);
        *(_DWORD *)(a1 + 240) = v172;
        if ( !v172 )
          return 43;
        *(_DWORD *)(a1 + 236) = (v172 + 15) & 0xFFFFFFF0;
      }
    }
    *(_DWORD *)(a1 + 28) = v181;
    if ( a3 )
    {
      if ( a3[9] )
      {
        v120 = a3[10];
        if ( v120 )
        {
          if ( v120 == a3[8] )
          {
            *(_DWORD *)(a1 + 300) = v181;
            a3[10] = 0;
            a3[9] = 0;
          }
        }
      }
    }
    if ( (a2 & 0x200) == 0 )
      return v180;
    v121 = *(_DWORD **)(a1 + 280);
    if ( v121 )
    {
      if ( *(int *)(a1 + 372) <= 2 )
      {
        v122 = *(_DWORD *)(a1 + 232);
        v121[57] = 0;
        v123 = (int *)v121[8];
        v121[58] = v122;
        v121[82] = 64;
        sub_4EC38(a1, 0, v123);
        v124 = *(_DWORD *)(a1 + 20);
        if ( !*(_DWORD *)(v124 + 23900) )
        {
          v6 = sub_7959C(v124 + 23892, 2, 64);
          if ( !v6 )
          {
            v125 = 0;
            while ( 1 )
            {
              v126 = *(_DWORD *)(a1 + 20);
              if ( v125 >= *(_DWORD *)(v126 + 23900) )
                break;
              v127 = *(_DWORD *)(*(_DWORD *)(v126 + 23904) + 4 * v125++);
              v128 = *(_DWORD *)(v127 + 1236);
              *(_WORD *)(v128 + 332) = 17;
              *(_DWORD *)(v128 + 204) = 0;
              *(_DWORD *)(v128 + 372) = v128 + 332;
            }
          }
          return v6;
        }
        return v180;
      }
    }
    else
    {
      v163 = *(_DWORD **)(a1 + 288);
      if ( !v163 )
        return v180;
      if ( *(int *)(a1 + 372) <= 2 )
      {
        v164 = *(_DWORD *)(a1 + 280);
        v165 = *(_DWORD *)(a1 + 228);
        v166 = (int *)v163[8];
        v163[58] = *(_DWORD *)(a1 + 232);
        v163[57] = v165;
        sub_4EC38(a1, v164, v166);
        v167 = *(_DWORD *)(a1 + 20);
        if ( !*(_DWORD *)(v167 + 23624) )
        {
          v6 = sub_7959C(v167 + 23616, 1, 1152);
          if ( !v6 )
          {
            v168 = 0;
            while ( 1 )
            {
              v169 = *(_DWORD *)(a1 + 20);
              if ( v168 >= *(_DWORD *)(v169 + 23624) )
                break;
              v170 = *(_DWORD *)(*(_DWORD *)(v169 + 23628) + 4 * v168++);
              v171 = *(_DWORD *)(v170 + 1236);
              *(_DWORD *)(v171 + 204) = 0;
              *(_DWORD *)(v171 + 64) = 0;
              sub_63B80(v171);
            }
          }
          return v6;
        }
        return v180;
      }
    }
    return 77;
  }
  v108 = *(_DWORD *)(a1 + 316) & 2;
  v109 = v108;
  v110 = v108;
  while ( 1 )
  {
    if ( a3 && (v111 = (_DWORD *)a3[9]) != 0 && (v112 = a3[10]) != 0 && (v113 = a3[8], v112 == v113) )
    {
      if ( v112 <= 0 || *v111 == v110 )
      {
        v129 = 0;
      }
      else
      {
        v129 = 0;
        do
        {
          if ( v112 <= ++v129 )
            break;
          v130 = v111[1];
          ++v111;
        }
        while ( v130 != v110 );
      }
      v114 = v113 != v129;
    }
    else
    {
      v114 = 1;
    }
    v115 = (unsigned __int16 *)(v178 + v108);
    if ( *(int *)(v178 + v108 + 48) < 0 && v114 )
    {
      v176 = v114;
      v131 = sub_AA2F8(v115 + 40, "SYNC", 4);
      v114 = v176;
      if ( !v131 )
      {
        v132 = *(_DWORD *)(a1 + 368);
        if ( !v132 )
        {
          v174 = sub_A8DE8(_data_start[1], 4 * v181, "../src/fmod_codec_fsb.cpp", 1591, 0);
          v114 = v176;
          *(_DWORD *)(a1 + 368) = v174;
          if ( !v174 )
            return 43;
          v132 = v174;
        }
        *(_DWORD *)(v132 + 4 * v109) = v115 + 40;
      }
    }
    v116 = *v115;
    if ( v116 == 0xFFFF )
    {
      v116 = *((_DWORD *)v115 + 18);
      if ( v116 <= 65534 )
        return 80;
    }
    v108 += v116;
    if ( v114 )
      ++v109;
    ++v110;
    v117 = v181 <= v109;
    if ( v181 > v109 )
      v117 = *(_DWORD *)(a1 + 300) <= v110;
    if ( v117 )
      goto LABEL_228;
  }
}
