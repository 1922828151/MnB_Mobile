/*
 * func-name: _ZN12Party_window27move_member_between_partiesEiiiRiS0_
 * func-address: 0x2f13e0
 * export-type: decompile
 * callers: 0x2eb778
 * callees: 0x1a205c, 0x1b1bec, 0x1b573c, 0x1c0890, 0x2131cc
 */

int __fastcall Party_window::move_member_between_parties(
        Party_window *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        int *a5,
        int *a6)
{
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r3
  int v11; // r4
  int v12; // r1
  int v13; // r1
  int v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r4
  int v18; // r1
  int v19; // r0
  int v20; // r0
  unsigned int v21; // r0
  int v22; // r3
  int v23; // r4
  int v24; // r1
  int v25; // r0
  int v26; // r0
  unsigned int v27; // r0
  int v28; // r3
  int v29; // r4
  int v30; // r1
  int v31; // r11
  int v32; // r0
  unsigned int v33; // r0
  int v34; // r3
  int v35; // r4
  int v36; // r1
  int v37; // r0
  int v38; // r0
  unsigned int v39; // r0
  int v40; // r3
  int v41; // r4
  int v42; // r1
  int v43; // r0
  int v44; // r0
  unsigned int v45; // r0
  int v46; // r3
  int v47; // r4
  int v48; // r1
  int v49; // r0
  unsigned int v50; // r0
  int v51; // r3
  int v52; // r4
  int v53; // r1
  int v54; // r1
  int v55; // r3
  int v56; // r0
  unsigned int v57; // r0
  int v58; // r3
  int v59; // r7
  int v60; // r1
  int insertion_pos_for_member; // r8
  int v62; // r0
  unsigned int v63; // r0
  int v64; // r3
  int v65; // r7
  int v66; // r1
  int v67; // r0
  unsigned int v68; // r0
  int v69; // r3
  int v70; // r7
  int v71; // r6
  int v72; // r10
  __int16 v73; // r6
  int v74; // r0
  unsigned int v75; // r0
  int v76; // r3
  int v77; // r4
  int v78; // r1
  int v79; // r0
  int v80; // r3
  int v81; // r0
  int v82; // r2
  int v83; // t1
  unsigned int v84; // r4
  unsigned int v85; // r7
  bool v86; // nf
  unsigned int v87; // r3
  int v88; // r0
  unsigned int v89; // r0
  int v90; // r3
  int v91; // r7
  int v92; // r1
  int v93; // r0
  int v94; // r0
  int v95; // r0
  unsigned int v96; // r0
  int v97; // r3
  int v98; // r7
  int v99; // r1
  int v100; // r0
  unsigned int v101; // r0
  int v102; // r3
  int v103; // r7
  int v104; // r1
  int v105; // r0
  unsigned int v106; // r0
  int v107; // r3
  int v108; // r7
  int v109; // r1
  unsigned int v110; // r5
  int v111; // r0
  unsigned int v112; // r0
  int v113; // r3
  int v114; // r4
  int v115; // r1
  int v116; // r0
  unsigned int v117; // r0
  int v118; // r3
  int v119; // r7
  int v120; // r1
  int v121; // r0
  int v122; // r1
  unsigned int v123; // r1
  int v124; // r7
  int v125; // r6
  int v126; // r2
  int v127; // r1
  int v128; // r0
  unsigned int v129; // r0
  int v130; // r3
  int v131; // r7
  int v132; // r1
  int v133; // r0
  int v134; // r0
  unsigned int v135; // r0
  int v136; // r3
  int v137; // r7
  int v138; // r1
  int v139; // r0
  int v140; // r3
  int *v141; // r8
  _BYTE *v142; // lr
  int *v143; // r2
  int v144; // r0
  int i; // r5
  int v146; // r1
  int v147; // r4
  int v148; // r7
  __int64 *v149; // r3
  __int64 *v150; // r1
  __int64 *v151; // r11
  __int64 v152; // d16
  __int64 v153; // d17
  __int64 v154; // d19
  __int64 v155; // d17
  __int64 v156; // d18
  __int64 v157; // d19
  __int64 v158; // d19
  _QWORD *v159; // r1
  __int64 v160; // d16
  __int64 v161; // d17
  int v162; // r3
  int result; // r0
  int v164; // r0
  unsigned int v165; // r0
  int v166; // r3
  int v167; // r7
  int v168; // r1
  int v169; // [sp+0h] [bp-70h]
  int v170; // [sp+4h] [bp-6Ch]
  char v171[32]; // [sp+8h] [bp-68h] BYREF
  __int64 v172; // [sp+28h] [bp-48h]
  __int64 v173; // [sp+30h] [bp-40h]
  __int64 v174; // [sp+38h] [bp-38h]
  __int64 v175; // [sp+40h] [bp-30h]

  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v8 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v8 + 2000) == a2 )
      goto LABEL_11;
  }
  v9 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_10;
  v10 = 1;
  do
  {
    v11 = v10;
    v9 = (int)(v9 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v9 + 2000) == a2 )
      break;
    ++v10;
  }
  while ( v11 < 1000 );
  v12 = -1;
  if ( v11 < 1000 )
  {
LABEL_10:
    v8 = cur_game + 8 * v9;
LABEL_11:
    v12 = *(_DWORD *)(v8 + 2004);
  }
  v13 = *(_DWORD *)(23824 * (v12 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v12 >> 4))
                  + 568)
      + 32 * a3;
  v169 = *(_DWORD *)(v13 + 4);
  v170 = *(_DWORD *)(v13 + 8);
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v14 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v14 + 2000) == a2 )
      goto LABEL_22;
  }
  v15 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_21;
  v16 = 1;
  do
  {
    v17 = v16;
    v15 = (int)(v15 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == a2 )
      break;
    ++v16;
  }
  while ( v17 < 1000 );
  v18 = -1;
  if ( v17 < 1000 )
  {
LABEL_21:
    v14 = cur_game + 8 * v15;
LABEL_22:
    v18 = *(_DWORD *)(v14 + 2004);
  }
  v19 = *(_DWORD *)(*(_DWORD *)(23824 * (v18 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v18 >> 4)) + 568)
                  + 32 * a3
                  + 12);
  *a5 = v19 > 0;
  if ( v19 < 1 )
    goto LABEL_36;
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 > 0x2716 || (v20 = cur_game + 8 * a2, *(_DWORD *)(v20 + 2000) != a2) )
  {
    v21 = a2 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) != a2 )
    {
      v22 = 1;
      do
      {
        v23 = v22;
        v21 = (int)(v21 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v21 + 2000) == a2 )
          break;
        ++v22;
      }
      while ( v23 < 1000 );
      v24 = -1;
      if ( v23 >= 1000 )
        goto LABEL_35;
    }
    v20 = cur_game + 8 * v21;
  }
  v24 = *(_DWORD *)(v20 + 2004);
