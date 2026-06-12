/*
 * func-name: _ZN4Game6launchEv
 * func-address: 0x30daa4
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x512b0, 0x512bc, 0x516b8, 0x51de4, 0x85124, 0xacce0, 0xad160, 0xdd3c4, 0xf84a0, 0x1ad754, 0x1b3024, 0x1b4e2c, 0x1ce3e4, 0x1f6840, 0x1f7274, 0x200d6c, 0x2010d4, 0x201654, 0x2028a4, 0x2029c8, 0x20ddf0, 0x20df1c, 0x20e318, 0x2e0664, 0x30e76c, 0x352b90
 */

int __fastcall Game::launch(Game *this)
{
  Game *v1; // r11
  int v2; // r1
  int v3; // r6
  _DWORD *v4; // r7
  int v5; // r0
  _DWORD *v6; // r5
  int v7; // r8
  _DWORD *v8; // r11
  rglEntity *v9; // r1
  float v10; // r0
  float v11; // s4
  float v12; // s2
  float v13; // s0
  float v14; // s4
  float v15; // r0
  float v16; // s20
  float v17; // s18
  float v18; // s22
  char *v19; // r7
  __int64 v20; // d17
  _DWORD *v21; // r0
  __int64 v22; // d17
  _QWORD *v23; // r0
  _DWORD *v24; // r5
  _DWORD *v25; // r5
  float *v26; // r5
  float v27; // r0
  float v28; // s0
  int v29; // r0
  void (__fastcall *v30)(int, int *, int); // r3
  rglMesh *v31; // r5
  rglEntity *v32; // r6
  rglMesh *mesh; // r0
  rglMesh *copy; // r0
  void (__fastcall *v35)(rglEntity *, int *, int); // r3
  rglMesh *v36; // r0
  rglMesh *v37; // r7
  rglMesh *v38; // r0
  rglMesh *v39; // r5
  int v40; // r1
  int v41; // r6
  rglEntity **v42; // r7
  int v43; // r0
  rglEntity **v44; // r5
  int v45; // r8
  rglEntity *v46; // r1
  int i; // r4
  int v48; // r0
  unsigned int *v49; // r10
  unsigned int *v50; // r0
  unsigned int v51; // r5
  char *v52; // r0
  int v53; // r2
  unsigned int v54; // r0
  int v55; // r1
  int v56; // r2
  int v57; // r1
  int v58; // r5
  __int16 v59; // r3
  int v60; // r2
  unsigned int *v61; // r0
  int v62; // r0
  int v63; // r0
  unsigned int j; // r5
  unsigned int v65; // r0
  unsigned int k; // r5
  int v67; // r6
  Game *v70; // [sp+10h] [bp-298h]
  int v71; // [sp+14h] [bp-294h] BYREF
  _BYTE v72[144]; // [sp+18h] [bp-290h] BYREF
  _BYTE v73[148]; // [sp+A8h] [bp-200h] BYREF
  int v74; // [sp+13Ch] [bp-16Ch] BYREF
  _BYTE v75[144]; // [sp+140h] [bp-168h] BYREF
  int v76; // [sp+1D0h] [bp-D8h] BYREF
  int v77; // [sp+1D4h] [bp-D4h] BYREF
  __int64 v78[16]; // [sp+1D8h] [bp-D0h] BYREF

  v1 = this;
  ++g_use_mt_message_handling;
  if ( byte_7B8D20 )
  {
    v2 = dword_7B8F28;
    if ( dword_7B8F28 >= 1 )
    {
      v3 = 0;
      v4 = &unk_7B8E24;
      v5 = dword_7B8F24;
      do
      {
        v6 = v4;
        v7 = 0;
        if ( v5 >= 1 )
        {
          do
          {
            v8 = v6 - 64;
            v9 = (rglEntity *)*(v6 - 64);
            if ( v9 )
            {
              rglScene::remove_entity_without_delete((int)off_7B8F44, v9);
              *v6 = *v8;
              *v8 = 0;
              v5 = dword_7B8F24;
            }
            ++v7;
            v6 += 8;
          }
          while ( v7 < v5 );
          v2 = dword_7B8F28;
        }
        v1 = this;
        ++v3;
        ++v4;
      }
      while ( v3 < v2 );
    }
    rglScene::clear_entities_lights_particles((rglScene *)off_7B8F44);
  }
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "map mesh built.\n");
  v10 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v11 = 0.095;
  v12 = 0.116;
  v13 = 0.24;
  if ( v10 >= 4.0 && v10 < 20.0 )
  {
    v14 = (float)((float)(*((float *)v1 + 20709) * -2.0) + 3.3) - *((float *)v1 + 20710);
    v13 = v14 * 0.198;
    v12 = v14 * 0.3;
    v11 = v14 * 0.339;
  }
  *((float *)v1 + 82) = v11;
  *((float *)v1 + 83) = v12;
  *((float *)v1 + 84) = v13;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "get_ideal_sun_color.\n");
  v15 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v16 = 0.71;
  v17 = 0.68;
  v18 = 0.65;
  if ( v15 < 4.0 || v15 >= 20.0 )
  {
    v18 = 0.11;
    v17 = 0.18;
    v16 = 0.25;
  }
  if ( !rgl_HLSL_mode )
  {
    v18 = sqrtf(v18);
    v17 = sqrtf(v17);
    v16 = sqrtf(v16);
  }
  *((float *)v1 + 86) = v18;
  *((float *)v1 + 87) = v17;
  *((float *)v1 + 88) = v16;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "get_ideal_fog_color.\n");
  fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  *((_DWORD *)v1 + 82) = 1056964608;
  *((_DWORD *)v1 + 83) = 1056293519;
  *((_DWORD *)v1 + 84) = 1055957975;
  *((_DWORD *)v1 + 86) = 1061997773;
  *((_DWORD *)v1 + 87) = 1061997773;
  *((_DWORD *)v1 + 88) = 1061997773;
  *((_DWORD *)v1 + 90) = 1051931443;
  *((_DWORD *)v1 + 91) = 1052602532;
  *((_DWORD *)v1 + 92) = 1053609165;
  v19 = (char *)off_7B8F44;
  *((_DWORD *)off_7B8F44 + 23) = 1051931443;
  *((_DWORD *)v19 + 24) = 1052602532;
  *((_DWORD *)v19 + 25) = 1053609165;
  *((_DWORD *)v19 + 26) = 1065353216;
  v20 = *(_QWORD *)(v19 + 100);
  *(_QWORD *)(v19 + 108) = *(_QWORD *)(v19 + 92);
  *(_QWORD *)(v19 + 116) = v20;
  v21 = (_DWORD *)rglScene::add_light((rglScene *)off_7B8F44);
  *(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) = (unsigned __int32)v21;
  *v21 = 2;
  v22 = *((_QWORD *)v1 + 42);
  v23 = (_QWORD *)(*(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) + 4);
  *v23 = *((_QWORD *)v1 + 41);
  v23[1] = v22;
  *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) + 84) = 1189765120;
  v24 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) + 36);
  *v24 = 1143930880;
  v24[1] = 1128792064;
  v24[2] = 1147207680;
  v25 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_140A8.st_size + (_DWORD)v1) + 68);
  *v25 = -1085485875;
  v25[1] = -1088841318;
  v25[2] = -1082130432;
  v26 = *(float **)((char *)&stru_140A8.st_size + (_DWORD)v1);
  v27 = sqrtf((float)((float)(v26[17] * v26[17]) + (float)(v26[18] * v26[18])) + (float)(v26[19] * v26[19]));
  if ( v27 <= 1.0e-10 )
  {
    v28 = 0.0;
    v26[17] = 0.0;
    v26[18] = 1.0;
  }
  else
  {
    v26[17] = (float)(1.0 / v27) * v26[17];
    v26[18] = (float)(1.0 / v27) * v26[18];
    v28 = (float)(1.0 / v27) * v26[19];
  }
  v26[19] = v28;
  v29 = rglScene::add_entity((int **)off_7B8F44, 9);
  *((_DWORD *)v1 + 77) = v29;
  v30 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v29 + 28);
  v76 = 1232348160;
  v30(v29, &v76, 1);
  v31 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v31);
  *((_DWORD *)v1 + 76) = v31;
  rglString::rglString((rglString *)v75, "map_track");
  *(_DWORD *)(*((_DWORD *)v1 + 76) + 308) = rglResource_manager::get_material(
                                              (rglResource_manager *)rgl_rm,
                                              (const rglString *)v75);
  rglString::~rglString((rglString *)v75);
  rglEntity::add_mesh(*((rglEntity **)v1 + 77), *((rglMesh **)v1 + 76));
  v32 = (rglEntity *)rglScene::add_entity((int **)off_7B8F44, 9);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)skyboxes);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  *((_DWORD *)v1 + 81) = copy;
  rglMesh::scale_vertices(copy, 60.0);
  *(_DWORD *)(*((_DWORD *)v1 + 81) + 508) = -65537;
  rglEntity::add_mesh(v32, *((rglMesh **)v1 + 81));
  v35 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)v32 + 28);
  v74 = 1287568416;
  v35(v32, &v74, 1);
  *((_DWORD *)off_7B8F44 + 31) = v32;
  *(_DWORD *)(&stru_198A8.st_info + (_DWORD)v1) = rglScene::add_entity((int **)off_7B8F44, 9);
  rglString::rglString((rglString *)v73, "compass");
  v36 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v73);
  v37 = (rglMesh *)rglMesh::create_copy(v36);
  rglString::~rglString((rglString *)v73);
  rglMesh::scale_vertices(v37, 0.28);
  rglEntity::add_mesh(*(rglEntity **)(&stru_198A8.st_info + (_DWORD)v1), v37);
  *(unsigned __int32 *)((char *)&stru_198B8.st_name + (_DWORD)v1) = rglScene::add_entity((int **)off_7B8F44, 9);
  rglString::rglString((rglString *)v72, "warband_cursor_gamepad");
  v38 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v72);
  v39 = (rglMesh *)rglMesh::create_copy(v38);
  rglString::~rglString((rglString *)v72);
  rglMesh::scale_vertices(v39, 0.006);
  *((_DWORD *)v39 + 127) = 0;
  *((_DWORD *)v39 + 81) = -256;
  rglEntity::add_mesh(*(rglEntity **)((char *)&stru_198B8.st_name + (_DWORD)v1), v39);
  if ( byte_7B8D20 )
  {
    v70 = v1;
    v40 = dword_7B8F28;
    if ( dword_7B8F28 >= 1 )
    {
      v41 = 0;
      v42 = (rglEntity **)&unk_7B8E24;
      v43 = dword_7B8F24;
      do
      {
        v44 = v42;
        v45 = 0;
        if ( v43 >= 1 )
        {
          do
          {
            v46 = *v44;
            if ( *v44 )
            {
              *(v44 - 64) = v46;
              *v44 = 0;
              rglScene::add_existing_entity((char *)off_7B8F44, v46);
              v43 = dword_7B8F24;
            }
            ++v45;
            v44 += 8;
          }
          while ( v45 < v43 );
          v40 = dword_7B8F28;
        }
        ++v41;
        ++v42;
      }
      while ( v41 < v40 );
    }
  }
  else
  {
    v70 = v1;
    Game::build_map_mesh(v1);
  }
  i = 0;
  rglScene::tick((rglScene *)off_7B8F44, 0.0);
  v71 = 0;
  v48 = *((_DWORD *)v70 + 20515);
  if ( v48 >= 1 )
  {
    for ( i = 0; i < v48; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)v70)
                                 + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
        break;
    }
  }
  v49 = (unsigned int *)((char *)v70 + 82088);
  if ( i >= v48 )
    v50 = (unsigned int *)((char *)v70 + 82088);
  else
    v50 = (unsigned int *)(23824 * (i & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)v70)
                                     + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                         + 8);
  v51 = *v50;
  if ( *v50 < *v49 )
  {
    while ( 1 )
    {
      Game::add_party_to_scene(v70, v51);
      ++v71;
      if ( v51 <= 0x2716 )
      {
        v52 = (char *)v70 + 8 * v51;
        if ( *((_DWORD *)v52 + 500) == v51 )
          goto LABEL_47;
      }
      v53 = 1;
      v54 = v51 % 0x2717;
      if ( *((_DWORD *)v70 + 2 * (v51 % 0x2717) + 500) == v51 )
        break;
      do
      {
        v55 = v53;
        v54 = (int)(v54 + 79) % 10007;
        if ( *((_DWORD *)v70 + 2 * v54 + 500) == v51 )
          break;
        ++v53;
      }
      while ( v55 < 1000 );
      v56 = -1;
      if ( v55 < 1000 )
        break;
LABEL_48:
      v57 = v56 + 1;
      while ( v57 < *((_DWORD *)v70 + 20515) )
      {
        v58 = ((unsigned int)v57 >> 2) & 0x3FFFFFFC;
        v59 = v57++ & 0xF;
        v60 = 23824 * v59 + *(_DWORD *)(*((_DWORD *)v70 + 20519) + v58);
        if ( *(_DWORD *)(v60 + 4) == 1 )
        {
          v61 = (unsigned int *)(v60 + 8);
          goto LABEL_53;
        }
      }
      v61 = (unsigned int *)((char *)v70 + 82088);
LABEL_53:
      v51 = *v61;
      if ( *v61 >= *v49 )
        goto LABEL_54;
    }
    v52 = (char *)v70 + 8 * v54;
LABEL_47:
    v56 = *((_DWORD *)v52 + 501);
    goto LABEL_48;
  }
