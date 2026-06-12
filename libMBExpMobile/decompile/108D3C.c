/*
 * func-name: _ZN7Mission12create_agentER5Agent
 * func-address: 0x108d3c
 * export-type: decompile
 * callers: 0xf6120
 * callees: 0x512bc, 0x51b44, 0x6eaa4, 0x753c8, 0x75e04, 0xa7b3c, 0xe6180, 0xea630, 0xf2a9c, 0xf2c8c, 0x1096f8, 0x10b498, 0x13fac8, 0x1f884c, 0x200d6c, 0x209b6c, 0x20ddf0, 0x20df1c, 0x2131cc, 0x352b90
 */

int __fastcall Mission::create_agent(Mission *this, Agent *a2)
{
  Agent *v2; // r7
  int v3; // r0
  int v5; // r8
  int i; // r7
  unsigned __int32 v7; // r5
  unsigned __int32 v8; // r0
  int v9; // r2
  unsigned int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r2
  int j; // r0
  int v15; // r1
  int v16; // r2
  unsigned __int32 v17; // r1
  Troop *v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r11
  int v22; // r0
  __int64 v23; // d17
  int v24; // r0
  rglSkeleton *v25; // r6
  const rglSkeleton_model *skeleton_model; // r0
  int v27; // r0
  float v28; // s0
  unsigned int v29; // r2
  const rglSkeleton_model *v30; // r1
  unsigned int v31; // r0
  float v32; // s0
  float v33; // s20
  int v34; // r0
  __int64 v35; // d17
  __int64 v36; // d17
  int *v37; // r6
  int *v38; // r4
  int v39; // r5
  size_t v40; // r2
  _DWORD *v41; // r10
  char *v42; // r11
  int *v43; // r9
  unsigned int k; // r7
  int v45; // r1
  rglMeta_mesh **v47; // [sp+0h] [bp-180h]
  bool *v48; // [sp+Ch] [bp-174h]
  const int *v49; // [sp+18h] [bp-168h]
  int v50; // [sp+1Ch] [bp-164h]
  Agent *v51; // [sp+20h] [bp-160h]
  rglStrategic_entity *v52; // [sp+24h] [bp-15Ch]
  Item *v53; // [sp+28h] [bp-158h]
  _BYTE v55[148]; // [sp+30h] [bp-150h] BYREF
  int v56; // [sp+C4h] [bp-BCh] BYREF
  bool v57; // [sp+CBh] [bp-B5h] BYREF
  int v58; // [sp+CCh] [bp-B4h] BYREF
  int v59; // [sp+D0h] [bp-B0h] BYREF
  int v60; // [sp+D4h] [bp-ACh] BYREF
  int v61; // [sp+D8h] [bp-A8h] BYREF
  int v62; // [sp+DCh] [bp-A4h] BYREF
  int v63; // [sp+E0h] [bp-A0h] BYREF
  int v64; // [sp+E4h] [bp-9Ch] BYREF
  _DWORD v65[3]; // [sp+E8h] [bp-98h] BYREF
  int v66[10]; // [sp+F4h] [bp-8Ch] BYREF

  v2 = a2;
  v3 = *((_DWORD *)a2 + 10);
  v52 = (Agent *)((char *)a2 + 40);
  if ( v3 == 1 )
  {
    *((_DWORD *)a2 + 232) = &actions;
    goto LABEL_28;
  }
  if ( !v3 )
  {
    *((_DWORD *)a2 + 232) = &actions;
    *((_DWORD *)a2 + 224) = 7;
    v5 = cur_game;
    if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)a2 + 162) + 584) & 0x10) != 0 )
    {
      for ( i = 1; ; ++i )
      {
        v7 = *(_DWORD *)(v5 + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + v5) <= v7 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(v5 + 1736));
        if ( v7 <= 0x2716 )
        {
          v8 = v5 + 8 * v7;
          if ( *(_DWORD *)(v8 + 2000) == v7 )
            goto LABEL_16;
        }
        v9 = 1;
        v10 = v7 % 0x2717;
        if ( *(_DWORD *)(v5 + 8 * (v7 % 0x2717) + 2000) == v7 )
          break;
        do
        {
          v11 = v9;
          v10 = (int)(v10 + 79) % 10007;
          if ( *(_DWORD *)(v5 + 8 * v10 + 2000) == v7 )
            break;
          ++v9;
        }
        while ( v11 < 1000 );
        v12 = -1;
        if ( v11 < 1000 )
          break;
LABEL_17:
        v13 = 23824 * (v12 & 0xF) + *(_DWORD *)(*(_DWORD *)(v5 + 82076) + 4 * (v12 >> 4));
        j = 0;
        v15 = *(_DWORD *)(v13 + 580);
        if ( v15 >= 1 )
        {
          v16 = *(_DWORD *)(v13 + 568) + 8;
          for ( j = 0; j < v15; ++j )
          {
            if ( (*(_BYTE *)(v16 + 32 * j) & 1) != 0 )
              break;
          }
        }
        if ( i >= j )
          goto LABEL_24;
        v17 = *(_DWORD *)(cur_game + 1736);
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v17 )
          rgl_error("Hash vector failed at index %d", v17);
        v5 = cur_game;
      }
      v8 = v5 + 8 * v10;
