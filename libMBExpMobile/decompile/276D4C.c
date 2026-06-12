/*
 * func-name: _ZN12Meta_mission18setup_conversationEiiii
 * func-address: 0x276d4c
 * export-type: decompile
 * callers: 0x2760dc, 0x276ac8, 0x2eb778, 0x31fe68
 * callees: 0xc99b8, 0xe4d28, 0x12e7b8, 0x13d244, 0x13d6f0, 0x13e668, 0x2131cc, 0x352b90, 0x352e0c
 */

int __fastcall Meta_mission::setup_conversation(Meta_mission *this, int a2, int a3, unsigned int a4, int a5)
{
  int v5; // r8
  int v6; // r7
  _DWORD *v7; // r0
  _DWORD *v8; // r5
  unsigned int v9; // r4
  void *v10; // r10
  _DWORD *v11; // r6
  int v12; // r11
  _DWORD *v13; // r9
  _DWORD *v14; // r7
  _DWORD *v15; // r4
  void *v16; // r0
  bool v17; // zf
  _DWORD *v18; // r10
  int v19; // r1
  void *v20; // r5
  _DWORD *v21; // r9
  signed int v22; // r4
  unsigned int *v23; // r6
  signed int v24; // r7
  signed int v25; // r8
  unsigned int v26; // r0
  void *v27; // t1
  void *v28; // r7
  _DWORD *v29; // r9
  void *v30; // t1
  signed int v31; // r5
  void *v32; // t1
  _DWORD *v33; // r4
  void *v34; // t1
  int v35; // r6
  _DWORD *v36; // r0
  _DWORD **v37; // r8
  _DWORD *v38; // r1
  _DWORD *v39; // r0
  _DWORD *v40; // r4
  int v41; // r5
  _DWORD *v42; // r1
  int v43; // r6
  _DWORD *v44; // r0
  _DWORD **v45; // r5
  _DWORD *v46; // r1
  _DWORD *v47; // r0
  _DWORD *v48; // r4
  int v49; // r7
  _DWORD *v50; // r1
  unsigned int v51; // r5
  int v52; // r0
  unsigned int v53; // r0
  int v54; // r3
  int v55; // r7
  int v56; // r1
  int v57; // r1
  int v58; // r0
  int v59; // r7
  int v60; // r1
  int v61; // r11
  int v62; // r10
  int v63; // r1
  int v64; // r8
  _DWORD *v65; // r0
  _DWORD **v66; // r9
  _DWORD *v67; // r4
  int v68; // r5
  _DWORD *v69; // r1
  _DWORD *v70; // r0
  _DWORD *v71; // r2
  Elf32_Sym *v72; // r10
  int v73; // r6
  int v74; // r11
  unsigned int v75; // r7
  int v76; // r0
  int v77; // r2
  int v78; // r0
  int v79; // r1
  int v80; // r2
  int v81; // r0
  int v82; // r2
  int v83; // r0
  int v84; // r1
  int v85; // r2
  _DWORD *v86; // r11
  void **v87; // r0
  int v88; // r1
  int v89; // r3
  int v90; // r1
  int v91; // r2
  int v92; // r3
  _DWORD *v93; // r1
  _DWORD **v94; // r6
  _DWORD *v95; // r9
  _DWORD *v96; // r5
  int v97; // r10
  _DWORD *v98; // r1
  _DWORD *v99; // r0
  _DWORD *v100; // r0
  int *v101; // r5
  int v102; // r0
  int *v103; // r3
  unsigned int v104; // r1
  Game *v105; // r0
  signed int v106; // r1
  Game *v107; // r0
  int *v108; // r7
  int v114; // [sp+28h] [bp-38h]
  void *v115; // [sp+2Ch] [bp-34h]
  int v116; // [sp+30h] [bp-30h]
  unsigned int v117; // [sp+30h] [bp-30h]
  _DWORD *v118; // [sp+34h] [bp-2Ch]
  _DWORD *v119; // [sp+34h] [bp-2Ch]
  int v120; // [sp+34h] [bp-2Ch]
  int v121; // [sp+38h] [bp-28h]
  int *v122; // [sp+38h] [bp-28h]
  int v123; // [sp+38h] [bp-28h]

  v5 = 0;
  v6 = *(_DWORD *)(cur_game + 82216);
  do
  {
    v116 = v6;
    v7 = (_DWORD *)operator new(0x20u);
    v8 = v7 + 3;
    v9 = (unsigned int)(v7 + 4);
    v10 = v7;
    v11 = v7 + 3;
    do
      *v11++ = operator new(0x200u);
    while ( (unsigned int)v11 < v9 );
    v12 = *v8;
    v13 = v8;
    v14 = (_DWORD *)operator new(0x20u);
    v15 = v14 + 3;
    do
      *v15++ = operator new(0x200u);
    while ( v15 < v14 + 4 );
    v16 = v10;
    v17 = v10 == 0;
    v18 = v14 + 3;
    v19 = v12 + 512;
    if ( v17 )
    {
      v18 = v8;
      v13 = v14 + 3;
    }
    v20 = v16;
    v118 = v13;
    v121 = v5;
    if ( v17 )
      v12 = v14[3];
    if ( v16 )
      v16 = v14;
    else
      v19 = v14[3] + 512;
    v114 = v19;
    v115 = v16;
    if ( !v20 )
      v20 = v14;
    v21 = (_DWORD *)(v116 + 124 * v5);
    v23 = v21 + 4631;
    v22 = v21[4631];
    v24 = v21[4635];
    v25 = v22;
    v26 = v22;
    if ( v22 < v24 )
    {
      do
      {
        v27 = *(void **)(v25 + 4);
        v25 += 4;
        operator delete(v27);
      }
      while ( v25 < v24 );
      v26 = *v23;
    }
    v21[4628] = v12;
    v21[4629] = v12;
    v21[4630] = v114;
    *v23 = (unsigned int)v118;
    v21[4632] = v12;
    v21[4633] = v12;
    v21[4634] = v114;
    v21[4635] = v118;
    v30 = (void *)v21[4626];
    v29 = v21 + 4626;
    v28 = v30;
    *v29 = v20;
    v29[1] = 8;
    if ( v30 )
    {
      if ( v26 < v22 + 4 )
      {
        v31 = v26 - 4;
        do
        {
          v32 = *(void **)(v31 + 4);
          v31 += 4;
          operator delete(v32);
        }
        while ( v31 < v22 );
      }
      operator delete(v28);
    }
    if ( v115 )
    {
      v33 = v18 - 1;
      do
      {
        v34 = (void *)v33[1];
        ++v33;
        operator delete(v34);
      }
      while ( (int)v33 < (int)v18 );
      operator delete(v115);
    }
    v5 = v121 + 1;
    v35 = cur_game;
    v6 = *(_DWORD *)(cur_game + 82216);
  }
  while ( v121 != 127 );
  v37 = (_DWORD **)(v6 + 18528);
  v36 = *(_DWORD **)(v6 + 18528);
  if ( v36 == (_DWORD *)(*(_DWORD *)(v6 + 18536) - 4) )
  {
    v40 = (_DWORD *)(v6 + 18540);
    v41 = *(_DWORD *)(v6 + 18540);
    if ( (unsigned int)(*(_DWORD *)(v6 + 18508) - ((v41 - *(_DWORD *)(v6 + 18504)) >> 2)) <= 1 )
    {
      std::deque<int>::_M_reallocate_map((void **)(v6 + 18504), 1u, 0);
      v41 = *v40;
    }
    *(_DWORD *)(v41 + 4) = operator new(0x200u);
    if ( *v37 )
      **v37 = *(_DWORD *)(v35 + 1756);
    v42 = (_DWORD *)(*v40 + 4);
    *v40 = v42;
    v39 = (_DWORD *)*v42;
    *(_DWORD *)(v6 + 18532) = *v42;
    *(_DWORD *)(v6 + 18536) = v39 + 128;
  }
  else
  {
    v38 = 0;
    if ( v36 )
    {
      *v36 = *(_DWORD *)(cur_game + 1756);
      v38 = *v37;
    }
    v39 = v38 + 1;
  }
  *v37 = v39;
  v43 = *(_DWORD *)(cur_game + 82216);
  v45 = (_DWORD **)(v43 + 18652);
  v44 = *(_DWORD **)(v43 + 18652);
  if ( v44 == (_DWORD *)(*(_DWORD *)(v43 + 18660) - 4) )
  {
    v48 = (_DWORD *)(v43 + 18664);
    v49 = *(_DWORD *)(v43 + 18664);
    if ( (unsigned int)(*(_DWORD *)(v43 + 18632) - ((v49 - *(_DWORD *)(v43 + 18628)) >> 2)) <= 1 )
    {
      std::deque<int>::_M_reallocate_map((void **)(v43 + 18628), 1u, 0);
      v49 = *v48;
    }
    *(_DWORD *)(v49 + 4) = operator new(0x200u);
    if ( *v45 )
      **v45 = a2;
    v50 = (_DWORD *)(*v48 + 4);
    *v48 = v50;
    v47 = (_DWORD *)*v50;
    *(_DWORD *)(v43 + 18656) = *v50;
    *(_DWORD *)(v43 + 18660) = v47 + 128;
  }
  else
  {
    v46 = 0;
    if ( v44 )
    {
      *v44 = a2;
      v46 = *v45;
    }
    v47 = v46 + 1;
  }
  *v45 = v47;
  *(_DWORD *)(*(_DWORD *)(cur_game + 82216) + 18748) = a3;
  v51 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v51 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v51 <= 0x2716 )
  {
    v52 = cur_game + 8 * v51;
    if ( *(_DWORD *)(v52 + 2000) == v51 )
      goto LABEL_56;
  }
  v53 = v51 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v51 % 0x2717) + 2000) == v51 )
    goto LABEL_55;
  v54 = 1;
  do
  {
    v55 = v54;
    v53 = (int)(v53 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v53 + 2000) == v51 )
      break;
    ++v54;
  }
  while ( v55 < 1000 );
  v56 = -1;
  if ( v55 < 1000 )
  {
LABEL_55:
    v52 = cur_game + 8 * v53;
LABEL_56:
    v56 = *(_DWORD *)(v52 + 2004);
  }
  v57 = 23824 * (v56 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v56 >> 4));
  v58 = *(_DWORD *)(v57 + 580);
  v122 = (int *)(v57 + 580);
  if ( v58 >= 2 )
  {
    v59 = 2;
    v119 = (_DWORD *)(v57 + 568);
    v60 = 0;
    do
    {
      v61 = v60;
      v62 = *v119 + 32 * v60;
      v63 = *(_DWORD *)(v62 + 36);
      if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v63 + 584) & 0x10) != 0 && v63 != a2 )
      {
        v64 = *(_DWORD *)(cur_game + 82216) + 124 * v59;
        v66 = (_DWORD **)(v64 + 18528);
        v65 = *(_DWORD **)(v64 + 18528);
        if ( v65 == (_DWORD *)(*(_DWORD *)(v64 + 18536) - 4) )
        {
          v67 = (_DWORD *)(v64 + 18540);
          v68 = *(_DWORD *)(v64 + 18540);
          if ( (unsigned int)(*(_DWORD *)(v64 + 18508) - ((v68 - *(_DWORD *)(v64 + 18504)) >> 2)) <= 1 )
          {
            std::deque<int>::_M_reallocate_map((void **)(v64 + 18504), 1u, 0);
            v68 = *v67;
          }
          *(_DWORD *)(v68 + 4) = operator new(0x200u);
          if ( *v66 )
            **v66 = *(_DWORD *)(v62 + 36);
          v69 = (_DWORD *)(*v67 + 4);
          *v67 = v69;
          v70 = (_DWORD *)*v69;
          *(_DWORD *)(v64 + 18532) = *v69;
          *(_DWORD *)(v64 + 18536) = v70 + 128;
        }
        else
        {
          v71 = 0;
          if ( v65 )
          {
            *v65 = v63;
            v71 = *v66;
          }
          v70 = v71 + 1;
        }
        *v66 = v70;
        ++v59;
        v58 = *v122;
      }
      v60 = v61 + 1;
    }
    while ( v61 + 2 < v58 );
  }
  v72 = &stru_140A8;
  if ( (int)a4 >= 1 )
  {
    v73 = cur_game;
    if ( *(_DWORD *)(cur_game + 1736) != a4 )
    {
      v74 = 1;
      v75 = a4 % 0x2717;
      v123 = 17;
      v117 = v75;
      while ( 1 )
      {
        if ( *(unsigned __int32 *)((char *)&v72->st_name + v73) <= a4 )
          rgl_error("Hash vector failed at index %d", a4);
        if ( a4 <= 0x2716 )
        {
          v76 = v73 + 8 * a4;
          if ( *(_DWORD *)(v76 + 2000) == a4 )
            goto LABEL_85;
        }
        v77 = 1;
        v78 = v75;
        if ( *(_DWORD *)(v73 + 8 * v75 + 2000) == a4 )
          break;
        do
        {
          v79 = v77;
          v78 = (v78 + 79) % 10007;
          if ( *(_DWORD *)(v73 + 8 * v78 + 2000) == a4 )
            break;
          ++v77;
        }
        while ( v79 < 1000 );
        v80 = -1;
        if ( v79 < 1000 )
          break;
LABEL_86:
        if ( v74 >= *(_DWORD *)(23824 * (v80 & 0xF)
                              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + v73) + 4 * (v80 >> 4))
                              + 580) )
          goto LABEL_118;
        if ( *(unsigned __int32 *)((char *)&v72->st_name + cur_game) <= a4 )
          rgl_error("Hash vector failed at index %d", a4);
        if ( a4 <= 0x2716 )
        {
          v81 = cur_game + 8 * a4;
          if ( *(_DWORD *)(v81 + 2000) == a4 )
            goto LABEL_96;
        }
        v82 = 1;
        v83 = v75;
        if ( *(_DWORD *)(cur_game + 8 * v75 + 2000) == a4 )
          goto LABEL_95;
        do
        {
          v84 = v82;
          v83 = (v83 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v83 + 2000) == a4 )
            break;
          ++v82;
        }
        while ( v84 < 1000 );
        v85 = -1;
        if ( v84 < 1000 )
        {
LABEL_95:
          v81 = cur_game + 8 * v83;
LABEL_96:
          v85 = *(_DWORD *)(v81 + 2004);
        }
        v73 = cur_game;
        if ( (*(_BYTE *)(*(_DWORD *)(cur_game + 82132)
                       + 4040
                       * *(_DWORD *)(*(_DWORD *)(23824 * (v85 & 0xF)
                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                 + cur_game)
                                                           + 4 * (v85 >> 4))
                                               + 568)
                                   + 32 * v74
                                   + 4)
                       + 584)
            & 0x10) == 0 )
          goto LABEL_75;
        v120 = v74;
        v86 = (_DWORD *)(*(_DWORD *)(cur_game + 82216) + 124 * v123);
        if ( *(unsigned __int32 *)((char *)&v72->st_name + cur_game) <= a4 )
          rgl_error("Hash vector failed at index %d", a4);
        v87 = (void **)(v86 + 4626);
        if ( a4 > 0x2716 || (v88 = cur_game + 8 * a4, *(_DWORD *)(v88 + 2000) != a4) )
        {
          v89 = 1;
          v90 = v75;
          if ( *(_DWORD *)(cur_game + 8 * v75 + 2000) != a4 )
          {
            do
            {
              v91 = v89;
              v90 = (v90 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v90 + 2000) == a4 )
                break;
              ++v89;
            }
            while ( v91 < 1000 );
            v92 = -1;
            if ( v91 >= 1000 )
              goto LABEL_108;
          }
          v88 = cur_game + 8 * v90;
        }
        v92 = *(_DWORD *)(v88 + 2004);
