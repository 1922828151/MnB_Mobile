/*
 * func-name: _ZN4Game15refill_ammo_allEv
 * func-address: 0x2e0664
 * export-type: decompile
 * callers: 0x2dfd38, 0x30c74c, 0x30daa4
 * callees: 0x513d0, 0x858c4, 0xce35c
 */

int __fastcall Game::refill_ammo_all(Game *this)
{
  int v1; // r2
  int v2; // r3
  unsigned __int32 st_name; // r0
  int v4; // r9
  unsigned __int32 v5; // r6
  unsigned __int32 v6; // r7
  int v7; // r0
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r2
  unsigned int v11; // r0
  int v12; // r1
  unsigned int v13; // r0
  int v14; // r2
  unsigned int v15; // r2
  unsigned int v16; // kr00_4
  int v17; // r7
  unsigned __int32 v18; // r5
  int v19; // r0
  int v20; // r0
  int v21; // r0
  unsigned int v22; // r2
  unsigned int v23; // r0
  int v24; // r1
  unsigned int v25; // r0
  int v26; // r2
  unsigned int v27; // r2
  unsigned int v28; // kr08_4
  unsigned __int32 v29; // r0
  int i; // r1
  unsigned __int32 v31; // r2
  int v32; // r3
  int v33; // r3
  unsigned int v34; // r7
  unsigned int v35; // r3
  int v36; // r6
  unsigned int v37; // r3
  int v38; // r7
  unsigned int v39; // r7
  unsigned int v40; // kr10_4
  int v41; // r1
  unsigned __int32 v42; // r2
  int v43; // r3
  int v44; // r3
  unsigned int v45; // r7
  unsigned int v46; // r3
  int v47; // r6
  unsigned int v48; // r3
  int v49; // r7
  unsigned int v50; // r7
  unsigned int v51; // kr18_4
  int v52; // r0
  int j; // r1
  int v54; // r2
  int v55; // r3
  unsigned int v56; // r3
  int v57; // r1
  int v58; // r3
  unsigned int v59; // r3
  int v60; // r9
  int v61; // r1
  int v62; // r0
  int v63; // r6
  int v64; // r4
  int v65; // r11
  int v66; // r8
  int v67; // r0
  int v68; // r10
  int v69; // r6
  int v70; // r5
  int v71; // r7
  float v72; // r0
  float v73; // s0
  int v74; // r0
  float v75; // r0
  float v76; // s0
  int v77; // r0
  int v78; // r2
  int v79; // r7
  int v80; // r4
  int v81; // r9
  int v82; // r0
  int v83; // r5
  int v84; // r10
  int v85; // r6
  int v86; // r8
  float v87; // r0
  float v88; // s0
  int v89; // r0
  float v90; // r0
  float v91; // s0
  int v92; // r0
  int v93; // r9
  int v94; // r6
  int v95; // r5
  int v96; // r11
  int v97; // r0
  int v98; // r7
  int v99; // r8
  int v100; // r0
  float v101; // r0
  float v102; // s0
  int v103; // r0
  int v104; // r0
  int v105; // r9
  int v106; // r0
  float v107; // r0
  float v108; // s0
  int v109; // r0
  float v110; // r0
  float v111; // s0
  int v112; // r0
  int v113; // r0
  int v114; // r2
  int v115; // r4
  float v116; // r0
  float v117; // s0
  int v118; // r0
  int v119; // r0
  int v120; // r5
  unsigned __int32 v121; // r10
  int v122; // r8
  int v123; // r0
  int v124; // r4
  int v125; // r0
  int v126; // r6
  float v127; // r0
  float v128; // s0
  int v129; // r0
  int v130; // r0
  int v131; // r7
  int v132; // r0
  float v133; // r0
  float v134; // s0
  int v135; // r0
  float v136; // r0
  float v137; // s0
  int v138; // r0
  int v139; // r0
  int v140; // r2
  int v141; // r4
  float v142; // r0
  float v143; // s0
  int v144; // r0
  unsigned __int32 v145; // r0
  int v146; // r6
  int v147; // r9
  int *v148; // r4
  int v149; // r7
  int v150; // r0
  int v151; // r5
  int v152; // r10
  int v153; // r6
  int v154; // r11
  float v155; // r0
  float v156; // s0
  int v157; // r0
  float v158; // r0
  float v159; // s0
  int v160; // r0
  int v161; // r0
  int v162; // r5
  int result; // r0
  int *v164; // r4
  int v165; // r7
  int v166; // r0
  int v167; // r5
  int v168; // r11
  int v169; // r10
  float v170; // r0
  float v171; // s0
  int v172; // r0
  float v173; // r0
  float v174; // s0
  int v175; // r0
  int v176; // r5
  _DWORD *v177; // [sp+10h] [bp-68h]
  Elf32_Sym *v179; // [sp+18h] [bp-60h]
  int v180; // [sp+1Ch] [bp-5Ch]
  unsigned __int32 v181; // [sp+1Ch] [bp-5Ch]
  unsigned __int32 v182; // [sp+24h] [bp-54h]
  int v183; // [sp+28h] [bp-50h]
  int v184; // [sp+2Ch] [bp-4Ch]
  int v185; // [sp+2Ch] [bp-4Ch]
  int v186; // [sp+30h] [bp-48h]
  int v187; // [sp+34h] [bp-44h]
  int v188; // [sp+34h] [bp-44h]

  v179 = (Elf32_Sym *)((char *)&stru_140D8 + (_DWORD)this - 4);
  v177 = (unsigned __int32 *)((char *)&stru_140D8.st_name + (_DWORD)this);
  v1 = *(_DWORD *)((char *)&stru_140D8 + (_DWORD)this - 80380);
  if ( *(int *)((char *)&stru_140D8.st_name + (_DWORD)this) < 1 )
    goto LABEL_154;
  v2 = 0;
  do
  {
    st_name = v179->st_name;
    if ( v2 == v1 )
    {
      v4 = 0;
      v5 = st_name + 4040 * v1;
      v180 = v2;
      while ( 1 )
      {
        v6 = v5 + 8 * v4;
        v7 = *(_DWORD *)(v6 + 720);
        if ( v7 < 1 )
          goto LABEL_38;
        if ( !Item_kind::is_auto_refilled((Item_kind *)(item_kinds + 3120 * v7)) )
          goto LABEL_38;
        v8 = *(_DWORD *)(v6 + 720);
        if ( v8 < 1 )
          goto LABEL_38;
        v9 = item_kinds + 3120 * v8;
        v10 = (unsigned __int8)*(_DWORD *)(v9 + 3016);
        if ( v10 > 0x13 )
          goto LABEL_38;
        if ( ((1 << v10) & 0x70660) != 0 )
          break;
        if ( (((unsigned int)&off_80080 + 2) & (1 << v10)) != 0 )
        {
          v12 = *(_DWORD *)(v9 + 3048);
          v13 = *(_DWORD *)(v6 + 724);
          if ( !(v10 ^ 1 | v12) )
            v12 = 100;
          v14 = 0;
          if ( v12 )
          {
            v15 = HIBYTE(v13);
            if ( HIBYTE(v13) > 4u )
            {
              if ( v15 > 0x11 )
              {
                if ( v15 > 0x18 )
                {
                  v16 = v15 - 25;
                  v14 = v12;
                  switch ( v16 )
                  {
                    case 0u:
                      v14 = v12 + 47;
                      break;
                    case 1u:
                    case 3u:
                    case 5u:
                    case 6u:
                      break;
                    case 2u:
                      v14 = v12 + 83;
                      break;
                    case 4u:
                      v14 = v12 + 155;
                      break;
                    case 7u:
                      v14 = v12 + 5;
                      break;
                    default:
                      v14 = v12;
                      break;
                  }
                }
                else if ( v15 == 18 )
                {
                  v14 = v12 + 10;
                }
                else
                {
                  v14 = v12;
                }
              }
              else if ( v15 == 5 )
              {
                v14 = v12 - 26;
              }
              else
              {
                v14 = v12;
              }
            }
            else if ( v15 == 1 )
            {
              v14 = v12 - 56;
            }
            else
            {
              v14 = v12;
            }
            if ( v14 < 1 )
              v14 = 1;
          }
          v11 = v13 & 0xFFFF0000 | v14;
          goto LABEL_37;
        }
LABEL_38:
        if ( ++v4 == 96 )
        {
          v17 = -80;
          while ( 1 )
          {
            v18 = v5 + v17;
            v19 = *(_DWORD *)(v5 + v17 + 4024);
            if ( v19 < 1 )
              goto LABEL_73;
            if ( !Item_kind::is_auto_refilled((Item_kind *)(item_kinds + 3120 * v19)) )
              goto LABEL_73;
            v20 = *(_DWORD *)(v18 + 4024);
            if ( v20 < 1 )
              goto LABEL_73;
            v21 = item_kinds + 3120 * v20;
            v22 = (unsigned __int8)*(_DWORD *)(v21 + 3016);
            if ( v22 > 0x13 )
              goto LABEL_73;
            if ( ((1 << v22) & 0x70660) != 0 )
              break;
            if ( (((unsigned int)&off_80080 + 2) & (1 << v22)) != 0 )
            {
              v24 = *(_DWORD *)(v21 + 3048);
              v25 = *(_DWORD *)(v18 + 4028);
              if ( !(v22 ^ 1 | v24) )
                v24 = 100;
              v26 = 0;
              if ( v24 )
              {
                v27 = HIBYTE(v25);
                if ( HIBYTE(v25) > 4u )
                {
                  if ( v27 > 0x11 )
                  {
                    if ( v27 > 0x18 )
                    {
                      v28 = v27 - 25;
                      v26 = v24;
                      switch ( v28 )
                      {
                        case 0u:
                          v26 = v24 + 47;
                          break;
                        case 1u:
                        case 3u:
                        case 5u:
                        case 6u:
                          break;
                        case 2u:
                          v26 = v24 + 83;
                          break;
                        case 4u:
                          v26 = v24 + 155;
                          break;
                        case 7u:
                          v26 = v24 + 5;
                          break;
                        default:
                          v26 = v24;
                          break;
                      }
                    }
                    else if ( v27 == 18 )
                    {
                      v26 = v24 + 10;
                    }
                    else
                    {
                      v26 = v24;
                    }
                  }
                  else if ( v27 == 5 )
                  {
                    v26 = v24 - 26;
                  }
                  else
                  {
                    v26 = v24;
                  }
                }
                else if ( v27 == 1 )
                {
                  v26 = v24 - 56;
                }
                else
                {
                  v26 = v24;
                }
                if ( v26 < 1 )
                  v26 = 1;
              }
              v23 = v25 & 0xFFFF0000 | v26;
              goto LABEL_72;
            }
LABEL_73:
            v17 += 8;
            if ( !v17 )
              goto LABEL_141;
          }
          v23 = *(_DWORD *)(v18 + 4028) & 0xFFFFFF00;
LABEL_72:
          *(_DWORD *)(v18 + 4028) = v23;
          goto LABEL_73;
        }
      }
      v11 = *(_DWORD *)(v6 + 724) & 0xFFFFFF00;
LABEL_37:
      *(_DWORD *)(v6 + 724) = v11;
      goto LABEL_38;
    }
    v180 = v2;
    v29 = st_name + 4040 * v2;
    for ( i = 0; i != -96; --i )
    {
      v31 = v29 - 8 * i;
      v32 = *(_DWORD *)(v31 + 720);
      if ( v32 >= 1 )
      {
        v33 = item_kinds + 3120 * v32;
        v34 = (unsigned __int8)*(_DWORD *)(v33 + 3016);
        if ( v34 <= 0x13 )
        {
          if ( ((1 << v34) & 0x70660) != 0 )
          {
            v35 = *(_DWORD *)(v31 + 724) & 0xFFFFFF00;
          }
          else
          {
            if ( (((unsigned int)&off_80080 + 2) & (1 << v34)) == 0 )
              continue;
            v36 = *(_DWORD *)(v33 + 3048);
            v37 = *(_DWORD *)(v29 - 8 * i + 724);
            if ( !(v34 ^ 1 | v36) )
              v36 = 100;
            v38 = 0;
            if ( v36 )
            {
              v39 = HIBYTE(v37);
              if ( HIBYTE(v37) > 4u )
              {
                if ( v39 > 0x11 )
                {
                  if ( v39 > 0x18 )
                  {
                    v40 = v39 - 25;
                    v38 = v36;
                    switch ( v40 )
                    {
                      case 0u:
                        v38 = v36 + 47;
                        break;
                      case 1u:
                      case 3u:
                      case 5u:
                      case 6u:
                        break;
                      case 2u:
                        v38 = v36 + 83;
                        break;
                      case 4u:
                        v38 = v36 + 155;
                        break;
                      case 7u:
                        v38 = v36 + 5;
                        break;
                      default:
                        v38 = v36;
                        break;
                    }
                  }
                  else if ( v39 == 18 )
                  {
                    v38 = v36 + 10;
                  }
                  else
                  {
                    v38 = v36;
                  }
                }
                else if ( v39 == 5 )
                {
                  v38 = v36 - 26;
                }
                else
                {
                  v38 = v36;
                }
              }
              else if ( v39 == 1 )
              {
                v38 = v36 - 56;
              }
              else
              {
                v38 = v36;
              }
              if ( v38 < 1 )
                v38 = 1;
            }
            v35 = v37 & 0xFFFF0000 | v38;
          }
          *(_DWORD *)(v31 + 724) = v35;
        }
      }
    }
    v41 = -80;
    while ( 2 )
    {
      v42 = v29 + v41;
      v43 = *(_DWORD *)(v29 + v41 + 4024);
      if ( v43 >= 1 )
      {
        v44 = item_kinds + 3120 * v43;
        v45 = (unsigned __int8)*(_DWORD *)(v44 + 3016);
        if ( v45 <= 0x13 )
        {
          if ( ((1 << v45) & 0x70660) != 0 )
          {
            v46 = *(_DWORD *)(v42 + 4028) & 0xFFFFFF00;
            goto LABEL_139;
          }
          if ( (((unsigned int)&off_80080 + 2) & (1 << v45)) != 0 )
          {
            v47 = *(_DWORD *)(v44 + 3048);
            v48 = *(_DWORD *)(v42 + 4028);
            if ( !(v45 ^ 1 | v47) )
              v47 = 100;
            v49 = 0;
            if ( v47 )
            {
              v50 = HIBYTE(v48);
              if ( HIBYTE(v48) > 4u )
              {
                if ( v50 > 0x11 )
                {
                  if ( v50 > 0x18 )
                  {
                    v51 = v50 - 25;
                    v49 = v47;
                    switch ( v51 )
                    {
                      case 0u:
                        v49 = v47 + 47;
                        break;
                      case 1u:
                      case 3u:
                      case 5u:
                      case 6u:
                        break;
                      case 2u:
                        v49 = v47 + 83;
                        break;
                      case 4u:
                        v49 = v47 + 155;
                        break;
                      case 7u:
                        v49 = v47 + 5;
                        break;
                      default:
                        v49 = v47;
                        break;
                    }
                  }
                  else if ( v50 == 18 )
                  {
                    v49 = v47 + 10;
                  }
                  else
                  {
                    v49 = v47;
                  }
                }
                else if ( v50 == 5 )
                {
                  v49 = v47 - 26;
                }
                else
                {
                  v49 = v47;
                }
              }
              else if ( v50 == 1 )
              {
                v49 = v47 - 56;
              }
              else
              {
                v49 = v47;
              }
              if ( v49 < 1 )
                v49 = 1;
            }
            v46 = v48 & 0xFFFF0000 | v49;
LABEL_139:
            *(_DWORD *)(v42 + 4028) = v46;
          }
        }
      }
      v41 += 8;
      if ( v41 )
        continue;
      break;
    }
LABEL_141:
    v52 = v179->st_name + 4040 * v180;
    for ( j = 0; j != -96; --j )
    {
      v54 = v52 - 8 * j;
      v55 = *(_DWORD *)(v54 + 720);
      if ( v55 >= 1 )
      {
        v56 = *(unsigned __int8 *)(item_kinds + 3120 * v55 + 3016);
        if ( v56 <= 0x11 && ((unsigned int)"e" & (1 << v56)) != 0 )
          *(_DWORD *)(v54 + 724) &= 0xFFFFFF00;
      }
    }
    v57 = -80;
    do
    {
      v58 = *(_DWORD *)(v52 + v57 + 4024);
      if ( v58 >= 1 )
      {
        v59 = *(unsigned __int8 *)(item_kinds + 3120 * v58 + 3016);
        if ( v59 <= 0x11 && ((unsigned int)"e" & (1 << v59)) != 0 )
          *(_DWORD *)(v52 + v57 + 4028) &= 0xFFFFFF00;
      }
      v57 += 8;
    }
    while ( v57 );
    v1 = *((_DWORD *)this + 439);
    v2 = v180 + 1;
  }
  while ( v180 + 1 < *v177 );
LABEL_154:
  v183 = v1;
  v60 = v179->st_name + 4040 * v1;
  v181 = v179->st_name;
  v61 = 90;
  if ( (*(_BYTE *)(v60 + 584) & 0x10) != 0 )
  {
    v62 = *(_WORD *)(v60 + 646) & 0xF;
    if ( v62 > dword_2782494 )
      v62 = dword_2782494;
    v61 = 96;
    if ( (unsigned int)v62 <= 0xA )
      v61 = dword_3B2DB0[v62];
  }
  v187 = v61;
  v63 = 0;
  v64 = -80;
  v184 = item_kinds;
  do
  {
    v65 = v60 + v64;
    v66 = *(_DWORD *)(v60 + v64 + 4024);
    if ( v66 >= 1 )
    {
      v67 = v184 + 3120 * v66;
      if ( (unsigned int)*(unsigned __int8 *)(v67 + 3016) - 16 <= 1 )
      {
        v68 = v63;
        v69 = *(_DWORD *)(v67 + 3084);
        v70 = 0;
        v71 = 0;
        if ( v69 )
        {
          v71 = *(_DWORD *)(v67 + 3084);
          if ( (*(_DWORD *)(v65 + 4028) & 0xFF000000) == 0x2A000000 )
          {
            v72 = floorf((float)v69 * 0.13);
            v73 = (float)((float)v69 * 0.13) - v72;
            v74 = (int)v72;
            if ( v73 > 0.5 )
              ++v74;
            if ( v74 < 1 )
              v74 = 1;
            v71 = v74 + v69;
          }
        }
        if ( v69 )
        {
          if ( (*(_DWORD *)(v65 + 4028) & 0xFF000000) == 0x2A000000 )
          {
            v75 = floorf((float)v69 * 0.13);
            v76 = (float)((float)v69 * 0.13) - v75;
            v77 = (int)v75;
            if ( v76 > 0.5 )
              ++v77;
            if ( v77 < 1 )
              v77 = 1;
            v70 = v77 + v69;
          }
          else
          {
            v70 = v69;
          }
        }
        v63 = v71 + v68 - v70 + *(unsigned __int8 *)(v65 + 4028);
      }
    }
    v64 += 8;
  }
  while ( v64 );
  v78 = v187;
  v186 = 0;
  if ( v187 < 1 )
  {
    v185 = v63;
    v93 = v183;
  }
  else
  {
    v79 = v187;
    v80 = -(v181 + 4040 * v183);
    do
    {
      v81 = *(_DWORD *)(720 - v80);
      if ( v81 >= 1 )
      {
        v82 = v184 + 3120 * v81;
        if ( (unsigned int)*(unsigned __int8 *)(v82 + 3016) - 16 <= 1 )
        {
          v83 = *(_DWORD *)(v82 + 3084);
          v84 = v63;
          v85 = 0;
          v86 = 0;
          if ( v83 )
          {
            v86 = *(_DWORD *)(v82 + 3084);
            if ( (*(_DWORD *)(724 - v80) & 0xFF000000) == 0x2A000000 )
            {
              v87 = floorf((float)v83 * 0.13);
              v88 = (float)((float)v83 * 0.13) - v87;
              v89 = (int)v87;
              if ( v88 > 0.5 )
                ++v89;
              if ( v89 < 1 )
                v89 = 1;
              v86 = v89 + v83;
            }
          }
          if ( v83 )
          {
            if ( (*(_DWORD *)(724 - v80) & 0xFF000000) == 0x2A000000 )
            {
              v90 = floorf((float)v83 * 0.13);
              v91 = (float)((float)v83 * 0.13) - v90;
              v92 = (int)v90;
              if ( v91 > 0.5 )
                ++v92;
              if ( v92 < 1 )
                v92 = 1;
              v85 = v92 + v83;
            }
            else
            {
              v85 = v83;
            }
          }
          v63 = v86 + v84 - v85 + *(unsigned __int8 *)(724 - v80);
        }
      }
      v80 -= 8;
      --v79;
    }
    while ( v79 );
    v78 = v187;
    v93 = v183;
    v185 = v63;
    v94 = v187;
    v95 = -(v181 + 4040 * v183);
    v186 = 0;
    do
    {
      v96 = *(_DWORD *)(720 - v95);
      if ( v96 >= 1 )
      {
        v97 = item_kinds + 3120 * v96;
        if ( *(_BYTE *)(v97 + 3016) == 0x12 )
        {
          v98 = *(_DWORD *)(v97 + 3084);
          v99 = *(_DWORD *)(724 - v95);
          v100 = 0;
          if ( v98 )
          {
            v100 = v98;
            if ( (v99 & 0xFF000000) == 0x2A000000 )
            {
              v101 = floorf((float)v98 * 0.13);
              v102 = (float)((float)v98 * 0.13) - v101;
              v103 = (int)v101;
              if ( v102 > 0.5 )
                ++v103;
              if ( v103 < 1 )
                v103 = 1;
              v100 = v103 + v98;
            }
          }
          v104 = v100 - (unsigned __int8)v99;
          if ( v185 < v104 )
            v104 = v185;
          if ( v104 < 1 )
          {
            v78 = v187;
          }
          else
          {
            v105 = v104 + (unsigned __int8)v99;
            v185 -= v104;
            v186 += v104;
            v106 = 0;
            if ( v98 )
            {
              v106 = v98;
              if ( (v99 & 0xFF000000) == 0x2A000000 )
              {
                v107 = floorf((float)v98 * 0.13);
                v108 = (float)((float)v98 * 0.13) - v107;
                v109 = (int)v107;
                if ( v108 > 0.5 )
                  ++v109;
                if ( v109 < 1 )
                  v109 = 1;
                v106 = v109 + v98;
              }
            }
            if ( v105 > v106 )
            {
              v105 = 0;
              if ( v98 )
              {
                if ( (v99 & 0xFF000000) == 0x2A000000 )
                {
                  v110 = floorf((float)v98 * 0.13);
                  v111 = (float)((float)v98 * 0.13) - v110;
                  v112 = (int)v110;
                  if ( v111 > 0.5 )
                    ++v112;
                  if ( v112 < 1 )
                    v112 = 1;
                  v105 = v112 + v98;
                }
                else
                {
                  v105 = v98;
                }
              }
            }
            v113 = 0;
            *(_DWORD *)(724 - v95) = v105 | v99 & 0xFFFFFF00;
            v114 = item_kinds + 3120 * v96;
            v115 = *(_DWORD *)(v114 + 3084);
            if ( v115 )
            {
              if ( (v105 & 0xFF000000 | v99 & 0xFF000000) == 0x2A000000 )
              {
                v116 = floorf((float)v115 * 0.13);
                v117 = (float)((float)v115 * 0.13) - v116;
                v118 = (int)v116;
                if ( v117 > 0.5 )
                  ++v118;
                if ( v118 < 1 )
                  v118 = 1;
                v113 = v118 + v115;
              }
              else
              {
                v113 = *(_DWORD *)(v114 + 3084);
              }
            }
            v119 = v113 - (unsigned __int8)v105;
            v78 = v187;
            v93 = v183;
            if ( v119 <= 0 )
              *(_DWORD *)(720 - v95) = -1;
          }
        }
      }
      --v94;
      v95 -= 8;
    }
    while ( v94 );
  }
  v120 = -80;
  v188 = v78;
  v182 = v181 + 4040 * v93;
  do
  {
    v121 = v182 + v120;
    v122 = *(_DWORD *)(v182 + v120 + 4024);
    if ( v122 >= 1 )
    {
      v123 = item_kinds + 3120 * v122;
      if ( *(_BYTE *)(v123 + 3016) == 0x12 )
      {
        v124 = *(_DWORD *)(v123 + 3084);
        v125 = 0;
        v126 = *(_DWORD *)(v121 + 4028);
        if ( v124 )
        {
          v125 = v124;
          if ( (v126 & 0xFF000000) == 0x2A000000 )
          {
            v127 = floorf((float)v124 * 0.13);
            v128 = (float)((float)v124 * 0.13) - v127;
            v129 = (int)v127;
            if ( v128 > 0.5 )
              ++v129;
            if ( v129 < 1 )
              v129 = 1;
            v125 = v129 + v124;
          }
        }
        v130 = v125 - (unsigned __int8)v126;
        if ( v185 < v130 )
          v130 = v185;
        if ( v130 >= 1 )
        {
          v131 = v130 + (unsigned __int8)v126;
          v185 -= v130;
          v186 += v130;
          v132 = 0;
          if ( v124 )
          {
            v132 = v124;
            if ( (v126 & 0xFF000000) == 0x2A000000 )
            {
              v133 = floorf((float)v124 * 0.13);
              v134 = (float)((float)v124 * 0.13) - v133;
              v135 = (int)v133;
              if ( v134 > 0.5 )
                ++v135;
              if ( v135 < 1 )
                v135 = 1;
              v132 = v135 + v124;
            }
          }
          if ( v131 > v132 )
          {
            v131 = 0;
            if ( v124 )
            {
              if ( (v126 & 0xFF000000) == 0x2A000000 )
              {
                v136 = floorf((float)v124 * 0.13);
                v137 = (float)((float)v124 * 0.13) - v136;
                v138 = (int)v136;
                if ( v137 > 0.5 )
                  ++v138;
                if ( v138 < 1 )
                  v138 = 1;
                v131 = v138 + v124;
              }
              else
              {
                v131 = v124;
              }
            }
          }
          v139 = 0;
          *(_DWORD *)(v121 + 4028) = v131 | v126 & 0xFFFFFF00;
          v140 = item_kinds + 3120 * v122;
          v141 = *(_DWORD *)(v140 + 3084);
          if ( v141 )
          {
            if ( (v131 & 0xFF000000 | v126 & 0xFF000000) == 0x2A000000 )
            {
              v142 = floorf((float)v141 * 0.13);
              v143 = (float)((float)v141 * 0.13) - v142;
              v144 = (int)v142;
              if ( v143 > 0.5 )
                ++v144;
              if ( v144 < 1 )
                v144 = 1;
              v139 = v144 + v141;
            }
            else
            {
              v139 = *(_DWORD *)(v140 + 3084);
            }
          }
          if ( v139 - (unsigned __int8)v131 <= 0 )
            *(_DWORD *)(v121 + 4024) = -1;
        }
      }
    }
    v120 += 8;
  }
  while ( v120 );
  v145 = v181 + 4040 * v93;
  v146 = v186;
  v147 = 10;
  v148 = (int *)(v145 + 3944);
  do
  {
    v149 = *v148;
    if ( *v148 >= 1 )
    {
      v150 = item_kinds + 3120 * v149;
      if ( (unsigned int)*(unsigned __int8 *)(v150 + 3016) - 16 <= 1 )
      {
        v151 = *(_DWORD *)(v150 + 3084);
        v152 = v146;
        v153 = 0;
        v154 = 0;
        if ( v151 )
        {
          v154 = *(_DWORD *)(v150 + 3084);
          if ( (v148[1] & 0xFF000000) == 0x2A000000 )
          {
            v155 = floorf((float)v151 * 0.13);
            v156 = (float)((float)v151 * 0.13) - v155;
            v157 = (int)v155;
            if ( v156 > 0.5 )
              ++v157;
            if ( v157 < 1 )
              v157 = 1;
            v154 = v157 + v151;
          }
        }
        if ( v149 >= 0 && v151 )
        {
          if ( (v148[1] & 0xFF000000) == 0x2A000000 )
          {
            v158 = floorf((float)v151 * 0.13);
            v159 = (float)((float)v151 * 0.13) - v158;
            v160 = (int)v158;
            if ( v159 > 0.5 )
              ++v160;
            if ( v160 < 1 )
              v160 = 1;
            v153 = v160 + v151;
          }
          else
          {
            v153 = v151;
          }
        }
        v161 = *((unsigned __int8 *)v148 + 4) - v153;
        v146 = v152;
        v162 = v161 + v154;
        if ( v161 + v154 >= 1 )
        {
          if ( v152 < v162 )
            v162 = v152;
          if ( v162 >= 1 )
          {
            Item::refill((Item *)v148, v162);
            v146 = v152 - v162;
          }
        }
      }
    }
    v148 += 2;
    --v147;
  }
  while ( v147 );
  result = v188;
  if ( v188 >= 1 )
  {
    v164 = (int *)(v181 + 4040 * v183 + 720);
    do
    {
      v165 = *v164;
      if ( *v164 >= 1 )
      {
        v166 = item_kinds + 3120 * v165;
        if ( (unsigned int)*(unsigned __int8 *)(v166 + 3016) - 16 <= 1 )
        {
          v167 = *(_DWORD *)(v166 + 3084);
          v168 = 0;
          v169 = 0;
          if ( v167 )
          {
            v169 = *(_DWORD *)(v166 + 3084);
            if ( (v164[1] & 0xFF000000) == 0x2A000000 )
            {
              v170 = floorf((float)v167 * 0.13);
              v171 = (float)((float)v167 * 0.13) - v170;
              v172 = (int)v170;
              if ( v171 > 0.5 )
                ++v172;
              if ( v172 < 1 )
                v172 = 1;
              v169 = v172 + v167;
            }
          }
          if ( v165 >= 0 && v167 )
          {
            if ( (v164[1] & 0xFF000000) == 0x2A000000 )
            {
              v173 = floorf((float)v167 * 0.13);
              v174 = (float)((float)v167 * 0.13) - v173;
              v175 = (int)v173;
              if ( v174 > 0.5 )
                ++v175;
              if ( v175 < 1 )
                v175 = 1;
              v168 = v175 + v167;
            }
            else
            {
              v168 = v167;
            }
          }
          v176 = *((unsigned __int8 *)v164 + 4) - v168 + v169;
          if ( v176 >= 1 )
          {
            if ( v146 < v176 )
              v176 = v146;
            if ( v176 >= 1 )
            {
              Item::refill((Item *)v164, v176);
              v146 -= v176;
            }
          }
        }
      }
      v164 += 2;
      result = --v188;
    }
    while ( v188 );
  }
  return result;
}