LABEL_16:
      v12 = *(_DWORD *)(v8 + 2004);
      goto LABEL_17;
    }
LABEL_24:
    v2 = a2;
    if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 30) && *((_DWORD *)a2 + 152) == 1 )
    {
      v18 = (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)a2 + 162));
      if ( (*((_DWORD *)v18 + 146) & 0x1010) != 0x1010 )
        Troop::equip_slots(
          v18,
          *((_DWORD *)a2 + 166),
          *((_DWORD *)a2 + 5910) & 0x10000000,
          (*((_DWORD *)a2 + 5910) & 0x10000000u) >> 28,
          (*((_DWORD *)a2 + 5910) & 0x200u) >> 9);
    }
  }
LABEL_28:
  v64 = 0;
  v63 = -536871012;
  Agent::set_action_channel(v2, &v64, &v63);
  v62 = 1;
  v61 = -536871012;
  Agent::set_action_channel(v2, &v62, &v61);
  v53 = (Agent *)((char *)v2 + 8);
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    v19 = *((_DWORD *)v2 + 209);
    if ( v19 < 0 )
      v19 = -((-2 * v19) & 0x1FFE);
    v60 = v19;
    v59 = 0;
    v58 = 4;
    v57 = 0;
    Multiplayer_data::set_server_value((Multiplayer_data *)multiplayer_data, &v59, (const int *)v53, &v58, &v60, &v57);
    v20 = *((_DWORD *)v2 + 221);
    if ( v20 < 0 )
      v20 = -((-2 * v20) & 0x1FFE);
    v60 = v20;
    v59 = 0;
    v58 = 5;
    v57 = 0;
    Multiplayer_data::set_server_value((Multiplayer_data *)multiplayer_data, &v59, (const int *)v53, &v58, &v60, &v57);
  }
  v21 = rglScene::add_entity(*(rglScene **)this, 9);
  *(_DWORD *)(v21 + 12) = *((_DWORD *)v2 + 2);
  *(_DWORD *)(v21 + 16) = 11;
  *((_DWORD *)v2 + 318) = v21;
  v22 = operator new(0x88u);
  *(_DWORD *)(v22 + 68) = 0;
  *(_DWORD *)(v22 + 64) = 0;
  *(_QWORD *)(v22 + 48) = 0;
  *(_QWORD *)(v22 + 56) = 0;
  *(_DWORD *)(v22 + 108) = 2;
  *(_DWORD *)(v22 + 104) = 1;
  *(_DWORD *)(v22 + 76) = 0;
  *(_DWORD *)(v22 + 72) = 0;
  *(_DWORD *)v22 = 0;
  *(_DWORD *)(v22 + 12) = 0;
  *(_DWORD *)(v22 + 16) = 0;
  *(_DWORD *)(v22 + 20) = 0;
  v23 = *(_QWORD *)(v22 + 20);
  *(_QWORD *)(v22 + 28) = *(_QWORD *)(v22 + 12);
  *(_QWORD *)(v22 + 36) = v23;
  *(_DWORD *)(v22 + 84) = 0;
  *(_DWORD *)(v22 + 4) = 0;
  *(_DWORD *)(v22 + 44) = 0;
  *(_DWORD *)(v22 + 92) = 1120403456;
  *(_DWORD *)(v22 + 96) = 0;
  *(_BYTE *)(v22 + 88) = 0;
  *(_BYTE *)(v22 + 100) = 0;
  *(_DWORD *)(v22 + 112) = 0;
  *(_BYTE *)(v22 + 116) = 0;
  *(_DWORD *)(v22 + 120) = 0;
  *(_DWORD *)(v22 + 124) = 0;
  *(_DWORD *)(v22 + 128) = 0;
  *(_DWORD *)(v21 + 696) = v22;
  v56 = 2;
  rglSkeleton::attach_anim_channels((rglSkeleton *)v22, (unsigned int *)&v56);
  *(_DWORD *)(*(_DWORD *)(v21 + 696) + 104) = 0;
  v24 = *((_DWORD *)v2 + 10);
  if ( v24 == 1 )
  {
    v25 = *(rglSkeleton **)(v21 + 696);
    rglString::rglString((rglString *)v55, "skel_horse");
    skeleton_model = (const rglSkeleton_model *)rglResource_manager::get_skeleton_model(
                                                  (rglResource_manager *)&rgl_rm,
                                                  (const rglString *)v55);
    rglSkeleton::create_from_model(v25, skeleton_model);
    rglString::~rglString((rglString *)v55);
    v27 = *(_DWORD *)(item_kinds + 3120 * *((_DWORD *)v2 + 163) + 3080);
    if ( v27 )
      v28 = (float)v27 * 0.01;
    else
      v28 = 1.0;
    *((float *)v2 + 158) = v28;
    v33 = v28 * 0.8;
    v34 = operator new(0x88u);
    *(_DWORD *)(v34 + 4) = -1;
    *(_DWORD *)(v34 + 8) = 8;
    *(_DWORD *)(v34 + 12) = -1;
    *(_DWORD *)(v34 + 16) = 100000000;
    *(_DWORD *)(v34 + 20) = 100000000;
    *(_DWORD *)(v34 + 24) = -100000000;
    *(_DWORD *)(v34 + 28) = -100000000;
    *(_DWORD *)(v34 + 52) = 0;
    *(_DWORD *)(v34 + 56) = 0;
    *(_DWORD *)(v34 + 60) = 0;
    *(_QWORD *)(v34 + 32) = 0;
    *(_QWORD *)(v34 + 40) = 0;
    *(_DWORD *)v34 = off_3D1938;
    *(float *)(v34 + 132) = v28 * 0.4;
    *(float *)(v34 + 100) = v28 * 0.0;
    *(float *)(v34 + 104) = v28 * -0.3;
    *(float *)(v34 + 108) = v28 * 0.7;
    *(float *)(v34 + 116) = v28 * 0.0;
    *(float *)(v34 + 120) = v28 * 0.8;
  }
  else
  {
    if ( v24 )
      goto LABEL_47;
    v29 = *((_DWORD *)v2 + 11);
    v30 = 0;
    if ( dword_27321F4 > v29 )
      v30 = *(const rglSkeleton_model **)(dword_27321E8 + 736 * v29 + 720);
    rglSkeleton::create_from_model(*(rglSkeleton **)(v21 + 696), v30);
    v31 = *((_DWORD *)v2 + 11);
    if ( dword_27321F4 <= v31 )
      v32 = 1.0;
    else
      v32 = *(float *)(dword_27321E8 + 736 * v31 + 724);
    *((float *)v2 + 158) = v32;
    v33 = v32 * 1.3;
    v34 = operator new(0x88u);
    *(_DWORD *)(v34 + 4) = -1;
    *(_DWORD *)(v34 + 8) = 8;
    *(_DWORD *)(v34 + 12) = -1;
    *(_DWORD *)(v34 + 16) = 100000000;
    *(_DWORD *)(v34 + 20) = 100000000;
    *(_DWORD *)(v34 + 24) = -100000000;
    *(_DWORD *)(v34 + 28) = -100000000;
    *(_DWORD *)(v34 + 52) = 0;
    *(_DWORD *)(v34 + 56) = 0;
    *(_DWORD *)(v34 + 60) = 0;
    *(_QWORD *)(v34 + 32) = 0;
    *(_QWORD *)(v34 + 40) = 0;
    *(_DWORD *)v34 = off_3D1938;
    *(float *)(v34 + 132) = v32 * 0.3;
    *(float *)(v34 + 100) = v32 * 0.0;
    *(float *)(v34 + 104) = v32 * 0.01;
    *(float *)(v34 + 108) = v32 * 2.3;
    *(float *)(v34 + 116) = v32 * 0.0;
    *(float *)(v34 + 120) = v32 * 0.0;
  }
  *(float *)(v34 + 124) = v33;
  v35 = *(_QWORD *)(v34 + 108);
  *(_QWORD *)(v34 + 68) = *(_QWORD *)(v34 + 100);
  *(_QWORD *)(v34 + 76) = v35;
  v36 = *(_QWORD *)(v34 + 124);
  *(_QWORD *)(v34 + 84) = *(_QWORD *)(v34 + 116);
  *(_QWORD *)(v34 + 92) = v36;
  *(_DWORD *)(v21 + 152) = v34;