LABEL_108:
        v94 = (_DWORD **)(v86 + 4632);
        v93 = (_DWORD *)v86[4632];
        v95 = (_DWORD *)(*(_DWORD *)(23824 * (v92 & 0xF)
                                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                               + 4 * (v92 >> 4))
                                   + 568)
                       + 32 * v120
                       + 4);
        if ( v93 == (_DWORD *)(v86[4634] - 4) )
        {
          v96 = v86 + 4635;
          v97 = v86[4635];
          if ( (unsigned int)(v86[4627] - ((v97 - (int)*v87) >> 2)) <= 1 )
          {
            std::deque<int>::_M_reallocate_map(v87, 1u, 0);
            v97 = *v96;
          }
          *(_DWORD *)(v97 + 4) = operator new(0x200u);
          v72 = &stru_140A8;
          if ( *v94 )
            **v94 = *v95;
          v98 = (_DWORD *)(*v96 + 4);
          *v96 = v98;
          v99 = (_DWORD *)*v98;
          v86[4633] = *v98;
          v86[4634] = v99 + 128;
        }
        else
        {
          v100 = 0;
          if ( v93 )
          {
            *v93 = *v95;
            v100 = *v94;
          }
          v99 = v100 + 1;
        }
        *v94 = v99;
        v75 = v117;
        v74 = v120;
        v73 = cur_game;
        ++v123;
