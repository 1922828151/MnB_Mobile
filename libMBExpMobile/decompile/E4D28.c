/*
 * func-name: _ZN7Mission4tickEfb
 * func-address: 0xe4d28
 * export-type: decompile
 * callers: 0xd6e20, 0x25af04, 0x276d4c, 0x277bd8, 0x28ba68, 0x29e15c, 0x2a5000, 0x2aeaf0, 0x2b1940, 0x2c3f78
 * callees: 0x50e24, 0x51190, 0x512b0, 0x512f8, 0x51b44, 0x51de4, 0x95c68, 0x9b918, 0xa903c, 0xadec4, 0xc20e4, 0xccb28, 0xd15e4, 0xd31ec, 0xe3f6c, 0xe4b50, 0xe5d48, 0xe6014, 0xf1e18, 0xf33e8, 0xf7550, 0x101008, 0x10eae0, 0x10fee0, 0x121890, 0x201654, 0x3a126c
 */

int __fastcall Mission::tick(Mission *this, float a2, int a3)
{
  int v5; // r0
  bool v6; // zf
  rglShadowmap *v7; // r0
  float v8; // s16
  int v9; // r7
  unsigned int v10; // r2
  int v11; // r3
  int v12; // r1
  char *v13; // r2
  int v14; // r7
  int v15; // r6
  __int64 v16; // d25
  __int64 v17; // d18
  __int64 v18; // d19
  __int64 v19; // d20
  __int64 v20; // d21
  __int64 v21; // d22
  __int64 v22; // d23
  __int64 v23; // d25
  __int64 v24; // d20
  __int64 v25; // d21
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d22
  __int64 v29; // d23
  void *v30; // r8
  unsigned int v31; // r2
  int v32; // r4
  _DWORD *v33; // r4
  int v34; // t1
  _DWORD *v35; // r6
  int v36; // r7
  int v37; // r5
  unsigned int v38; // r3
  unsigned int i; // r5
  int v40; // r0
  int v41; // r8
  int v42; // r6
  int v43; // r7
  unsigned int v44; // r11
  int v45; // r1
  int v46; // r9
  float v47; // s0
  int v48; // r5
  int v49; // r4
  char *v50; // r1
  char *v51; // r11
  char *v52; // r4
  int v53; // r4
  int v54; // r6
  int v55; // r7
  int v56; // r5
  __int64 v57; // d16
  char *v58; // r5
  char *v59; // r0
  char *v60; // r7
  int v61; // r9
  unsigned int j; // r5
  float v63; // r8
  _DWORD *v64; // r6
  unsigned int k; // r6
  _DWORD *v66; // r8
  signed int v67; // r4
  float v68; // s20
  int v69; // r0
  float v70; // s0
  unsigned int m; // r5
  int v72; // r1
  Agent *v73; // r0
  unsigned int n; // r5
  Agent *v75; // r0
  unsigned int ii; // r5
  int v77; // r0
  unsigned int jj; // r6
  _DWORD *v79; // r7
  int v80; // r0
  char *v81; // r5
  float *v82; // r4
  float v83; // s0
  float v84; // r0
  int v85; // r1
  Agent *v86; // r0
  __int16 v87; // r0
  int v88; // r1
  int v89; // r2
  int v90; // r2
  int v91; // r2
  int v92; // r3
  int v93; // r2
  int v94; // r0
  int v95; // r1
  int v96; // r0
  _DWORD *v97; // r0
  _DWORD *v98; // r3
  _DWORD *v99; // r2
  _DWORD *v100; // r1
  int result; // r0
  float v102; // [sp+8h] [bp-50h]
  int *v103; // [sp+Ch] [bp-4Ch]
  int v105; // [sp+10h] [bp-48h]
  bool v106; // [sp+16h] [bp-42h] BYREF
  bool v107; // [sp+17h] [bp-41h] BYREF

  if ( dword_451130 )
  {
    v5 = LODWORD(rgl_shadow_map);
    v6 = LODWORD(rgl_shadow_map) == 0;
    if ( LODWORD(rgl_shadow_map) )
    {
      v5 = *(_DWORD *)(LODWORD(rgl_shadow_map) + 336);
      v6 = v5 == 0;
    }
    if ( !v6 && *(_DWORD *)(v5 + 232) != dword_3E4F58 )
    {
      v7 = *(rglShadowmap **)(*(_DWORD *)(cur_game + 82216) + 17576 * *((_DWORD *)this + 11509) + 320);
      if ( ((unsigned __int16)v7 & 0x100) != 0 )
      {
        Terrain_generator::build_shadows(&terrain_gen, (char *)this + 47528);
      }
      else if ( ((unsigned __int8)v7 & 1) == 0 )
      {
        rglShadowmap::build_shadows_static(v7);
      }
    }
  }
  v8 = a2;
  v102 = a2;
  *((_DWORD *)this + 9) = 30;
  v9 = qword_7B18C0;
  *(_DWORD *)((char *)&loc_56604 + (_DWORD)this) = HIDWORD(qword_7B18C0);
  *((_DWORD *)this + 88448) = v9;
  *(_QWORD *)&dword_7B18E8 = (__int64)(float)(a2 * 100000.0);
  qword_7B18C0 += *(_QWORD *)&dword_7B18E8;
  v10 = (unsigned int)off_7B8FDC;
  flt_3D93DC = a2;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    if ( (*((_DWORD *)this + 12399) & 0xF) == 1 )
    {
      v11 = *((_DWORD *)this + 11508);
      v12 = mission_templates;
      if ( *(int *)(mission_templates + 472 * v11 + 440) >= 1 )
      {
        v13 = (char *)this + 2744;
        v14 = 4;
        v15 = 0;
        do
        {
          if ( (*(_BYTE *)(*(_DWORD *)(v12 + 472 * v11 + 436) + v14 + 2) & 8) == 0 )
          {
            *((_QWORD *)v13 + 24) = 0;
            v16 = *((_QWORD *)v13 + 15);
            v17 = *((_QWORD *)v13 + 12);
            v18 = *((_QWORD *)v13 + 13);
            v19 = *((_QWORD *)v13 + 10);
            v20 = *((_QWORD *)v13 + 11);
            v21 = *((_QWORD *)v13 + 8);
            v22 = *((_QWORD *)v13 + 9);
            *((_QWORD *)v13 + 6) = *((_QWORD *)v13 + 14);
            *((_QWORD *)v13 + 7) = v16;
            *((_QWORD *)v13 + 4) = v17;
            *((_QWORD *)v13 + 5) = v18;
            *((_QWORD *)v13 + 2) = v19;
            *((_QWORD *)v13 + 3) = v20;
            *(_QWORD *)v13 = v21;
            *((_QWORD *)v13 + 1) = v22;
            v23 = *((_QWORD *)v13 + 15);
            v24 = *((_QWORD *)v13 + 10);
            v25 = *((_QWORD *)v13 + 11);
            v26 = *((_QWORD *)v13 + 8);
            v27 = *((_QWORD *)v13 + 9);
            v28 = *((_QWORD *)v13 + 12);
            v29 = *((_QWORD *)v13 + 13);
            *((_QWORD *)v13 + 22) = *((_QWORD *)v13 + 14);
            *((_QWORD *)v13 + 23) = v23;
            *((_QWORD *)v13 + 20) = v28;
            *((_QWORD *)v13 + 21) = v29;
            *((_QWORD *)v13 + 18) = v24;
            *((_QWORD *)v13 + 19) = v25;
            *((_QWORD *)v13 + 16) = v26;
            *((_QWORD *)v13 + 17) = v27;
            *((_DWORD *)v13 + 59) = 0;
            v12 = mission_templates;
            v11 = *((_DWORD *)this + 11508);
          }
          v13 += 304;
          v14 += 132;
          ++v15;
        }
        while ( v15 < *(_DWORD *)(v12 + 472 * v11 + 440) );
        v10 = (unsigned int)off_7B8FDC;
      }
    }
    if ( (v10 & 0xFFFFFFFE) == 2 )
    {
      Mission::check_create_multiplayer_agents(this);
      v10 = (unsigned int)off_7B8FDC;
    }
    if ( !byte_7B9108 && v10 != 1 && a3 == 1 && *(int *)(cur_game + 82780) <= 0 )
      Mission::tick_entries(this);
  }
  if ( *((_DWORD *)this + 12399) )
  {
    v30 = off_7B8FDC;
    if ( off_7B8FDC )
    {
      pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
      __dmb(0xBu);
      do
        v31 = __ldrex(dword_3D9774);
      while ( __strex(v31 - 1, dword_3D9774) );
      __dmb(0xBu);
    }
    v32 = mission_templates + 472 * *((_DWORD *)this + 11508);
    v34 = *(_DWORD *)(v32 + 460);
    v33 = (_DWORD *)(v32 + 460);
    if ( v34 >= 1 )
    {
      v35 = (_DWORD *)(mission_templates + 472 * *((_DWORD *)this + 11508) + 464);
      v36 = 0;
      v37 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v35 + v36), 16);
        v36 += 376;
        ++v37;
      }
      while ( v37 < *v33 );
    }
    if ( v30 )
    {
      __dmb(0xBu);
      do
        v38 = __ldrex(dword_3D9774);
      while ( __strex(v38 + 1, dword_3D9774) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    }
  }
  *((_DWORD *)this + 9) = 31;
  i = 0;
  v40 = *((_DWORD *)this + 14);
  if ( v40 >= 1 )
  {
    for ( i = 0; (int)i < v40; ++i )
    {
      if ( *(_DWORD *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v40 )
  {
LABEL_42:
    Missile::tick((Missile *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((i >> 2) & 0x3FFFFFFC))), v102);
    while ( (signed int)++i < *((_DWORD *)this + 14) )
    {
      if ( *(_DWORD *)(8456 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_42;
    }
  }
  *((_DWORD *)this + 9) = 32;
  v41 = *((_DWORD *)this + 11);
  if ( *((_DWORD *)this + 12) != v41 )
  {
    v42 = -1;
    v43 = 0;
    v44 = 0;
    v45 = 1072725985;
    do
    {
      v46 = v45;
      Missile::tick((Missile *)(v41 + v43), v102);
      v41 = *((_DWORD *)this + 11);
      v45 = v46;
      v47 = (float)(rgl_cur_msec[*(_DWORD *)(v41 + v43 + 8240)] - *(_QWORD *)(v41 + v43 + 8248)) / 100000.0;
      v43 += 8456;
      if ( v47 > 1.0 )
        v42 = v44;
      ++v44;
    }
    while ( v44 < ((*((_DWORD *)this + 12) - v41) >> 3) * v46 );
    if ( v42 >= 0 )
    {
      v48 = 0;
      v49 = v42 + 1;
      do
      {
        Missile::stick_and_remove_missile((Missile *)(v41 + v48));
        v41 = *((_DWORD *)this + 11);
        v48 += 8456;
        --v49;
      }
      while ( v49 );
      v50 = (char *)*((_DWORD *)this + 12);
      v51 = (char *)(v41 + 8456 * (v42 + 1));
      v52 = v51;
      if ( v51 != v50 )
      {
        v52 = (char *)*((_DWORD *)this + 12);
        if ( v50 - v51 >= 1 )
        {
          v53 = 8456 * v42 + 8460;
          v54 = 8456 * v42 + 8472;
          v55 = 1072725985 * ((v50 - v51) >> 3);
          v56 = *((_DWORD *)this + 11);
          do
          {
            v57 = *(_QWORD *)(v56 + v53);
            *(_DWORD *)(v56 + 12) = *(_DWORD *)(v56 + v53 + 8);
            *(_QWORD *)(v56 + 4) = v57;
            qmemcpy((void *)(v56 + 16), (const void *)(v56 + v54), 0x20F8u);
            --v55;
            v56 += 8456;
          }
          while ( v55 > 0 );
          v52 = (char *)*((_DWORD *)this + 12);
        }
      }
      v58 = (char *)(v41 + ((v52 - v51) & 0xFFFFFFF8));
      if ( v52 != v58 )
      {
        v59 = (char *)(v41 + ((v52 - v51) & 0xFFFFFFF8));
        do
        {
          v60 = v59 + 8456;
          (**(void (__fastcall ***)(char *))v59)(v59);
          v59 = v60;
        }
        while ( v52 != v60 );
      }
      *((_DWORD *)this + 12) = v58;
    }
  }
  *((_DWORD *)this + 9) = 33;
  v61 = *((_DWORD *)this + 12489);
  j = 0;
  v63 = v102;
  v103 = (int *)((char *)this + 49956);
  if ( v61 >= 1 )
  {
    for ( j = 0; (int)j < v61; ++j )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v61 )
  {
    v64 = (_DWORD *)((char *)this + 49976);
LABEL_69:
    Mission_object::tick((Mission_object *)(664 * (j & 0xF) + *(_DWORD *)(*v64 + ((j >> 2) & 0x3FFFFFFC))), v102);
    v61 = *v103;
    while ( (int)++j < v61 )
    {
      if ( *(_DWORD *)(664 * (j & 0xF) + *(_DWORD *)(*v64 + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_69;
    }
  }
  *((_DWORD *)this + 9) = 34;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    k = 0;
    if ( v61 >= 1 )
    {
      for ( k = 0; (int)k < v61; ++k )
      {
        if ( *(_DWORD *)(664 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)k < v61 )
    {
      v66 = (_DWORD *)((char *)this + 49976);
      v105 = 0;
      v67 = -1;
      v68 = -10000000.0;
LABEL_80:
      v69 = 664 * (k & 0xF) + *(_DWORD *)(*v66 + ((k >> 2) & 0x3FFFFFFC));
      if ( *(_BYTE *)(v69 + 624) )
      {
        v70 = (float)(rgl_cur_msec[*(_DWORD *)(v69 + 632)] - *(_QWORD *)(v69 + 640)) / 100000.0;
        if ( v70 <= 0.0 )
        {
          ++v105;
          if ( v70 > v68 )
          {
            v68 = (float)(rgl_cur_msec[*(_DWORD *)(v69 + 632)] - *(_QWORD *)(v69 + 640)) / 100000.0;
            v67 = k;
          }
        }
        else
        {
          v107 = 1;
          Mission::delete_mission_object(this, k, &v107);
          v61 = *v103;
        }
      }
      while ( (int)++k < v61 )
      {
        if ( *(_DWORD *)(664 * (k & 0xF) + *(_DWORD *)(*v66 + ((k >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_80;
      }
      v63 = v102;
      if ( v105 > 500 && v67 >= 0 )
      {
        v106 = 1;
        Mission::delete_mission_object(this, v67, &v106);
      }
    }
  }
  Mission::store_last_key_press(this);
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    *((_DWORD *)this + 9) = 35;
    Mission::update_player_control_records(this);
  }
  m = 0;
  *((_DWORD *)this + 9) = 36;
  v72 = *((_DWORD *)this + 1);
  if ( v72 >= 1 )
  {
    for ( m = 0; (int)m < v72; ++m )
    {
      if ( *(_DWORD *)(24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((m >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)m < v72 )
  {
LABEL_98:
    v73 = (Agent *)(24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((m >> 2) & 0x3FFFFFFC)));
    if ( *((_DWORD *)v73 + 10) != 1 )
    {
      Agent::tick(v73, v63);
      v72 = *((_DWORD *)this + 1);
    }
    while ( (int)++m < v72 )
    {
      if ( *(_DWORD *)(24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((m >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_98;
    }
  }
  n = 0;
  *((_DWORD *)this + 9) = 37;
  if ( v72 >= 1 )
  {
    for ( n = 0; (int)n < v72; ++n )
    {
      if ( *(_DWORD *)(24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((n >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)n < v72 )
  {
LABEL_108:
    v75 = (Agent *)(24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((n >> 2) & 0x3FFFFFFC)));
    if ( *((_DWORD *)v75 + 10) == 1 )
    {
      Agent::tick(v75, v63);
      v72 = *((_DWORD *)this + 1);
    }
    while ( (int)++n < v72 )
    {
      if ( *(_DWORD *)(24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((n >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_108;
    }
  }
  ii = 0;
  *((_DWORD *)this + 9) = 38;
  if ( v72 >= 1 )
  {
    for ( ii = 0; (int)ii < v72; ++ii )
    {
      if ( *(_DWORD *)(24240 * (ii & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((ii >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)ii < v72 )
  {
LABEL_118:
    Agent::tick2((Agent *)(24240 * (ii & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((ii >> 2) & 0x3FFFFFFC))));
    while ( (signed int)++ii < *((_DWORD *)this + 1) )
    {
      if ( *(_DWORD *)(24240 * (ii & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((ii >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_118;
    }
  }
  *((_DWORD *)this + 9) = 39;
  v77 = *((_DWORD *)this + 12479);
  jj = 0;
  if ( v77 >= 1 )
  {
    for ( jj = 0; (int)jj < v77; ++jj )
    {
      if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 12484) + ((jj >> 2) & 0x3FFFFFFC)) + 48 * (jj & 0xF) + 4) )
        break;
    }
  }
  if ( (int)jj < v77 )
  {
    v79 = (_DWORD *)((char *)this + 49936);
LABEL_128:
    Fading_out_entity::tick((Fading_out_entity *)(*(_DWORD *)(*v79 + ((jj >> 2) & 0x3FFFFFFC)) + 48 * (jj & 0xF)));
    while ( (signed int)++jj < *((_DWORD *)this + 12479) )
    {
      if ( *(_DWORD *)(*(_DWORD *)(*v79 + ((jj >> 2) & 0x3FFFFFFC)) + 48 * (jj & 0xF) + 4) )
        goto LABEL_128;
    }
  }
  Mission::check_corpse_movements(this);
  Mission::fix_mission_objects_visibility(this);
  v81 = (char *)this + 49684;
  v80 = *((_DWORD *)this + 12421);
  if ( v80 )
  {
    v82 = (float *)((char *)this + 49688);
    v83 = (float)(v8 * 0.04) + *((float *)this + 12422);
    *((float *)this + 12422) = v83;
    if ( v83 > 100.0 )
    {
      v84 = fmodf(v83, 1.0);
      *v82 = v84;
      v83 = v84;
      v80 = *(_DWORD *)v81;
    }
    *(float *)(v80 + 676) = v83;
    *(float *)(*(_DWORD *)v81 + 692) = *v82;
    *(float *)(*(_DWORD *)v81 + 332) = (float)((float)(qword_7B18C0 % 1000000000) / 100000.0) * 0.75;
  }
  *((_DWORD *)this + 9) = 40;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    Mission::update_agent_groups(this);
  rglScene::tick(*(rglScene **)this, v63);
  *((_DWORD *)this + 9) = 41;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    Mission::update_agent_counts(this);
  *((_DWORD *)this + 9) = 42;
  v85 = *((_DWORD *)this + 30);
  if ( v85 < 0 )
    goto LABEL_158;
  if ( *((_DWORD *)this + 2) <= v85 )
    goto LABEL_146;
  v86 = (Agent *)(24240 * (*((_DWORD *)this + 30) & 0xF)
                + *(_DWORD *)(*((_DWORD *)this + 6) + ((*((_DWORD *)this + 30) >> 2) & 0x3FFFFFFC)));
  if ( !*((_DWORD *)v86 + 1) )
  {
LABEL_145:
    if ( v85 < 0 )
    {
LABEL_158:
      v97 = (unsigned __int32 *)((char *)&stru_504D8.r_offset + (_DWORD)this);
      if ( off_7B8FDC )
      {
        *v97 = 0;
        *(unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this) = 0;
        v98 = (unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this);
        *((_DWORD *)this + 88376) = 0;
        v99 = (_DWORD *)((char *)this + 353504);
        *(_DWORD *)((char *)&loc_564E4 + (_DWORD)this) = 0;
        v100 = (_DWORD *)((char *)&loc_564E4 + (_DWORD)this);
        *(_DWORD *)((char *)&loc_564E4 + (_DWORD)this - 353388) = -1;
      }
      else
      {
        v100 = (_DWORD *)((char *)&loc_564E4 + (_DWORD)this);
        v99 = (_DWORD *)((char *)this + 353504);
        v98 = (unsigned __int32 *)((char *)&stru_504D8.r_info + (_DWORD)this);
      }
      *v97 = 0;
      *v98 = 0;
      *v99 = 0;
      *v100 = 0;
      goto LABEL_162;
    }
LABEL_146:
    if ( *((_DWORD *)this + 2) > v85 )
    {
      v87 = v85 & 0xF;
      v88 = *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)v85 >> 2) & 0x3FFFFFFC));
      v89 = 24240 * v87 + v88;
      if ( *(_DWORD *)(v89 + 4) )
      {
        v90 = *(_DWORD *)(v89 + 948);
        if ( v90 )
          *(_DWORD *)(v90 + 184) = 0xFFFF;
        v91 = 24240 * v87 + v88;
        v92 = *(_DWORD *)(v91 + 952);
        if ( v92 )
          *(_DWORD *)(v92 + 184) = 0xFFFF;
        v93 = *(_DWORD *)(v91 + 956);
        if ( v93 )
          *(_DWORD *)(v93 + 184) = 0xFFFF;
        v94 = 24240 * v87 + v88;
        v95 = *(_DWORD *)(v94 + 960);
        if ( v95 )
          *(_DWORD *)(v95 + 184) = 0xFFFF;
        v96 = *(_DWORD *)(v94 + 1032);
        if ( v96 )
          *(_DWORD *)(v96 + 184) = 0xFFFF;
      }
    }
    goto LABEL_158;
  }
  if ( !Agent::camera_attachable(v86) )
  {
    v85 = *((_DWORD *)this + 30);
    goto LABEL_145;
  }
LABEL_162:
  ++*((_DWORD *)this + 12399);
  if ( multi_threaded_physics )
    physics_dt = physics_dt + v8;
  result = 43;
  *((_DWORD *)this + 9) = 43;
  return result;
}