LABEL_35:
  v25 = *(_DWORD *)(23824 * (v24 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v24 >> 4)) + 568) + 32 * a3;
  --*(_DWORD *)(v25 + 12);
LABEL_36:
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v26 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v26 + 2000) == a2 )
      goto LABEL_46;
  }
  v27 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_45;
  v28 = 1;
  do
  {
    v29 = v28;
    v27 = (int)(v27 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v27 + 2000) == a2 )
      break;
    ++v28;
  }
  while ( v29 < 1000 );
  v30 = -1;
  if ( v29 < 1000 )
  {
LABEL_45:
    v26 = cur_game + 8 * v27;
LABEL_46:
    v30 = *(_DWORD *)(v26 + 2004);
  }
  v31 = *(_DWORD *)(*(_DWORD *)(23824 * (v30 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v30 >> 4)) + 568)
                  + 32 * a3
                  + 16);
  if ( v31 < 1 )
    goto LABEL_60;
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 > 0x2716 || (v32 = cur_game + 8 * a2, *(_DWORD *)(v32 + 2000) != a2) )
  {
    v33 = a2 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) != a2 )
    {
      v34 = 1;
      do
      {
        v35 = v34;
        v33 = (int)(v33 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v33 + 2000) == a2 )
          break;
        ++v34;
      }
      while ( v35 < 1000 );
      v36 = -1;
      if ( v35 >= 1000 )
        goto LABEL_59;
    }
    v32 = cur_game + 8 * v33;
  }
  v36 = *(_DWORD *)(v32 + 2004);
