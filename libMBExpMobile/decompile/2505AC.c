/*
 * func-name: _Z14RestartCleanupRK9rglString
 * func-address: 0x2505ac
 * export-type: decompile
 * callers: 0x122c38
 * callees: 0x50e24, 0x51034, 0x512bc, 0x512f8, 0x51574, 0x51760, 0x519b8, 0x51c7c, 0x51cc4, 0xcb42c, 0x147ff0, 0x152be8, 0x1aef20, 0x1ceb2c, 0x1e8dac, 0x1edb04, 0x1f3fe0, 0x1f42e4, 0x1f4d38, 0x1f6d60, 0x1fc120, 0x20b524, 0x20baa0, 0x20d3d0, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e270, 0x20e70c, 0x24966c, 0x24df5c, 0x251540, 0x251c9c, 0x264a50, 0x264b80, 0x265518, 0x265b04, 0x265bb0, 0x266b24, 0x2675c4, 0x2676a8, 0x352b90, 0x352dec, 0x352e0c
 */

int __fastcall RestartCleanup(const rglString *a1)
{
  unsigned int v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r0
  void *v5; // r4
  void *v6; // r4
  int v7; // r4
  int v8; // r0
  int v9; // r5
  int v10; // r4
  int v11; // r0
  int v12; // r6
  int v13; // r4
  int v14; // r0
  int v15; // r5
  int v16; // r11
  int v17; // r0
  int v18; // r7
  int v19; // r6
  int v20; // r0
  int v21; // r5
  void **v22; // r8
  int v23; // r4
  int v24; // r0
  int v25; // r5
  int v26; // r4
  int v27; // r0
  int v28; // r5
  int v29; // r8
  int v30; // r0
  int v31; // r5
  int v32; // r1
  int v33; // r9
  int v34; // r6
  int v35; // r7
  int v36; // r4
  void *v37; // r0
  int v38; // r4
  int v39; // r0
  int v40; // r5
  int v41; // r7
  int v42; // r5
  unsigned int v43; // r4
  _DWORD *v44; // r10
  unsigned int v45; // r6
  int v46; // r0
  int *v47; // r5
  int v48; // r1
  _DWORD *v49; // r7
  Tableau_material *v50; // r4
  int v51; // r9
  _DWORD *v52; // r5
  rglString **v53; // r5
  rglString *v54; // r8
  rglString *v55; // t1
  rglString *v56; // r7
  rglString *v57; // r4
  rglString **v58; // r5
  rglString *v59; // r7
  rglString **v60; // r5
  rglString *v61; // r6
  rglString *v62; // t1
  rglString *i; // r4
  _DWORD *v64; // r5
  rglString **v65; // r5
  rglString *v66; // r7
  rglString *v67; // t1
  rglString *v68; // r6
  rglString *v69; // r4
  int v70; // r6
  _DWORD *v71; // r4
  _DWORD *v72; // r0
  unsigned int v73; // r5
  _DWORD *v74; // r1
  _DWORD *v75; // r7
  int v76; // r4
  _QWORD *v77; // r2
  float v78; // s0
  rglFont *v79; // r6
  Mission *v80; // r4
  int v81; // r9
  const char *v82; // r6
  char *v83; // r8
  char *v84; // r0
  rglString *v85; // r0
  unsigned int v86; // r0
  int v88; // [sp+Ch] [bp-8DCh] BYREF
  _BYTE v89[144]; // [sp+10h] [bp-8D8h] BYREF
  _BYTE v90[144]; // [sp+A0h] [bp-848h] BYREF
  _BYTE v91[144]; // [sp+130h] [bp-7B8h] BYREF
  _BYTE v92[144]; // [sp+1C0h] [bp-728h] BYREF
  _BYTE v93[144]; // [sp+250h] [bp-698h] BYREF
  _BYTE v94[144]; // [sp+2E0h] [bp-608h] BYREF
  _BYTE v95[144]; // [sp+370h] [bp-578h] BYREF
  _BYTE v96[144]; // [sp+400h] [bp-4E8h] BYREF
  _BYTE v97[144]; // [sp+490h] [bp-458h] BYREF
  _BYTE v98[144]; // [sp+520h] [bp-3C8h] BYREF
  _BYTE v99[144]; // [sp+5B0h] [bp-338h] BYREF
  struct stat buf; // [sp+640h] [bp-2A8h] BYREF
  char v101[512]; // [sp+6ACh] [bp-23Ch] BYREF

  __dmb(0xBu);
  do
    v2 = __ldrex(directx_buffer_cs);
  while ( __strex(v2 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v3 = __ldrex(directx_cs);
  while ( __strex(v3 - 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v4 = __ldrex(directx_buffer_cs);
  while ( __strex(v4 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  finish_directx_calls();
  if ( Network_manager::network_thread_active((Network_manager *)network_manager) )
  {
    Network_manager::stop_network_and_server_search((int)network_manager);
    rgl_wait_for_thread_exit(dword_3D97A0);
  }
  rglSound_manager::stop_all_music((rglSound_manager *)&rgl_sound_manager);
  rglSound_manager::stop_all_sounds(&rgl_sound_manager, 0);
  rgl_dont_supress_initial_warnings = 0;
  rglString::operator=(selected_module_name, (int *)a1);
  strcpy(v101, patch_folder_path);
  strcat(v101, "Modules/");
  rglString::operator=(mod_dir, v101);
  rglString::append((rglString *)mod_dir, a1);
  rglString::rglString((rglString *)v99, "/");
  rglString::append((rglString *)mod_dir, (const rglString *)v99);
  rglString::~rglString((rglString *)v99);
  v5 = (void *)cur_game;
  if ( cur_game )
  {
    Game::~Game((Game *)cur_game);
    operator delete(v5);
    cur_game = 0;
  }
  v6 = (void *)cur_mission;
  if ( cur_mission )
  {
    Mission::~Mission((Mission *)cur_mission);
    operator delete(v6);
    cur_mission = 0;
  }
  num_flora_kinds = 0;
  v7 = flora_kinds;
  if ( flora_kinds )
  {
    v8 = *(_DWORD *)(flora_kinds - 4);
    if ( v8 )
    {
      v9 = 168 * v8;
      do
      {
        Flora_kind::~Flora_kind((Flora_kind *)(v7 - 168 + v9));
        v9 -= 168;
      }
      while ( v9 );
    }
    operator delete[]((void *)(v7 - 8));
    flora_kinds = 0;
  }
  v10 = mob_kinds;
  if ( mob_kinds )
  {
    v11 = *(_DWORD *)(mob_kinds - 4);
    if ( v11 )
    {
      v12 = 240 * v11;
      do
      {
        Mission_object_kind::~Mission_object_kind((Mission_object_kind *)(v10 - 240 + v12));
        v12 -= 240;
      }
      while ( v12 );
    }
    operator delete[]((void *)(v10 - 8));
    mob_kinds = 0;
  }
  v13 = game_menus;
  if ( game_menus )
  {
    v14 = *(_DWORD *)(game_menus - 4);
    if ( v14 )
    {
      v15 = 608 * v14;
      do
      {
        Game_menu::~Game_menu((Game_menu *)(v13 - 608 + v15));
        v15 -= 608;
      }
      while ( v15 );
    }
    operator delete[]((void *)(v13 - 8));
    game_menus = 0;
  }
  v16 = map_icons;
  if ( map_icons )
  {
    v17 = *(_DWORD *)(map_icons - 4);
    if ( v17 )
    {
      v18 = map_icons + 328 * v17;
      do
      {
        v19 = *(_DWORD *)(v18 - 8);
        if ( v19 )
        {
          v20 = *(_DWORD *)(v19 - 4);
          if ( v20 )
          {
            v21 = -176 * v20;
            v22 = (void **)(v19 + 176 * v20 - 172);
            do
            {
              if ( *v22 )
                operator delete[](*v22);
              rglString::~rglString((rglString *)(v22 + 3));
              v21 += 176;
              v22 -= 44;
            }
            while ( v21 );
          }
          operator delete[]((void *)(v19 - 8));
          *(_DWORD *)(v18 - 8) = 0;
        }
        rglString::~rglString((rglString *)(v18 - 180));
        rglString::~rglString((rglString *)(v18 - 328));
        v18 -= 328;
      }
      while ( v18 != v16 );
    }
    operator delete[]((void *)(v16 - 8));
    map_icons = 0;
  }
  v23 = item_kinds;
  if ( item_kinds )
  {
    v24 = *(_DWORD *)(item_kinds - 4);
    if ( v24 )
    {
      v25 = 3120 * v24;
      do
      {
        Item_kind::~Item_kind((Item_kind *)(v23 - 3120 + v25));
        v25 -= 3120;
      }
      while ( v25 );
    }
    operator delete[]((void *)(v23 - 8));
    item_kinds = 0;
  }
  v26 = mission_templates;
  if ( mission_templates )
  {
    v27 = *(_DWORD *)(mission_templates - 4);
    if ( v27 )
    {
      v28 = 472 * v27;
      do
      {
        Mission_template::~Mission_template((Mission_template *)(v26 - 472 + v28));
        v28 -= 472;
      }
      while ( v28 );
    }
    operator delete[]((void *)(v26 - 8));
    mission_templates = 0;
  }
  v29 = party_templates;
  if ( party_templates )
  {
    v30 = *(_DWORD *)(party_templates - 4);
    if ( v30 )
    {
      v31 = 0;
      v32 = party_templates + 432 * v30;
      v33 = 432 * v30;
      v34 = v32 - 432;
      v35 = v32 - 16;
      v36 = v32 - 288;
      do
      {
        v37 = *(void **)(v35 + v31);
        if ( v37 )
          operator delete(v37);
        rglString::~rglString((rglString *)(v36 + v31));
        rglString::~rglString((rglString *)(v34 + v31));
        v31 -= 432;
      }
      while ( v33 + v31 );
    }
    operator delete[]((void *)(v29 - 8));
    party_templates = 0;
  }
  v38 = game_postfx_params;
  if ( game_postfx_params )
  {
    v39 = *(_DWORD *)(game_postfx_params - 4);
    if ( v39 )
    {
      v40 = 200 * v39;
      do
      {
        rglString::~rglString((rglString *)(v38 - 200 + v40));
        v40 -= 200;
      }
      while ( v40 );
    }
    operator delete[]((void *)(v38 - 8));
    game_postfx_params = 0;
  }
  rglString::operator=(dword_3E6084, mod_dir);
  v41 = tableau_manager;
  v42 = dword_7BABAC;
  if ( dword_7BABAC != tableau_manager )
  {
    v43 = 0;
    do
    {
      v44 = (_DWORD *)(v41 + 356 * v43);
      v45 = 0;
      v47 = v44 + 85;
      v46 = v44[85];
      v49 = v44 + 86;
      v48 = v44[86];
      if ( v48 != v46 )
      {
        do
        {
          *(_DWORD *)(*(_DWORD *)(v46 + 4 * v45) + 364) = 0;
          rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)(*v47 + 4 * v45));
          v46 = *v47;
          ++v45;
          v48 = *v47;
        }
        while ( v45 < (*v49 - *v47) >> 2 );
      }
      ++v43;
      *v49 = v48;
      v44[88] = 0;
      v41 = tableau_manager;
      v42 = dword_7BABAC;
    }
    while ( v43 < -96516119 * ((dword_7BABAC - tableau_manager) >> 2) );
    if ( dword_7BABAC != tableau_manager )
    {
      v50 = (Tableau_material *)tableau_manager;
      do
      {
        Tableau_material::~Tableau_material(v50);
        v50 = (Tableau_material *)((char *)v50 + 356);
      }
      while ( (Tableau_material *)v42 != v50 );
      v42 = v41;
    }
  }
  dword_7BABAC = v42;
  dword_7BABB8 = dword_7BABB4;
  if ( HIDWORD(rgl_shadow_map) )
  {
    rglResource_manager::return_depth_stencil_surface((int)rgl_rm, SHIDWORD(rgl_shadow_map));
    HIDWORD(rgl_shadow_map) = 0;
  }
  if ( LODWORD(rgl_shadow_map) )
  {
    rglResource_manager::return_render_target_material((int)rgl_rm, SLODWORD(rgl_shadow_map));
    LODWORD(rgl_shadow_map) = 0;
  }
  rglRenderer::return_postFX_nodes_rt((rglRenderer *)rgl_renderer);
  v51 = 0;
  dword_3E5A9C = 0;
  dword_3E5A98 = 0;
  rglGraphics_context::reset_render_state((rglGraphics_context *)&rgl_gc);
  rglResource_manager::reset((rglResource_manager *)rgl_rm);
  rglSound_manager::reset((int)&rgl_sound_manager);
  rglString::operator=(dword_3E5FF4, mod_dir);
  rglString::operator=(dword_3E6084, dword_3E5FF4);
  do
  {
    v52 = &language_manager[3 * v51];
    v55 = (rglString *)v52[10714];
    v53 = (rglString **)(v52 + 10714);
    v54 = v55;
    v56 = *(v53 - 1);
    v57 = v56;
    if ( v55 != v56 )
    {
      do
      {
        rglString::~rglString(v57);
        v57 = (rglString *)((char *)v57 + 144);
      }
      while ( v54 != v57 );
    }
    *v53 = v56;
    v58 = (rglString **)&language_manager[3 * v51];
    v59 = *v58;
    v62 = v58[1];
    v60 = v58 + 1;
    v61 = v62;
    for ( i = v59; v61 != i; i = (rglString *)((char *)i + 144) )
      rglString::~rglString(i);
    *v60 = v59;
    v64 = &language_manager[3 * v51];
    v67 = (rglString *)v64[21427];
    v65 = (rglString **)(v64 + 21427);
    v66 = v67;
    v68 = *(v65 - 1);
    v69 = v68;
    if ( v67 != v68 )
    {
      do
      {
        rglString::~rglString(v69);
        v69 = (rglString *)((char *)v69 + 144);
      }
      while ( v66 != v69 );
    }
    ++v51;
    *v65 = v68;
  }
  while ( v51 != 3571 );
  v70 = 0;
  byte_44F2C0 = 0;
  rglString::rglString((rglString *)v98, patch_folder_path);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)v98);
  rglString::~rglString((rglString *)v98);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)mod_dir);
  v71 = (_DWORD *)rgl_default_font;
  if ( rgl_default_font )
  {
    if ( *(_DWORD *)(rgl_default_font + 84) )
    {
      v72 = *(_DWORD **)(rgl_default_font + 76);
      if ( v72 != *(_DWORD **)(rgl_default_font + 72) )
      {
        v73 = 0;
        v72 = *(_DWORD **)(rgl_default_font + 72);
        do
        {
          v74 = (_DWORD *)v72[v73];
          if ( v74 )
          {
            do
            {
              v75 = (_DWORD *)*v74;
              operator delete(v74);
              v74 = v75;
            }
            while ( v75 );
            v72 = (_DWORD *)v71[18];
          }
          v72[v73++] = 0;
          v72 = (_DWORD *)v71[18];
        }
        while ( v73 < (v71[19] - (int)v72) >> 2 );
      }
      v71[21] = 0;
    }
    else
    {
      v72 = *(_DWORD **)(rgl_default_font + 72);
    }
    if ( v72 )
      operator delete(v72);
    operator delete(v71);
    rgl_default_font = 0;
  }
  v76 = operator new(0x385Cu);
  *(_QWORD *)(v76 + 52) = 0;
  *(_QWORD *)(v76 + 60) = 0;
  *(_QWORD *)(v76 + 40) = 0;
  *(_QWORD *)(v76 + 48) = 0;
  __gnu_cxx::hash_map<int,rglSymbol_data,__gnu_cxx::hash<int>,std::equal_to<int>,std::allocator<rglSymbol_data>>::hash_map(v76 + 68);
  do
  {
    v77 = (_QWORD *)(v76 + 88 + v70);
    v70 += 28;
    *v77 = 0;
    v77[1] = 0;
    v77 = (_QWORD *)((char *)v77 + 12);
    *v77 = 0;
    v77[1] = 0;
  }
  while ( v70 != 14336 );
  *(_DWORD *)(v76 + 14424) = 1065353216;
  rgl_default_font = v76;
  if ( rglString::operator==((int)&unk_44F230, "cns") )
  {
    v78 = 0.65;
  }
  else if ( rglString::operator==((int)&unk_44F230, "cnt") )
  {
    v78 = 0.3;
  }
  else
  {
    v78 = 1.0;
    if ( rglString::operator==((int)&unk_44F230, "ja") )
      v78 = 0.5;
  }
  *(float *)(rgl_default_font + 14424) = v78;
  rglString::rglString((rglString *)v97, "Data/languages/");
  rglString::rglString((rglString *)v96, (const rglString *)&unk_44F230);
  rglString::append((rglString *)v97, (const rglString *)v96);
  rglString::~rglString((rglString *)v96);
  rglString::rglString((rglString *)v95, "/font_data.xml");
  rglString::append((rglString *)v97, (const rglString *)v95);
  rglString::~rglString((rglString *)v95);
  v79 = (rglFont *)rgl_default_font;
  rglString::rglString((rglString *)v94, "Data/font_data.xml");
  rglFont::read_font_data(v79, (const rglString *)mod_dir, (const rglString *)v97, (const rglString *)v94);
  rglString::~rglString((rglString *)v94);
  v80 = (Mission *)operator new(0x56648u);
  Mission::Mission(v80);
  v81 = 0;
  cur_mission = (int)v80;
  do
  {
    rglString::rglString((rglString *)v93, "Resource/");
    v82 = off_3D0DF8[v81];
    rglString::rglString((rglString *)v92, v82);
    rglString::append((rglString *)v93, (const rglString *)v92);
    rglString::~rglString((rglString *)v92);
    rglString::rglString((rglString *)v91, ".brf");
    rglString::append((rglString *)v93, (const rglString *)v91);
    rglString::~rglString((rglString *)v91);
    v83 = rglString::char_p((rglString *)v93);
    byte_2787008 = 0;
    v84 = rglString::char_p((rglString *)mod_dir);
    strncpy(&byte_2787008, v84, 0xFFu);
    strncat(&byte_2787008, v83, 0xFFu);
    if ( stat(&byte_2787008, &buf) == -1 )
    {
      if ( *(_DWORD *)_errno() == 2 )
      {
        rglString::rglString((rglString *)v89, off_3D0DF8[v81]);
        rglResource_manager::process_stream((rglResource_manager *)rgl_rm, (const rglString *)v89, 0, 0);
        v85 = (rglString *)v89;
        goto LABEL_110;
      }
      v82 = off_3D0DF8[v81];
    }
    rglString::rglString((rglString *)v90, v82);
    rglResource_manager::process_stream((rglResource_manager *)rgl_rm, (const rglString *)v90, 1, 0);
    v85 = (rglString *)v90;
LABEL_110:
    rglString::~rglString(v85);
    rglString::~rglString((rglString *)v93);
    ++v81;
  }
  while ( v81 != 5 );
  std::vector<rglTexture *>::operator=(&dword_3E6118, &dword_3E5F30);
  v88 = -1;
  rglResource_manager::init_resources((rglResource_manager *)rgl_rm, 1, (const rglString *)mod_dir, &v88);
  finish_directx_calls();
  __dmb(0xBu);
  do
    v86 = __ldrex(directx_cs);
  while ( __strex(v86 + 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
  rglString::~rglString((rglString *)v97);
  return _stack_chk_guard;
}