LABEL_75:
        ++v74;
      }
      v76 = v73 + 8 * v78;
LABEL_85:
      v80 = *(_DWORD *)(v76 + 2004);
      goto LABEL_86;
    }
  }
LABEL_118:
  v101 = (int *)cur_mission;
  v102 = *((_DWORD *)this + 9);
  *(_DWORD *)(cur_mission + 46032) = 1;
  v101[12387] = 0;
  v101[11509] = 1;
  v101[11510] = 0;
  v101[11770] = v102;
  v101[11768] = 0;
  v103 = v101 + 11768;
  v101[11769] = 0;
  v104 = *(_DWORD *)this;
  if ( *(int *)this >= 0 )
  {
    v105 = (Game *)cur_game;
    *v103 = 0;
    Game::get_all_attached_parties_aux(v105, v104, v101 + 11512, v103);
  }
  v106 = *((_DWORD *)this + 1);
  if ( v106 < 0 )
  {
    v108 = v101 + 11640;
  }
  else
  {
    v107 = (Game *)cur_game;
    v101[11769] = 0;
    v108 = v101 + 11640;
    Game::get_all_attached_parties_aux(v107, v106, v101 + 11640, v101 + 11769);
  }
  v101[11771] = 0;
  Game::get_all_attached_parties_aux((Game *)cur_game, *(_DWORD *)(cur_game + 1736), v108, v101 + 11769);
  Mission::start_new_mission_aux((Mission *)v101);
  *(_DWORD *)(cur_mission + 49604) = a2;
  Meta_mission::start_mission(this);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  Mission::tick((Mission *)cur_mission, 0.1, 1);
  return Conversation_manager::start_new((Conversation_manager *)&conversation_man, a2, -1, a4, a5, 1);
}