LABEL_59:
  v37 = *(_DWORD *)(23824 * (v36 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v36 >> 4)) + 568) + 32 * a3;
  --*(_DWORD *)(v37 + 16);
LABEL_60:
  *a6 = 0;
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v38 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v38 + 2000) == a2 )
      goto LABEL_70;
  }
  v39 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_69;
  v40 = 1;
  do
  {
    v41 = v40;
    v39 = (int)(v39 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v39 + 2000) == a2 )
      break;
    ++v40;
  }
  while ( v41 < 1000 );
  v42 = -1;
  if ( v41 < 1000 )
  {
LABEL_69:
    v38 = cur_game + 8 * v39;
LABEL_70:
    v42 = *(_DWORD *)(v38 + 2004);
  }
  v43 = *(_DWORD *)(23824 * (v42 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v42 >> 4)) + 568);
  --*(_DWORD *)(v43 + 32 * a3);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v44 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v44 + 2000) == a2 )
      goto LABEL_81;
  }
  v45 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_80;
  v46 = 1;
  do
  {
    v47 = v46;
    v45 = (int)(v45 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v45 + 2000) == a2 )
      break;
    ++v46;
  }
  while ( v47 < 1000 );
  v48 = -1;
  if ( v47 < 1000 )
  {
LABEL_80:
    v44 = cur_game + 8 * v45;
LABEL_81:
    v48 = *(_DWORD *)(v44 + 2004);
  }
  if ( *(int *)(*(_DWORD *)(23824 * (v48 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v48 >> 4)) + 568)
              + 32 * a3) > 0 )
    goto LABEL_97;
  *a6 = 1;
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 > 0x2716 || (v49 = cur_game + 8 * a2, *(_DWORD *)(v49 + 2000) != a2) )
  {
    v50 = a2 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) != a2 )
    {
      v51 = 1;
      do
      {
        v52 = v51;
        v50 = (int)(v50 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v50 + 2000) == a2 )
          break;
        ++v51;
      }
      while ( v52 < 1000 );
      v53 = -1;
      if ( v52 >= 1000 )
        goto LABEL_94;
    }
    v49 = cur_game + 8 * v50;
  }
  v53 = *(_DWORD *)(v49 + 2004);
LABEL_94:
  v54 = 23824 * (v53 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v53 >> 4));
  v55 = cur_game + 90676;
  if ( *(_DWORD *)(cur_game + 1736) != a2 )
    v55 = 0;
  Party::remove_stack((Party *)v171, v54, a3, v55);
