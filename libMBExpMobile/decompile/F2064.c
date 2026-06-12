/*
 * func-name: _ZN7Mission27add_troop_or_horse_to_sceneEP8rglSceneiiRK15rglMatrix_frameRKiS6_PP12rglMeta_meshiiPi
 * func-address: 0xf2064
 * export-type: decompile
 * callers: 0xf1fdc, 0x26c880, 0x26fe58
 * callees: 0x512bc, 0xce520, 0xe6180, 0xea480, 0xea630, 0xf2a9c, 0xf2c8c, 0x1f884c, 0x200d6c, 0x2096cc, 0x209b6c, 0x20ddf0, 0x20df1c, 0x2131cc, 0x352b90
 */

int __fastcall Mission::add_troop_or_horse_to_scene(
        rglScene *a1,
        int a2,
        int a3,
        __int64 *a4,
        _DWORD *a5,
        int *a6,
        Item *a7,
        int a8,
        int a9,
        int *a10)
{
  int v13; // r11
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d20
  __int64 v17; // d21
  __int64 v18; // d23
  __int64 v19; // d16
  __int64 v20; // d17
  int v21; // r0
  const rglSkeleton_model *v22; // r6
  __int64 v23; // d17
  rglSkeleton *v24; // r9
  unsigned int v25; // r0
  const rglSkeleton_model *skeleton_model; // r0
  rglMeta_mesh **v27; // r3
  int v28; // r0
  int v29; // r6
  int i; // r1
  int v31; // r3
  unsigned int *v32; // r3
  unsigned int v33; // t1
  unsigned int v34; // r7
  int v35; // r5
  int v36; // r6
  int v37; // r4
  float v38; // s2
  int v39; // r0
  int v40; // r6
  int j; // r1
  int v42; // r3
  unsigned int *v43; // r3
  unsigned int v44; // t1
  unsigned int v45; // r7
  int v46; // r5
  int v47; // r6
  int v48; // r4
  float v49; // s2
  int v50; // r6
  int k; // r1
  int v52; // r3
  _DWORD *v53; // r3
  unsigned int v54; // t1
  int *v55; // r7
  int v56; // r5
  int m; // r6
  int v58; // r4
  float v59; // s2
  int v60; // r0
  int v61; // r6
  int n; // r1
  int v63; // r3
  _DWORD *v64; // r3
  unsigned int v65; // t1
  int *v66; // r7
  int v67; // r5
  int ii; // r6
  int v69; // r4
  float v70; // s2
  int v71; // r0
  int v72; // r4
  _DWORD *v73; // r0
  int v74; // r2
  int v75; // r3
  int v76; // r7
  int v77; // r0
  int v78; // r3
  int v79; // r3
  _DWORD *v80; // r3
  _DWORD *v81; // r3
  void (__fastcall *v82)(int, int *, int); // r3
  rglMeta_mesh **v84; // [sp+0h] [bp-180h]
  bool *v85; // [sp+Ch] [bp-174h]
  const int *v86; // [sp+18h] [bp-168h]
  int v87; // [sp+24h] [bp-15Ch] BYREF
  int v88; // [sp+28h] [bp-158h] BYREF
  int v89; // [sp+2Ch] [bp-154h] BYREF
  _BYTE v90[144]; // [sp+30h] [bp-150h] BYREF
  int v91; // [sp+C0h] [bp-C0h] BYREF
  int v92; // [sp+C4h] [bp-BCh]
  bool v93; // [sp+CFh] [bp-B1h] BYREF
  rglStrategic_entity *v94; // [sp+D0h] [bp-B0h] BYREF
  int v95; // [sp+D4h] [bp-ACh] BYREF
  int v96[21]; // [sp+D8h] [bp-A8h] BYREF
  rglMeta_mesh *v97; // [sp+12Ch] [bp-54h] BYREF
  rglMeta_mesh *v98[2]; // [sp+138h] [bp-48h] BYREF
  int v99; // [sp+140h] [bp-40h] BYREF

  v99 = a2;
  v13 = rglScene::add_entity(a1, 9);
  v14 = a4[4];
  v15 = a4[5];
  v16 = a4[2];
  v17 = a4[3];
  v18 = a4[7];
  v19 = *a4;
  v20 = a4[1];
  *(_QWORD *)(v13 + 136) = a4[6];
  *(_QWORD *)(v13 + 144) = v18;
  *(_QWORD *)(v13 + 120) = v14;
  *(_QWORD *)(v13 + 128) = v15;
  *(_QWORD *)(v13 + 104) = v16;
  *(_QWORD *)(v13 + 112) = v17;
  *(_QWORD *)(v13 + 88) = v19;
  *(_QWORD *)(v13 + 96) = v20;
  Item::assign_item_kind(v98, a3);
  *((_QWORD *)a7 + 12) = 0;
  *((_QWORD *)a7 + 13) = 0;
  *((_QWORD *)a7 + 10) = 0;
  *((_QWORD *)a7 + 11) = 0;
  *((_QWORD *)a7 + 8) = 0;
  *((_QWORD *)a7 + 9) = 0;
  *((_QWORD *)a7 + 6) = 0;
  *((_QWORD *)a7 + 7) = 0;
  *((_QWORD *)a7 + 4) = 0;
  *((_QWORD *)a7 + 5) = 0;
  *((_QWORD *)a7 + 2) = 0;
  *((_QWORD *)a7 + 3) = 0;
  *(_QWORD *)a7 = 0;
  *((_QWORD *)a7 + 1) = 0;
  v21 = operator new(0x88u);
  v22 = 0;
  *(_DWORD *)(v21 + 68) = 0;
  *(_DWORD *)(v21 + 64) = 0;
  *(_QWORD *)(v21 + 48) = 0;
  *(_QWORD *)(v21 + 56) = 0;
  *(_DWORD *)(v21 + 108) = 0;
  *(_DWORD *)(v21 + 104) = 1;
  *(_DWORD *)(v21 + 76) = 0;
  *(_DWORD *)(v21 + 72) = 0;
  *(_DWORD *)v21 = 0;
  *(_DWORD *)(v21 + 12) = 0;
  *(_DWORD *)(v21 + 16) = 0;
  *(_DWORD *)(v21 + 20) = 0;
  v23 = *(_QWORD *)(v21 + 20);
  *(_QWORD *)(v21 + 28) = *(_QWORD *)(v21 + 12);
  *(_QWORD *)(v21 + 36) = v23;
  *(_DWORD *)(v21 + 84) = 0;
  *(_DWORD *)(v21 + 4) = 0;
  *(_DWORD *)(v21 + 44) = 0;
  *(_DWORD *)(v21 + 92) = 1120403456;
  *(_DWORD *)(v21 + 96) = 0;
  *(_BYTE *)(v21 + 88) = 0;
  *(_BYTE *)(v21 + 100) = 0;
  *(_DWORD *)(v21 + 112) = 0;
  *(_BYTE *)(v21 + 116) = 0;
  *(_DWORD *)(v21 + 120) = 0;
  *(_DWORD *)(v21 + 124) = 0;
  *(_DWORD *)(v21 + 128) = 0;
  *(_DWORD *)(v13 + 696) = v21;
  v95 = 2;
  rglSkeleton::attach_anim_channels((rglSkeleton *)v21, &v95);
  *(_DWORD *)(*(_DWORD *)(v13 + 696) + 104) = 0;
  v94 = 0;
  v24 = *(rglSkeleton **)(v13 + 696);
  if ( a2 < 0 )
  {
    rglString::rglString((rglString *)v90, "skel_horse");
    skeleton_model = (const rglSkeleton_model *)rglResource_manager::get_skeleton_model(
                                                  (rglResource_manager *)&rgl_rm,
                                                  (const rglString *)v90);
    rglSkeleton::create_from_model(v24, skeleton_model);
    rglString::~rglString((rglString *)v90);
    v94 = (rglStrategic_entity *)(&dword_0 + 1);
  }
  else
  {
    v25 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a2 + 584) & 0xF;
    if ( dword_27321F4 > v25 )
      v22 = *(const rglSkeleton_model **)(736 * (__int16)v25 + dword_27321E8 + 720);
    rglSkeleton::create_from_model(*(rglSkeleton **)(v13 + 696), v22);
    v94 = *(rglStrategic_entity **)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a2 + 608);
    Mission::get_equipment((Mission *)&v91, a2, 0, a8, a9, a10, 0, &v93);
    v96[1] = v92;
    v96[0] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 1, a8, a9, a10, 0, &v93);
    v96[3] = v92;
    v96[2] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 2, a8, a9, a10, 0, &v93);
    v96[5] = v92;
    v96[4] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 3, a8, a9, a10, 0, &v93);
    v96[7] = v92;
    v96[6] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 4, a8, a9, a10, 0, &v93);
    v96[9] = v92;
    v96[8] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 5, a8, a9, a10, 0, &v93);
    v96[11] = v92;
    v96[10] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 6, a8, a9, a10, 0, &v93);
    v96[13] = v92;
    v96[12] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 7, a8, a9, a10, 0, &v93);
    v96[15] = v92;
    v96[14] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 8, a8, a9, a10, 0, &v93);
    v96[17] = v92;
    v96[16] = v91;
    Mission::get_equipment((Mission *)&v91, a2, 9, a8, a9, a10, 0, &v93);
    v96[19] = v92;
    v96[18] = v91;
  }
  v89 = -1;
  v88 = -1;
  Mission::equip_agent_entity(
    (rglSkeleton **)v13,
    (rglStrategic_entity *)&v94,
    &v99,
    (const int **)a6,
    (const int *)v98,
    (rglMeta_mesh **)a7,
    &v97,
    v96,
    (const Item *)&v89,
    &v88,
    v86);
  if ( v99 >= 0 )
  {
    Mission::equip_agent_entity_weapons(
      (int **)v13,
      v94,
      v99,
      (int)a7,
      v84,
      (unsigned int *)v96,
      (const Item *)0xFFFFFFFF,
      (int)v85);
    Mission::agent_update_weapon_meshes((rglSkeleton **)v13, (rglStrategic_entity *)v96, a7, v27);
    v28 = *((_DWORD *)a7 + 22);
    if ( rgl_HLSL_mode )
    {
      if ( v28 )
      {
        v29 = *(_DWORD *)(v28 + 112);
        if ( v29 >= 1 )
        {
          for ( i = 0; i < v29; ++i )
          {
            v31 = v28 + 12 * i;
            v33 = *(_DWORD *)(v31 + 56);
            v32 = (unsigned int *)(v31 + 56);
            v34 = *(v32 - 1);
            if ( v34 < v33 )
            {
              do
              {
                v35 = *(_DWORD *)(*(_DWORD *)v34 + 160);
                if ( v35 )
                {
                  v36 = *(_DWORD *)(*(_DWORD *)v34 + 160);
                  if ( !*(_BYTE *)(v35 + 401) )
                  {
                    do
                      v36 = *(_DWORD *)(v36 + 160);
                    while ( !*(_BYTE *)(v36 + 401) );
                  }
                  v37 = *(_DWORD *)(v36 + 440);
                  if ( v37 >= 1 )
                  {
                    v38 = (float)*(int *)(*(_DWORD *)(v36 + 436) + 4 * v37 - 4);
                    if ( v38 < 20.0 )
                      *(float *)(v35 + 428) = v38;
                    else
                      *(_DWORD *)(v35 + 428) = 1101004800;
                  }
                }
                v34 += 4;
              }
              while ( v34 < *v32 );
              v29 = *(_DWORD *)(v28 + 112);
            }
          }
        }
      }
      v39 = *((_DWORD *)a7 + 23);
      if ( v39 )
      {
        v40 = *(_DWORD *)(v39 + 112);
        if ( v40 >= 1 )
        {
          for ( j = 0; j < v40; ++j )
          {
            v42 = v39 + 12 * j;
            v44 = *(_DWORD *)(v42 + 56);
            v43 = (unsigned int *)(v42 + 56);
            v45 = *(v43 - 1);
            if ( v45 < v44 )
            {
              do
              {
                v46 = *(_DWORD *)(*(_DWORD *)v45 + 160);
                if ( v46 )
                {
                  v47 = *(_DWORD *)(*(_DWORD *)v45 + 160);
                  if ( !*(_BYTE *)(v46 + 401) )
                  {
                    do
                      v47 = *(_DWORD *)(v47 + 160);
                    while ( !*(_BYTE *)(v47 + 401) );
                  }
                  v48 = *(_DWORD *)(v47 + 440);
                  if ( v48 >= 1 )
                  {
                    v49 = (float)*(int *)(*(_DWORD *)(v47 + 436) + 4 * v48 - 4);
                    if ( v49 < 20.0 )
                      *(float *)(v46 + 428) = v49;
                    else
                      *(_DWORD *)(v46 + 428) = 1101004800;
                  }
                }
                v45 += 4;
              }
              while ( v45 < *v43 );
              v40 = *(_DWORD *)(v39 + 112);
            }
          }
        }
      }
    }
    else
    {
      if ( v28 )
      {
        v50 = *(_DWORD *)(v28 + 112);
        if ( v50 >= 1 )
        {
          for ( k = 0; k < v50; ++k )
          {
            v52 = v28 + 12 * k;
            v54 = *(_DWORD *)(v52 + 56);
            v53 = (_DWORD *)(v52 + 56);
            v55 = (int *)*(v53 - 1);
            if ( (unsigned int)v55 < v54 )
            {
              do
              {
                v56 = *v55;
                for ( m = *v55; !*(_BYTE *)(m + 401); m = *(_DWORD *)(m + 160) )
                  ;
                v58 = *(_DWORD *)(m + 440);
                if ( v58 >= 1 )
                {
                  v59 = (float)*(int *)(*(_DWORD *)(m + 436) + 4 * v58 - 4);
                  if ( v59 < 20.0 )
                    *(float *)(v56 + 428) = v59;
                  else
                    *(_DWORD *)(v56 + 428) = 1101004800;
                }
                ++v55;
              }
              while ( (unsigned int)v55 < *v53 );
              v50 = *(_DWORD *)(v28 + 112);
            }
          }
        }
      }
      v60 = *((_DWORD *)a7 + 23);
      if ( v60 )
      {
        v61 = *(_DWORD *)(v60 + 112);
        if ( v61 >= 1 )
        {
          for ( n = 0; n < v61; ++n )
          {
            v63 = v60 + 12 * n;
            v65 = *(_DWORD *)(v63 + 56);
            v64 = (_DWORD *)(v63 + 56);
            v66 = (int *)*(v64 - 1);
            if ( (unsigned int)v66 < v65 )
            {
              do
              {
                v67 = *v66;
                for ( ii = *v66; !*(_BYTE *)(ii + 401); ii = *(_DWORD *)(ii + 160) )
                  ;
                v69 = *(_DWORD *)(ii + 440);
                if ( v69 >= 1 )
                {
                  v70 = (float)*(int *)(*(_DWORD *)(ii + 436) + 4 * v69 - 4);
                  if ( v70 < 20.0 )
                    *(float *)(v67 + 428) = v70;
                  else
                    *(_DWORD *)(v67 + 428) = 1101004800;
                }
                ++v66;
              }
              while ( (unsigned int)v66 < *v64 );
              v61 = *(_DWORD *)(v60 + 112);
            }
          }
        }
      }
    }
  }
  v71 = actions + 308 * *a5;
  if ( *(int *)(v71 + 148) >= 1 )
  {
    v72 = *(_DWORD *)(v71 + 144);
    v73 = *(_DWORD **)(v13 + 696);
    v74 = *(_DWORD *)(v72 + 28);
    v75 = *(_DWORD *)(v74 + 160);
    v76 = *(_DWORD *)(v74 + 164);
    if ( *v73 != -1227133513 * ((v76 - v75) >> 2) )
      rgl_error("Incorrect skeleton type for anim %d at creation.", *a5);
    if ( (unsigned int)(-1227133513 * ((v76 - v75) >> 2)) >= *v73 )
    {
      *(_DWORD *)(v73[18] + 60) = 51;
      *(_DWORD *)(v73[18] + 64) = 51;
      *(_DWORD *)(v73[18] + 76) = v74;
      v73 = *(_DWORD **)(v13 + 696);
    }
    *(_DWORD *)(v73[18] + 60) = 53;
    *(_DWORD *)(v73[18] + 140) = v72 + 24;
    *(_DWORD *)(v73[18] + 76) = *(_DWORD *)(v72 + 28);
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v13 + 696) + 72) + 148) = *(_DWORD *)(v72 + 24);
    v77 = *(_DWORD *)(v13 + 696);
    if ( !*(_DWORD *)(v77 + 104) )
      **(_DWORD **)(v77 + 72) = 0;
    *(_DWORD *)(*(_DWORD *)(v77 + 72) + 40) = 1065353216;
    v78 = *(_DWORD *)(v77 + 72);
    *(_DWORD *)(v78 + 32) = 0;
    *(_DWORD *)(v78 + 36) = 0;
    *(_DWORD *)(*(_DWORD *)(v77 + 72) + 160) = 1;
    v79 = *(_DWORD *)(v77 + 72);
    *(_DWORD *)(v79 + 16) = 0;
    *(_DWORD *)(v79 + 20) = 0;
    v80 = *(_DWORD **)(v77 + 72);
    v80[23] = 0;
    v80[24] = 0;
    v80[25] = 0;
    v81 = *(_DWORD **)(*(_DWORD *)(v77 + 72) + 88);
    *v81 = 1065353216;
    v81[1] = 0;
    v81[2] = 0;
    v81[3] = 0;
    **(_DWORD **)(v77 + 72) = 1065353216;
    rglSkeleton::tick(*(rglSkeleton **)(v13 + 696));
  }
  *(_DWORD *)(v13 + 224) = 0;
  *(_DWORD *)(v13 + 228) = 0;
  *(_DWORD *)(v13 + 232) = 1066192077;
  v82 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v13 + 28);
  v87 = 1203982336;
  v82(v13, &v87, 1);
  return v13;
}