LABEL_54:
  v62 = (*(int (__fastcall **)(int *, int *))(rgl_log + 24))(&rgl_log, &v71);
  (*(void (__fastcall **)(int, const char *))(*(_DWORD *)v62 + 16))(v62, "parties added.\n");
  v63 = *((_DWORD *)v70 + 490);
  j = 0;
  if ( v63 >= 1 )
  {
    for ( j = 0; (int)j < v63; ++j )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)v70 + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v63 )
  {
LABEL_59:
    Game::add_map_event_to_scene(v70, j);
    while ( (signed int)++j < *((_DWORD *)v70 + 490) )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)v70 + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_59;
    }
  }
  v65 = *(unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)v70);
  for ( k = *(_DWORD *)((char *)&stru_14148 + (_DWORD)v70 - 4); k < v65; k += 92 )
  {
    Game::get_track_frame((int)v70, k);
    v65 = *(unsigned __int32 *)((char *)&stru_14148.st_name + (_DWORD)v70);
  }
  Game::refill_ammo_all(v70);
  if ( !*(unsigned __int32 *)((char *)&stru_14108.st_name + (_DWORD)v70) )
  {
    v67 = -1;
    v77 = 2;
    memset(v78, 0, 16);
    if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + (_DWORD)v70)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 4), (Game *)((char *)v70 + 102980)) )
    {
      v67 = *((_DWORD *)v70 + 25781);
    }
    if ( dword_7BAC08 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC08 + 152),
        0x200000,
        0,
        &v77,
        v78,
        v67);
    *(unsigned __int32 *)((char *)&stru_14108.st_name + (_DWORD)v70) = 1;
  }
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return _stack_chk_guard;
}