LABEL_97:
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v56 = cur_game + 8 * a4;
    if ( *(_DWORD *)(v56 + 2000) == a4 )
      goto LABEL_107;
  }
  v57 = a4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) == a4 )
    goto LABEL_106;
  v58 = 1;
  do
  {
    v59 = v58;
    v57 = (int)(v57 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v57 + 2000) == a4 )
      break;
    ++v58;
  }
  while ( v59 < 1000 );
  v60 = -1;
  if ( v59 < 1000 )
  {
LABEL_106:
    v56 = cur_game + 8 * v57;
LABEL_107:
    v60 = *(_DWORD *)(v56 + 2004);
  }
  insertion_pos_for_member = Party::get_insertion_pos_for_member(
                               (Party *)(23824 * (v60 & 0xF)
                                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                   + 4 * (v60 >> 4))),
                               v169,
                               v170,
                               1);
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v62 = cur_game + 8 * a4;
    if ( *(_DWORD *)(v62 + 2000) == a4 )
      goto LABEL_118;
  }
  v63 = a4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) == a4 )
    goto LABEL_117;
  v64 = 1;
  do
  {
    v65 = v64;
    v63 = (int)(v63 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v63 + 2000) == a4 )
      break;
    ++v64;
  }
  while ( v65 < 1000 );
  v66 = -1;
  if ( v65 < 1000 )
  {
LABEL_117:
    v62 = cur_game + 8 * v63;
LABEL_118:
    v66 = *(_DWORD *)(v62 + 2004);
  }
  if ( insertion_pos_for_member == *(_DWORD *)(23824 * (v66 & 0xF)
                                             + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v66 >> 4))
                                             + 580) )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= a4 )
      rgl_error("Hash vector failed at index %d", a4);
    if ( a4 > 0x2716 || (v67 = cur_game + 8 * a4, *(_DWORD *)(v67 + 2000) != a4) )
    {
      v68 = a4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
      {
        v69 = 1;
        do
        {
          v70 = v69;
          v68 = (int)(v68 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v68 + 2000) == a4 )
            break;
          ++v69;
        }
        while ( v70 < 1000 );
        v71 = -1;
        if ( v70 >= 1000 )
        {
LABEL_131:
          v72 = *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v71 >> 4));
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= a4 )
            rgl_error("Hash vector failed at index %d", a4);
          v73 = v71 & 0xF;
          if ( a4 > 0x2716 || (v74 = cur_game + 8 * a4, *(_DWORD *)(v74 + 2000) != a4) )
          {
            v75 = a4 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
            {
              v76 = 1;
              do
              {
                v77 = v76;
                v75 = (int)(v75 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v75 + 2000) == a4 )
                  break;
                ++v76;
              }
              while ( v77 < 1000 );
              v78 = -1;
              if ( v77 >= 1000 )
              {
LABEL_142:
                v79 = 23824 * v73 + v72;
                v80 = 23824 * (v78 & 0xF)
                    + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v78 >> 4));
                v83 = *(_DWORD *)(v79 + 568);
                v81 = v79 + 568;
                v82 = v83;
                v84 = (*(_DWORD *)(v81 + 4) - v83) >> 5;
                v86 = *(_DWORD *)(v80 + 580) - 31 < 0;
                v87 = *(_DWORD *)(v80 + 580) + 1;
                v85 = v87;
                if ( v86 ^ __OFSUB__(v85, 32) | (v85 == 32) )
                  v87 = 32;
                if ( v84 >= v87 )
                {
                  if ( v84 > v87 )
                    *(_DWORD *)(v81 + 4) = v82 + 32 * v87;
                }
                else
                {
                  std::vector<Party_stack>::_M_default_append(v81, v87 - v84);
                }
                *(_DWORD *)(23824 * v73 + v72 + 580) = v85;
                if ( *(_DWORD *)(cur_game + 82088) <= a4 )
                  rgl_error("Hash vector failed at index %d", a4);
                if ( a4 > 0x2716 || (v88 = cur_game + 8 * a4, *(_DWORD *)(v88 + 2000) != a4) )
                {
                  v89 = a4 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
                  {
                    v90 = 1;
                    do
                    {
                      v91 = v90;
                      v89 = (int)(v89 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v89 + 2000) == a4 )
                        break;
                      ++v90;
                    }
                    while ( v91 < 1000 );
                    v92 = -1;
                    if ( v91 >= 1000 )
                    {
LABEL_159:
                      v93 = *(_DWORD *)(23824 * (v92 & 0xF)
                                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                  + 4 * (v92 >> 4))
                                      + 568);
                      *(_DWORD *)(v93 + 32 * insertion_pos_for_member) = 0;
                      v94 = v93 + 32 * insertion_pos_for_member;
                      *(_DWORD *)(v94 + 4) = -1;
                      *(_QWORD *)(v94 + 8) = 0;
                      *(_QWORD *)(v94 + 16) = 0;
                      *(_DWORD *)(v94 + 24) = 0;
                      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= a4 )
                        rgl_error("Hash vector failed at index %d", a4);
                      if ( a4 > 0x2716 || (v95 = cur_game + 8 * a4, *(_DWORD *)(v95 + 2000) != a4) )
                      {
                        v96 = a4 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
                        {
                          v97 = 1;
                          do
                          {
                            v98 = v97;
                            v96 = (int)(v96 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v96 + 2000) == a4 )
                              break;
                            ++v97;
                          }
                          while ( v98 < 1000 );
                          v99 = -1;
                          if ( v98 >= 1000 )
                          {
LABEL_170:
                            *(_DWORD *)(*(_DWORD *)(23824 * (v99 & 0xF)
                                                  + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v99 >> 4))
                                                  + 568)
                                      + 32 * insertion_pos_for_member
                                      + 4) = v169;
                            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= a4 )
                              rgl_error("Hash vector failed at index %d", a4);
                            if ( a4 > 0x2716 || (v100 = cur_game + 8 * a4, *(_DWORD *)(v100 + 2000) != a4) )
                            {
                              v101 = a4 % 0x2717;
                              if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
                              {
                                v102 = 1;
                                do
                                {
                                  v103 = v102;
                                  v101 = (int)(v101 + 79) % 10007;
                                  if ( *(_DWORD *)(cur_game + 8 * v101 + 2000) == a4 )
                                    break;
                                  ++v102;
                                }
                                while ( v103 < 1000 );
                                v104 = -1;
                                if ( v103 >= 1000 )
                                  goto LABEL_181;
                              }
                              v100 = cur_game + 8 * v101;
                            }
                            v104 = *(_DWORD *)(v100 + 2004);
