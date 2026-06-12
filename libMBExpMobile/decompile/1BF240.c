/*
 * func-name: _ZN9Map_event9terminateEv
 * func-address: 0x1bf240
 * export-type: decompile
 * callers: 0x1555e0, 0x1beb30, 0x1c0de4, 0x1cabb0, 0x277d9c
 * callees: 0x50dac, 0x51b44, 0x13d244, 0x1a21c8, 0x1a7ed4, 0x1ce3e4, 0x1ce740, 0x203004, 0x2131cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Map_event::terminate(Map_event *this)
{
  int v1; // r10
  unsigned int v2; // r1
  unsigned int v3; // r1
  int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r12
  unsigned int v7; // r3
  int v8; // r5
  int v9; // r4
  int v10; // r2
  int v11; // r1
  unsigned int v12; // r2
  int v13; // r5
  int v14; // r4
  _DWORD *v15; // r5
  int v16; // r1
  int v17; // r1
  int v18; // r2
  int v19; // r6
  int v20; // r1
  int *v21; // r5
  int v22; // t1
  int v23; // r4
  unsigned int v24; // r7
  int v25; // r0
  int v26; // r2
  unsigned int v27; // r0
  int v28; // r1
  int v29; // r2
  unsigned __int32 v30; // r7
  int v31; // r0
  int v32; // r2
  unsigned int v33; // r0
  int v34; // r1
  int v35; // r2
  unsigned int v36; // r1
  unsigned int v37; // r2
  int v38; // r6
  int v39; // r5
  unsigned int v40; // r3
  int v41; // r1
  unsigned int v42; // r3
  int v43; // r5
  int v44; // r4
  _DWORD *v45; // r5
  int v46; // r0
  int v47; // r2
  int v48; // r2
  int v49; // r3
  int v50; // r4
  int v51; // r2
  int *v52; // r5
  int v53; // t1
  int v54; // r4
  unsigned int v55; // r7
  int v56; // r0
  int v57; // r2
  unsigned int v58; // r0
  int v59; // r1
  int v60; // r2
  unsigned __int32 v61; // r7
  int v62; // r0
  int v63; // r2
  unsigned int v64; // r0
  int v65; // r1
  int v66; // r2
  int v67; // r0
  bool v68; // cc
  int v69; // s0
  int v70; // s2
  int v71; // r4
  int v72; // r5
  int v73; // r0
  float v74; // s0
  void *v75; // r0
  int *v76; // r6
  unsigned int v77; // r7
  int v78; // r0
  unsigned int v79; // r0
  int v80; // r3
  int v81; // r6
  int v82; // r2
  __int16 v83; // r1
  int v84; // r2
  _BOOL4 v85; // r11
  int v86; // r0
  int v87; // r3
  int v88; // r1
  int v89; // r8
  unsigned int v90; // r1
  int v91; // r2
  int v92; // r7
  int v93; // r3
  unsigned int v94; // r3
  int v95; // r6
  int v96; // r6
  unsigned int v97; // r3
  int v98; // r7
  int v99; // r12
  int v100; // lr
  int v101; // r3
  int8x16_t v102; // q8
  unsigned int v103; // r7
  int32x4_t v104; // q9
  unsigned __int32 *v105; // r6
  int32x4_t v106; // q9
  int32x4_t v113; // q8
  int v114; // r2
  unsigned int v115; // r6
  int *v116; // r3
  int v117; // r0
  int v118; // t1
  int v119; // r0
  int v120; // r8
  int v121; // r9
  unsigned int v122; // r1
  int v123; // r2
  int v124; // r6
  int v125; // r3
  int v126; // r3
  int v127; // r4
  int v128; // r4
  unsigned int v129; // r3
  int v130; // r6
  int v131; // r12
  int v132; // lr
  int v133; // r3
  int8x16_t v134; // q8
  unsigned int v135; // r4
  int32x4_t v136; // q9
  unsigned __int32 *v137; // r6
  int32x4_t v138; // q9
  int32x4_t v141; // q8
  int v142; // r2
  unsigned int v143; // r6
  int *v144; // r3
  int v145; // r0
  int v146; // t1
  int v147; // r0
  unsigned __int32 v148; // r5
  int v149; // r0
  unsigned int v150; // r0
  int v151; // r3
  int v152; // r6
  int v153; // r1
  unsigned int v154; // r8
  unsigned __int32 v155; // r5
  int v156; // r0
  unsigned int v157; // r0
  int v158; // r3
  int v159; // r4
  int v160; // r1
  _DWORD *v161; // r7
  int v162; // r0
  char *v163; // r1
  _BYTE *v164; // r9
  char *v165; // r5
  signed int v166; // r6
  __int64 v167; // r0
  unsigned int v168; // r4
  char *v169; // r10
  int result; // r0
  int v172; // [sp+8h] [bp-4A8h]
  int v173; // [sp+Ch] [bp-4A4h]
  int v174; // [sp+10h] [bp-4A0h] BYREF
  int v175[128]; // [sp+14h] [bp-49Ch] BYREF
  int v176; // [sp+214h] [bp-29Ch] BYREF
  int v177[122]; // [sp+218h] [bp-298h] BYREF
  _DWORD v178[38]; // [sp+418h] [bp-98h] BYREF

  if ( *((_DWORD *)this + 4) != 1 )
    goto LABEL_205;
  v1 = 0;
  v2 = *((_DWORD *)this + 53);
  v176 = 0;
  Game::get_all_attached_parties_aux((Game *)cur_game, v2, v177, &v176);
  v3 = *((_DWORD *)this + 54);
  v174 = 0;
  Game::get_all_attached_parties_aux((Game *)cur_game, v3, v175, &v174);
  v4 = cur_game;
  v5 = *((_DWORD *)this + 53);
  v6 = *(_DWORD *)(cur_game + 82088);
  if ( v6 > v5 )
  {
    if ( v5 <= 0x2716 )
    {
      v7 = *((_DWORD *)this + 53);
      if ( *(_DWORD *)(cur_game + 8 * v5 + 2000) == v5 )
        goto LABEL_11;
    }
    v7 = v5 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v5 % 0x2717) + 2000) == v5 )
      goto LABEL_11;
    v8 = 1;
    do
    {
      v9 = v8;
      v7 = (int)(v7 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v5 )
        break;
      ++v8;
    }
    while ( v9 < 1000 );
    if ( v9 < 1000 )
    {
LABEL_11:
      if ( *(int *)(cur_game + 8 * v7 + 2004) >= 0
        && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v7 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v7 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( v5 <= 0x2716 && (v10 = cur_game + 8 * v5, *(_DWORD *)(v10 + 2000) == v5) )
        {
          v11 = *(_DWORD *)(v10 + 2004);
        }
        else
        {
          v12 = v5 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v5 % 0x2717) + 2000) == v5 )
            goto LABEL_20;
          v13 = 1;
          do
          {
            v14 = v13;
            v12 = (int)(v12 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v12 + 2000) == v5 )
              break;
            ++v13;
          }
          while ( v14 < 1000 );
          v11 = -1;
          if ( v14 < 1000 )
LABEL_20:
            v11 = *(_DWORD *)(cur_game + 8 * v12 + 2004);
        }
        v1 = 0;
        v15 = (_DWORD *)(23824 * (v11 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v11 >> 4)));
        v15[176] = 0;
        v15[160] = 1053609165;
        v16 = rgl_cur_msec[v15[156]];
        v15[159] = HIDWORD(rgl_cur_msec[v15[156]]);
        v15[158] = v16;
        v15[130] = -1;
        v17 = v15[145];
        if ( v17 >= 1 )
        {
          v1 = 0;
          v18 = -v15[142];
          do
          {
            v19 = 0;
            if ( (*(_BYTE *)(8 - v18) & 1) == 0 )
            {
              v19 = *(_DWORD *)-v18;
              if ( v19 < 0 )
                v19 = 0;
            }
            v1 += v19;
            --v17;
            v18 -= 32;
          }
          while ( v17 );
        }
        v22 = v15[150];
        v21 = v15 + 150;
        v20 = v22;
        v23 = ((v21[1] - v22) >> 2) - 1;
        if ( v23 >= 0 )
        {
          while ( 1 )
          {
            v24 = *(_DWORD *)(v20 + 4 * v23);
            if ( *(_DWORD *)(cur_game + 82088) <= v24 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v20 + 4 * v23));
            if ( v24 <= 0x2716 )
            {
              v25 = cur_game + 8 * v24;
              if ( *(_DWORD *)(v25 + 2000) == v24 )
                goto LABEL_39;
            }
            v26 = 1;
            v27 = v24 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v24 % 0x2717) + 2000) == v24 )
              break;
            do
            {
              v28 = v26;
              v27 = (int)(v27 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v27 + 2000) == v24 )
                break;
              ++v26;
            }
            while ( v28 < 1000 );
            v29 = -1;
            if ( v28 < 1000 )
              break;
LABEL_40:
            if ( !*(_BYTE *)(23824 * (v29 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v29 >> 4))
                           + 616) )
              goto LABEL_52;
            v30 = *(_DWORD *)(*v21 + 4 * v23);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v30 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(*v21 + 4 * v23));
            if ( v30 > 0x2716 || (v31 = cur_game + 8 * v30, *(_DWORD *)(v31 + 2000) != v30) )
            {
              v32 = 1;
              v33 = v30 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v30 % 0x2717) + 2000) != v30 )
              {
                do
                {
                  v34 = v32;
                  v33 = (int)(v33 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v33 + 2000) == v30 )
                    break;
                  ++v32;
                }
                while ( v34 < 1000 );
                v35 = -1;
                if ( v34 >= 1000 )
                  goto LABEL_51;
              }
              v31 = cur_game + 8 * v33;
            }
            v35 = *(_DWORD *)(v31 + 2004);
LABEL_51:
            *(_DWORD *)(23824 * (v35 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v35 >> 4))
                      + 704) = 0;
            Game::detach_party((Game *)cur_game, *(_DWORD *)(*v21 + 4 * v23));
LABEL_52:
            if ( --v23 < 0 )
              goto LABEL_53;
            v20 = *v21;
          }
          v25 = cur_game + 8 * v27;
LABEL_39:
          v29 = *(_DWORD *)(v25 + 2004);
          goto LABEL_40;
        }
LABEL_53:
        v4 = cur_game;
        v6 = *(_DWORD *)(cur_game + 82088);
      }
    }
  }
  v36 = *((_DWORD *)this + 54);
  if ( v6 > v36 )
  {
    if ( v36 <= 0x2716 )
    {
      v37 = *((_DWORD *)this + 54);
      if ( *(_DWORD *)(v4 + 8 * v36 + 2000) == v36 )
        goto LABEL_63;
    }
    v37 = v36 % 0x2717;
    if ( *(_DWORD *)(v4 + 8 * (v36 % 0x2717) + 2000) == v36 )
      goto LABEL_63;
    v38 = 1;
    do
    {
      v39 = v38;
      v37 = (int)(v37 + 79) % 10007;
      if ( *(_DWORD *)(v4 + 8 * v37 + 2000) == v36 )
        break;
      ++v38;
    }
    while ( v39 < 1000 );
    if ( v39 < 1000 )
    {
LABEL_63:
      if ( *(int *)(v4 + 8 * v37 + 2004) >= 0
        && *(_DWORD *)(23824 * (*(_DWORD *)(v4 + 8 * v37 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v4)
                                 + ((*(_DWORD *)(v4 + 8 * v37 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( v36 <= 0x2716 && (v40 = v4 + 8 * v36, *(_DWORD *)(v40 + 2000) == v36) )
        {
          v41 = *(_DWORD *)(v40 + 2004);
        }
        else
        {
          v42 = v36 % 0x2717;
          if ( *(_DWORD *)(v4 + 8 * (v36 % 0x2717) + 2000) == v36 )
            goto LABEL_72;
          v43 = 1;
          do
          {
            v44 = v43;
            v42 = (int)(v42 + 79) % 10007;
            if ( *(_DWORD *)(v4 + 8 * v42 + 2000) == v36 )
              break;
            ++v43;
          }
          while ( v44 < 1000 );
          v41 = -1;
          if ( v44 < 1000 )
LABEL_72:
            v41 = *(_DWORD *)(v4 + 8 * v42 + 2004);
        }
        v45 = (_DWORD *)(23824 * (v41 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v4) + 4 * (v41 >> 4)));
        v46 = 0;
        v45[176] = 0;
        v45[160] = 1036831949;
        v47 = rgl_cur_msec[v45[156]];
        v45[159] = HIDWORD(rgl_cur_msec[v45[156]]);
        v45[158] = v47;
        v45[130] = -1;
        v48 = v45[145];
        if ( v48 >= 1 )
        {
          v49 = -v45[142];
          v46 = 0;
          do
          {
            v50 = 0;
            if ( (*(_BYTE *)(8 - v49) & 1) == 0 )
            {
              v50 = *(_DWORD *)-v49;
              if ( v50 < 0 )
                v50 = 0;
            }
            v46 += v50;
            --v48;
            v49 -= 32;
          }
          while ( v48 );
        }
        v53 = v45[150];
        v52 = v45 + 150;
        v51 = v53;
        v1 += v46;
        v54 = ((v52[1] - v53) >> 2) - 1;
        if ( v54 >= 0 )
        {
          while ( 1 )
          {
            v55 = *(_DWORD *)(v51 + 4 * v54);
            if ( *(_DWORD *)(cur_game + 82088) <= v55 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(v51 + 4 * v54));
            if ( v55 <= 0x2716 )
            {
              v56 = cur_game + 8 * v55;
              if ( *(_DWORD *)(v56 + 2000) == v55 )
                goto LABEL_91;
            }
            v57 = 1;
            v58 = v55 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v55 % 0x2717) + 2000) == v55 )
              break;
            do
            {
              v59 = v57;
              v58 = (int)(v58 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v58 + 2000) == v55 )
                break;
              ++v57;
            }
            while ( v59 < 1000 );
            v60 = -1;
            if ( v59 < 1000 )
              break;
LABEL_92:
            if ( !*(_BYTE *)(23824 * (v60 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v60 >> 4))
                           + 616) )
              goto LABEL_104;
            v61 = *(_DWORD *)(*v52 + 4 * v54);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v61 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(*v52 + 4 * v54));
            if ( v61 > 0x2716 || (v62 = cur_game + 8 * v61, *(_DWORD *)(v62 + 2000) != v61) )
            {
              v63 = 1;
              v64 = v61 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v61 % 0x2717) + 2000) != v61 )
              {
                do
                {
                  v65 = v63;
                  v64 = (int)(v64 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v64 + 2000) == v61 )
                    break;
                  ++v63;
                }
                while ( v65 < 1000 );
                v66 = -1;
                if ( v65 >= 1000 )
                  goto LABEL_103;
              }
              v62 = cur_game + 8 * v64;
            }
            v66 = *(_DWORD *)(v62 + 2004);
LABEL_103:
            *(_DWORD *)(23824 * (v66 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v66 >> 4))
                      + 704) = 0;
            Game::detach_party((Game *)cur_game, *(_DWORD *)(*v52 + 4 * v54));
LABEL_104:
            if ( --v54 < 0 )
              goto LABEL_105;
            v51 = *v52;
          }
          v56 = cur_game + 8 * v58;
LABEL_91:
          v60 = *(_DWORD *)(v56 + 2004);
          goto LABEL_92;
        }
      }
    }
  }
LABEL_105:
  v67 = *((_DWORD *)this + 62);
  if ( v1 < v67 )
  {
    v68 = v67 < 255;
    v69 = *((_DWORD *)this + 42);
    v70 = *((_DWORD *)this + 47);
    v71 = cur_game;
    v178[0] = *((_DWORD *)this + 41);
    v178[1] = v69;
    v178[2] = v70;
    v72 = 0;
    v73 = (unsigned __int8)v67 | 0x10000000;
    v74 = (float)(((((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF)
                % 0x3DC9);
    if ( !v68 )
      v73 = 268435711;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *(float *)&v178[4] = (float)((float)(v74 / 15817.0) + (float)(v74 / 15817.0)) * 3.1416;
    v178[5] = 0;
    v178[6] = v73;
    Game::get_track_frame();
    v76 = (int *)(v71 + 82248);
    v75 = *(void **)(v71 + 82248);
    if ( v75 == *(void **)((char *)&stru_14148.st_value + v71) )
    {
      std::vector<Track>::_M_emplace_back_aux<Track const&>(v71 + 82244, v178);
    }
    else
    {
      if ( v75 )
      {
        qmemcpy(v75, v178, 0x5Cu);
        v72 = *v76;
      }
      *v76 = v72 + 92;
    }
  }
  v77 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v77 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v77 > 0x2716 || (v78 = cur_game + 8 * v77, *(_DWORD *)(v78 + 2000) != v77) )
  {
    v79 = v77 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v77 % 0x2717) + 2000) != v77 )
    {
      v80 = 1;
      do
      {
        v81 = v80;
        v79 = (int)(v79 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v79 + 2000) == v77 )
          break;
        ++v80;
      }
      while ( v81 < 1000 );
      v82 = -1;
      if ( v81 >= 1000 )
        goto LABEL_124;
    }
    v78 = cur_game + 8 * v79;
  }
  v82 = *(_DWORD *)(v78 + 2004);
LABEL_124:
  v83 = v82 & 0xF;
  v84 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v82 >> 4));
  v85 = 1;
  v86 = cur_game;
  v173 = 1;
  v87 = *(_DWORD *)(cur_game + 1736);
  if ( *((_DWORD *)this + 53) != v87 )
  {
    v85 = 0;
    if ( *(_DWORD *)(23824 * v83 + v84 + 520) == *((_DWORD *)this + 2) )
      v85 = dword_7B9588 == 0;
  }
  if ( *((_DWORD *)this + 54) != v87 )
  {
    v173 = 0;
    if ( *(_DWORD *)(23824 * v83 + v84 + 520) == *((_DWORD *)this + 2) )
    {
      v88 = dword_7B9588;
      if ( dword_7B9588 != 1 )
        v88 = 0;
      v173 = v88;
    }
  }
  v172 = v174;
  if ( v174 > 0 )
  {
    v89 = 0;
    while ( 1 )
    {
      v90 = v175[v89];
      if ( *(_DWORD *)(v86 + 82088) > v90 )
      {
        if ( v90 <= 0x2716 )
        {
          v91 = v175[v89];
          if ( *(_DWORD *)(v86 + 8 * v90 + 2000) == v90 )
            goto LABEL_143;
        }
        v92 = 1;
        v91 = v90 % 0x2717;
        if ( *(_DWORD *)(v86 + 8 * (v90 % 0x2717) + 2000) == v90 )
          goto LABEL_143;
        do
        {
          v93 = v92;
          v91 = (v91 + 79) % 10007;
          if ( *(_DWORD *)(v86 + 8 * v91 + 2000) == v90 )
            break;
          ++v92;
        }
        while ( v93 < 1000 );
        if ( v93 < 1000 )
        {
LABEL_143:
          if ( *(int *)(v86 + 8 * v91 + 2004) >= 0
            && *(_DWORD *)(23824 * (*(_DWORD *)(v86 + 8 * v91 + 2004) & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v86)
                                     + ((*(_DWORD *)(v86 + 8 * v91 + 2004) >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
          {
            if ( v90 <= 0x2716 && (v94 = v86 + 8 * v90, *(_DWORD *)(v94 + 2000) == v90) )
            {
              v95 = *(_DWORD *)(v94 + 2004);
            }
            else
            {
              v96 = 1;
              v97 = v90 % 0x2717;
              if ( *(_DWORD *)(v86 + 8 * (v90 % 0x2717) + 2000) == v90 )
                goto LABEL_151;
              do
              {
                v98 = v96;
                v97 = (int)(v97 + 79) % 10007;
                if ( *(_DWORD *)(v86 + 8 * v97 + 2000) == v90 )
                  break;
                ++v96;
              }
              while ( v98 < 1000 );
              v95 = -1;
              if ( v98 < 1000 )
LABEL_151:
                v95 = *(_DWORD *)(v86 + 8 * v97 + 2004);
            }
            v99 = 23824 * (v95 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v86) + 4 * (v95 >> 4));
            if ( (*(_BYTE *)(v99 + 561) & 4) == 0 )
            {
              v100 = *(_DWORD *)(v99 + 580);
              if ( v100 < 1 )
                goto LABEL_258;
              v101 = *(_DWORD *)(v99 + 568);
              v102 = 0u;
              v103 = 0;
              if ( (v100 & 0xFFFFFFFC) != 0 )
              {
                do
                {
                  v104.n128_u64[0] = 0x100000000LL;
                  v104.n128_u64[1] = 0x300000002LL;
                  v105 = (unsigned __int32 *)(v101 + 32 * v103);
                  v106 = vaddq_s32(vdupq_n_s32(v103), v104);
                  v103 += 4;
                  _Q0.n128_u32[0] = *v105;
                  _Q0.n128_u32[3] = *(_DWORD *)(v101 + 32 * v106.n128_u32[3]);
                  _Q0.n128_u32[2] = *(_DWORD *)(v101 + 32 * v106.n128_u32[2]);
                  _Q0.n128_u32[1] = *(_DWORD *)(v101 + 32 * v106.n128_u32[1]);
                  __asm { VCLT.S32        Q9, Q0, #0 }
                  v102 = vaddq_s32(vbicq_s64(_Q0, _Q9), v102);
                }
                while ( !_ZF );
                v103 = v100 & 0x7FFFFFFC;
              }
              v113 = vaddq_s32(v102, vextq_s8(v102, v102, 8u));
              v114 = vaddq_s32(v113, vdupq_lane_s32((int32x2_t)v113.n128_u64[0], 1)).n128_u32[0];
              if ( v100 != v103 )
              {
                v115 = v100 - v103;
                v116 = (int *)(v101 + 32 * v103);
                do
                {
                  v118 = *v116;
                  v116 += 8;
                  v117 = v118;
                  if ( v118 >= 0 )
                    v114 += v117;
                  --v115;
                }
                while ( v115 );
              }
              if ( v114 <= 0 )
              {
LABEL_258:
                if ( v85 )
                {
                  v119 = *(_DWORD *)(v99 + 524);
                  if ( v119 >= 0 )
                    ++*(_DWORD *)(party_templates + 432 * v119 + 316);
                }
                Game::remove_party((Game *)cur_game, v90);
              }
            }
          }
        }
      }
      if ( ++v89 >= v172 )
        break;
      v86 = cur_game;
    }
  }
  v120 = v176;
  if ( v176 > 0 )
  {
    v121 = 0;
    do
    {
      v122 = v177[v121];
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v122 )
      {
        if ( v122 <= 0x2716 )
        {
          v123 = v177[v121];
          if ( *(_DWORD *)(cur_game + 8 * v122 + 2000) == v122 )
            goto LABEL_179;
        }
        v124 = 1;
        v123 = v122 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v122 % 0x2717) + 2000) == v122 )
          goto LABEL_179;
        do
        {
          v125 = v124;
          v123 = (v123 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v123 + 2000) == v122 )
            break;
          ++v124;
        }
        while ( v125 < 1000 );
        if ( v125 < 1000 )
        {
LABEL_179:
          if ( *(int *)(cur_game + 8 * v123 + 2004) >= 0
            && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v123 + 2004) & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + ((*(_DWORD *)(cur_game + 8 * v123 + 2004) >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
          {
            if ( v122 <= 0x2716 && (v126 = cur_game + 8 * v122, *(_DWORD *)(v126 + 2000) == v122) )
            {
              v127 = *(_DWORD *)(v126 + 2004);
            }
            else
            {
              v128 = 1;
              v129 = v122 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v122 % 0x2717) + 2000) == v122 )
                goto LABEL_187;
              do
              {
                v130 = v128;
                v129 = (int)(v129 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v129 + 2000) == v122 )
                  break;
                ++v128;
              }
              while ( v130 < 1000 );
              v127 = -1;
              if ( v130 < 1000 )
LABEL_187:
                v127 = *(_DWORD *)(cur_game + 8 * v129 + 2004);
            }
            v131 = 23824 * (v127 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v127 >> 4));
            if ( (*(_BYTE *)(v131 + 561) & 4) == 0 )
            {
              v132 = *(_DWORD *)(v131 + 580);
              if ( v132 < 1 )
                goto LABEL_259;
              v133 = *(_DWORD *)(v131 + 568);
              v134 = 0u;
              v135 = 0;
              if ( (v132 & 0xFFFFFFFC) != 0 )
              {
                do
                {
                  v136.n128_u64[0] = 0x100000000LL;
                  v136.n128_u64[1] = 0x300000002LL;
                  v137 = (unsigned __int32 *)(v133 + 32 * v135);
                  v138 = vaddq_s32(vdupq_n_s32(v135), v136);
                  v135 += 4;
                  _Q0.n128_u32[0] = *v137;
                  _Q0.n128_u32[3] = *(_DWORD *)(v133 + 32 * v138.n128_u32[3]);
                  _Q0.n128_u32[2] = *(_DWORD *)(v133 + 32 * v138.n128_u32[2]);
                  _Q0.n128_u32[1] = *(_DWORD *)(v133 + 32 * v138.n128_u32[1]);
                  __asm { VCLT.S32        Q9, Q0, #0 }
                  v134 = vaddq_s32(vbicq_s64(_Q0, _Q9), v134);
                }
                while ( !_ZF );
                v135 = v132 & 0x7FFFFFFC;
              }
              v141 = vaddq_s32(v134, vextq_s8(v134, v134, 8u));
              v142 = vaddq_s32(v141, vdupq_lane_s32((int32x2_t)v141.n128_u64[0], 1)).n128_u32[0];
              if ( v132 != v135 )
              {
                v143 = v132 - v135;
                v144 = (int *)(v133 + 32 * v135);
                do
                {
                  v146 = *v144;
                  v144 += 8;
                  v145 = v146;
                  if ( v146 >= 0 )
                    v142 += v145;
                  --v143;
                }
                while ( v143 );
              }
              if ( v142 <= 0 )
              {
LABEL_259:
                if ( v173 == 1 )
                {
                  v147 = *(_DWORD *)(v131 + 524);
                  if ( v147 >= 0 )
                    ++*(_DWORD *)(party_templates + 432 * v147 + 316);
                }
                Game::remove_party((Game *)cur_game, v122);
              }
            }
          }
        }
      }
      ++v121;
    }
    while ( v121 < v120 );
  }
LABEL_205:
  rglScene::do_remove((rglScene *)off_7B8F44, *(_DWORD *)(*((_DWORD *)this + 52) + 8));
  *((_DWORD *)this + 52) = 0;
  v148 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v148 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v148 <= 0x2716 )
  {
    v149 = cur_game + 8 * v148;
    if ( *(_DWORD *)(v149 + 2000) == v148 )
      goto LABEL_215;
  }
  v150 = v148 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v148 % 0x2717) + 2000) == v148 )
    goto LABEL_214;
  v151 = 1;
  do
  {
    v152 = v151;
    v150 = (int)(v150 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v150 + 2000) == v148 )
      break;
    ++v151;
  }
  while ( v152 < 1000 );
  v153 = -1;
  if ( v152 < 1000 )
  {
LABEL_214:
    v149 = cur_game + 8 * v150;
LABEL_215:
    v153 = *(_DWORD *)(v149 + 2004);
  }
  v154 = *((_DWORD *)this + 2);
  if ( *(_DWORD *)(23824 * (v153 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v153 >> 4))
                 + 520) != v154 )
    goto LABEL_229;
  v155 = *(_DWORD *)(cur_game + 1736);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v155 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v155 > 0x2716 || (v156 = cur_game + 8 * v155, *(_DWORD *)(v156 + 2000) != v155) )
  {
    v157 = v155 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v155 % 0x2717) + 2000) != v155 )
    {
      v158 = 1;
      do
      {
        v159 = v158;
        v157 = (int)(v157 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v157 + 2000) == v155 )
          break;
        ++v158;
      }
      while ( v159 < 1000 );
      v160 = -1;
      if ( v159 >= 1000 )
        goto LABEL_228;
    }
    v156 = cur_game + 8 * v157;
  }
  v160 = *(_DWORD *)(v156 + 2004);
LABEL_228:
  *(_DWORD *)(23824 * (v160 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v160 >> 4))
            + 520) = -1;
  v154 = *((_DWORD *)this + 2);
LABEL_229:
  v161 = (_DWORD *)cur_game;
  v162 = 0;
  *(_DWORD *)(280 * (v154 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((v154 >> 2) & 0x3FFFFFFC)) + 4) = 0;
  v163 = (char *)v161[493];
  if ( v163 == (char *)v161[494] )
  {
    v164 = (_BYTE *)v161[492];
    v165 = 0;
    v166 = v163 - v164;
    v167 = 0x100000001LL;
    if ( v166 >> 2 )
      HIDWORD(v167) = v166 >> 2;
    v168 = HIDWORD(v167) + (v166 >> 2);
    if ( !(v168 >> 30) )
      LODWORD(v167) = v168 >> 30;
    HIDWORD(v167) = v168 < v166 >> 2;
    if ( v167 )
      v168 = 0x3FFFFFFF;
    if ( v168 )
    {
      if ( v168 >= 0x40000000 )
        sub_3890B0();
      v165 = (char *)operator new(4 * v168);
    }
    v169 = &v165[4 * (v166 >> 2)];
    if ( v169 )
      *(_DWORD *)v169 = v154;
    if ( v166 >> 2 )
      memmove(v165, v164, v166);
    if ( v164 )
      operator delete(v164);
    v161[492] = v165;
    v161[493] = v169 + 4;
    v161[494] = &v165[4 * v168];
  }
  else
  {
    if ( v163 )
    {
      *(_DWORD *)v163 = v154;
      v162 = v161[493];
    }
    v161[493] = v162 + 4;
  }
  result = v161[490] - 1;
  if ( result == v154 )
  {
    v161[490] = 0;
    result = v161[491];
    while ( result >= 1 )
    {
      --result;
      if ( *(_DWORD *)(280 * (result & 0xF) + *(_DWORD *)(v161[495] + (((unsigned int)result >> 2) & 0x3FFFFFFC)) + 4) )
      {
        v161[490] = ++result;
        return result;
      }
    }
  }
  return result;
}