LABEL_47:
  if ( *(_DWORD *)v52 )
  {
    v37 = (int *)((char *)v2 + 648);
    *((_DWORD *)v2 + 281) = -1;
    *((_DWORD *)v2 + 283) = -1;
    *((_DWORD *)v2 + 285) = -1;
    *((_DWORD *)v2 + 287) = -1;
    *((_DWORD *)v2 + 289) = -1;
    *((_DWORD *)v2 + 291) = -1;
    *((_DWORD *)v2 + 293) = -1;
    *((_DWORD *)v2 + 295) = -1;
    *((_DWORD *)v2 + 297) = -1;
    *((_DWORD *)v2 + 299) = -1;
  }
  else
  {
    v50 = v21;
    v38 = (int *)((char *)v2 + 23684);
    v39 = *((_DWORD *)v2 + 5921);
    if ( v39 >= 1 )
    {
      v40 = 4;
      if ( v39 > 1 )
        v40 = 4 * v39;
      qmemcpy(v66, (char *)v2 + 23644, v40);
    }
    v41 = (_DWORD *)((char *)v2 + 1124);
    v42 = (char *)v2 + 1204;
    v43 = (int *)((char *)v2 + 23640);
    v37 = (int *)((char *)v2 + 648);
    v51 = v2;
    for ( k = 0; ; ++k )
    {
      Mission::get_equipment((Mission *)v65, *v37, k, *v43, v39, v66, 1, (bool *)&v42[k]);
      v45 = v65[1];
      *v41 = v65[0];
      v41[1] = v45;
      if ( k == 9 )
        break;
      v39 = *v38;
      v41 += 2;
    }
    v2 = v51;
    v21 = v50;
  }
  Mission::equip_agent_entity(
    (rglSkeleton **)v21,
    v52,
    v37,
    (const int **)v2 + 166,
    (const int *)v2 + 163,
    (rglMeta_mesh **)v2 + 237,
    (rglMeta_mesh **)v2 + 313,
    (int *)v2 + 281,
    v53,
    (const int *)v2 + 14,
    v49);
  Mission::equip_agent_entity_weapons(
    (int **)v21,
    *((rglStrategic_entity **)v2 + 10),
    *((_DWORD *)v2 + 162),
    (int)v2 + 948,
    v47,
    (unsigned int *)v2 + 281,
    *((const Item **)v2 + 2),
    (int)v48);
  if ( !*((_DWORD *)v2 + 10) )
  {
    *((_DWORD *)v2 + 316) = Agent::calculate_encumberance(v2);
    Agent::set_hand_pose(v2, 0, 20);
    Agent::set_hand_pose(v2, 1, 20);
  }
  Mission::add_particle_systems(this, v2);
  Agent::start_up(v2);
  return _stack_chk_guard;
}