LABEL_181:
                            *(_DWORD *)(*(_DWORD *)(23824 * (v104 & 0xF)
                                                  + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v104 >> 4))
                                                  + 568)
                                      + 32 * insertion_pos_for_member
                                      + 8) = v170;
                            goto LABEL_182;
                          }
                        }
                        v95 = cur_game + 8 * v96;
                      }
                      v99 = *(_DWORD *)(v95 + 2004);
                      goto LABEL_170;
                    }
                  }
                  v88 = cur_game + 8 * v89;
                }
                v92 = *(_DWORD *)(v88 + 2004);
                goto LABEL_159;
              }
            }
            v74 = cur_game + 8 * v75;
          }
          v78 = *(_DWORD *)(v74 + 2004);
          goto LABEL_142;
        }
      }
      v67 = cur_game + 8 * v68;
    }
    v71 = *(_DWORD *)(v67 + 2004);
    goto LABEL_131;
  }
LABEL_182:
  if ( *(_DWORD *)(cur_game + 1736) == a4 && insertion_pos_for_member <= 31 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= a4 )
      rgl_error("Hash vector failed at index %d", a4);
    if ( a4 > 0x2716 || (v105 = cur_game + 8 * a4, *(_DWORD *)(v105 + 2000) != a4) )
    {
      v106 = a4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
      {
        v107 = 1;
        do
        {
          v108 = v107;
          v106 = (int)(v106 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v106 + 2000) == a4 )
            break;
          ++v107;
        }
        while ( v108 < 1000 );
        v109 = -1;
        if ( v108 >= 1000 )
        {
LABEL_195:
          if ( *(int *)(*(_DWORD *)(23824 * (v109 & 0xF)
                                  + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v109 >> 4))
                                  + 568)
                      + 32 * insertion_pos_for_member) > 31 )
            goto LABEL_208;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v110 = *(_DWORD *)(cur_game + 1736);
          if ( *(_DWORD *)(cur_game + 82088) <= v110 )
            rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
          if ( v110 > 0x2716 || (v111 = cur_game + 8 * v110, *(_DWORD *)(v111 + 2000) != v110) )
          {
            v112 = v110 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v110 % 0x2717) + 2000) != v110 )
            {
              v113 = 1;
              do
              {
                v114 = v113;
                v112 = (int)(v112 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v112 + 2000) == v110 )
                  break;
                ++v113;
              }
              while ( v114 < 1000 );
              v115 = -1;
              if ( v114 >= 1000 )
                goto LABEL_207;
            }
            v111 = cur_game + 8 * v112;
          }
          v115 = *(_DWORD *)(v111 + 2004);
LABEL_207:
          *(_DWORD *)(cur_game
                    + (insertion_pos_for_member << 7)
                    + 4
                    * *(_DWORD *)(*(_DWORD *)(23824 * (v115 & 0xF)
                                            + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v115 >> 4))
                                            + 568)
                                + 32 * insertion_pos_for_member)
                    + 90676) = HIWORD(vc_rand_seed) & 0x7FFF;
          goto LABEL_208;
        }
      }
      v105 = cur_game + 8 * v106;
    }
    v109 = *(_DWORD *)(v105 + 2004);
    goto LABEL_195;
  }
LABEL_208:
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v116 = cur_game + 8 * a4;
    if ( *(_DWORD *)(v116 + 2000) == a4 )
      goto LABEL_218;
  }
  v117 = a4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) == a4 )
    goto LABEL_217;
  v118 = 1;
  do
  {
    v119 = v118;
    v117 = (int)(v117 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v117 + 2000) == a4 )
      break;
    ++v118;
  }
  while ( v119 < 1000 );
  v120 = -1;
  if ( v119 < 1000 )
  {
LABEL_217:
    v116 = cur_game + 8 * v117;
LABEL_218:
    v120 = *(_DWORD *)(v116 + 2004);
  }
  v121 = *(_DWORD *)(23824 * (v120 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v120 >> 4)) + 568);
  ++*(_DWORD *)(v121 + 32 * insertion_pos_for_member);
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v122 = cur_game + 8 * a4;
    if ( *(_DWORD *)(v122 + 2000) == a4 )
      goto LABEL_229;
  }
  v123 = a4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) == a4 )
    goto LABEL_228;
  v124 = 1;
  do
  {
    v125 = v124;
    v123 = (int)(v123 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v123 + 2000) == a4 )
      break;
    ++v124;
  }
  while ( v125 < 1000 );
  v126 = -1;
  if ( v125 < 1000 )
  {
LABEL_228:
    v122 = cur_game + 8 * v123;
LABEL_229:
    v126 = *(_DWORD *)(v122 + 2004);
  }
  v127 = *(_DWORD *)(23824 * (v126 & 0xF)
                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v126 >> 4))
                   + 568)
       + 32 * insertion_pos_for_member;
  *(_DWORD *)(v127 + 12) += 1 - *a5;
  if ( v31 < 1 )
    goto LABEL_243;
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 > 0x2716 || (v128 = cur_game + 8 * a4, *(_DWORD *)(v128 + 2000) != a4) )
  {
    v129 = a4 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
    {
      v130 = 1;
      do
      {
        v131 = v130;
        v129 = (int)(v129 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v129 + 2000) == a4 )
          break;
        ++v130;
      }
      while ( v131 < 1000 );
      v132 = -1;
      if ( v131 >= 1000 )
        goto LABEL_242;
    }
    v128 = cur_game + 8 * v129;
  }
  v132 = *(_DWORD *)(v128 + 2004);
LABEL_242:
  v133 = *(_DWORD *)(23824 * (v132 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v132 >> 4)) + 568)
       + 32 * insertion_pos_for_member;
  ++*(_DWORD *)(v133 + 16);
LABEL_243:
  if ( *(_DWORD *)(cur_game + 82088) <= a4 )
    rgl_error("Hash vector failed at index %d", a4);
  if ( a4 <= 0x2716 )
  {
    v134 = cur_game + 8 * a4;
    if ( *(_DWORD *)(v134 + 2000) == a4 )
      goto LABEL_253;
  }
  v135 = a4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) == a4 )
    goto LABEL_252;
  v136 = 1;
  do
  {
    v137 = v136;
    v135 = (int)(v135 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v135 + 2000) == a4 )
      break;
    ++v136;
  }
  while ( v137 < 1000 );
  v138 = -1;
  if ( v137 < 1000 )
  {
LABEL_252:
    v134 = cur_game + 8 * v135;
LABEL_253:
    v138 = *(_DWORD *)(v134 + 2004);
  }
  v139 = 23824 * (v138 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v138 >> 4));
  v141 = (int *)(v139 + 580);
  v140 = *(_DWORD *)(v139 + 580);
  if ( v140 <= 1 )
  {
    v142 = (_BYTE *)(v139 + 596);
  }
  else
  {
    v142 = (_BYTE *)(v139 + 596);
    v143 = (int *)(v139 + 568);
    v144 = 32;
    for ( i = 1; i < v140; ++i )
    {
      v146 = *v143;
      if ( (*(_DWORD *)(*v143 + 32 * i + 8) & 1) == 0 && i >= 1 )
      {
        v147 = i - 1;
        v148 = v144;
        if ( (*(_BYTE *)(v146 + 32 * (i - 1) + 8) & 1) != 0 )
        {
          do
          {
            v149 = (__int64 *)(v146 + v148);
            v150 = (__int64 *)(v146 + v148 - 32);
            v151 = v149 - 2;
            v152 = *v150;
            v153 = v150[1];
            v154 = *(v149 - 1);
            v174 = *(v149 - 2);
            v175 = v154;
            v172 = v152;
            v173 = v153;
            v155 = v149[3];
            v156 = *v149;
            v157 = v149[1];
            *v151 = v149[2];
            v151[1] = v155;
            *v150 = v156;
            v150[1] = v157;
            v158 = v173;
            v159 = (_QWORD *)(*v143 + v148);
            v160 = v174;
            v161 = v175;
            *v159 = v172;
            v159[1] = v158;
            v159 += 2;
            *v159 = v160;
            v159[1] = v161;
            if ( v147 < 1 )
              break;
            v146 = *v143;
            --v147;
            v162 = *v143 + v148;
            v148 -= 32;
          }
          while ( (*(_BYTE *)(v162 - 56) & 1) != 0 );
          v140 = *v141;
        }
      }
      v144 += 32;
      *v142 = 1;
    }
  }
  result = 1;
  *v142 = 1;
  if ( (v170 & 1) == 0 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= a4 )
      rgl_error("Hash vector failed at index %d", a4);
    if ( a4 > 0x2716 || (v164 = cur_game + 8 * a4, *(_DWORD *)(v164 + 2000) != a4) )
    {
      v165 = a4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (a4 % 0x2717) + 2000) != a4 )
      {
        v166 = 1;
        do
        {
          v167 = v166;
          v165 = (int)(v165 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v165 + 2000) == a4 )
            break;
          ++v166;
        }
        while ( v167 < 1000 );
        v168 = -1;
        if ( v167 >= 1000 )
          return Party::count_members(
                   (Party *)(23824 * (v168 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v168 >> 4))),
                   16);
      }
      v164 = cur_game + 8 * v165;
    }
    v168 = *(_DWORD *)(v164 + 2004);
    return Party::count_members(
             (Party *)(23824 * (v168 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v168 >> 4))),
             16);
  }
  return result;
}
