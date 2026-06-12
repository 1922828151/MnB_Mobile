/*
 * func-name: _ZN11Application12FinalCleanupEv
 * func-address: 0x259078
 * export-type: decompile
 * callers: 0x2571d0, 0x259068
 * callees: 0x519e8, 0xb32fc, 0xd01b4, 0xdc354, 0x147ff0, 0x152be8, 0x1aef20, 0x1ceb2c, 0x20d3c0, 0x20df1c, 0x2430e4, 0x24966c, 0x24df5c, 0x25d5c8, 0x265bb0, 0x266b24, 0x2675c4, 0x2676a8, 0x352dec, 0x352e0c
 */

int __fastcall Application::FinalCleanup(Application *this)
{
  int v1; // r0
  FILE *v2; // r5
  void *v3; // r4
  void *v4; // r4
  int v5; // r4
  int v6; // r0
  int v7; // r5
  int v8; // r4
  int v9; // r0
  int v10; // r5
  int v11; // r5
  int v12; // r0
  int v13; // r6
  int v14; // r4
  int v15; // r4
  int v16; // r0
  int v17; // r5
  int v18; // r4
  int v19; // r0
  int v20; // r6
  int v21; // r4
  int v22; // r0
  int v23; // r5
  int v24; // r5
  int v25; // r0
  int v26; // r7
  int v27; // r8
  int v28; // r0
  int v29; // r9
  void **v30; // r10
  int v31; // r8
  int v32; // r0
  int v33; // r5
  int v34; // r1
  int v35; // r9
  int v36; // r6
  int v37; // r7
  int v38; // r4
  void *v39; // r0
  int v40; // r4
  int v41; // r5
  int v42; // r0
  int v43; // r6
  int v44; // r0
  _DWORD *v45; // r4
  _DWORD *v46; // r0
  unsigned int v47; // r5
  _DWORD *v48; // r1
  _DWORD *v49; // r7

  rglSound_manager::close(&rgl_sound_manager);
  v1 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\nFrame# :");
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)v1 + 28))(v1, &dword_3DA028);
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\nSaving options... ");
  v2 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "w");
  rglConfig::write((int)&rgl_config, v2);
  fclose(v2);
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "OK!\n");
  if ( cur_mission )
  {
    Mission::clear_mission_physics((Mission *)cur_mission);
    rglStable_vector<Agent>::clear(cur_mission + 4);
    *(_DWORD *)(cur_mission + 120) = -1;
  }
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Exiting network manager... ");
  if ( Network_manager::network_thread_active((Network_manager *)network_manager) )
  {
    Network_manager::stop_network_and_server_search((int)network_manager);
    rgl_wait_for_thread_exit(dword_3D97A0);
  }
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "OK!\n");
  v3 = (void *)cur_game;
  if ( cur_game )
  {
    Game::~Game((Game *)cur_game);
    operator delete(v3);
    cur_game = 0;
  }
  v4 = (void *)cur_mission;
  if ( cur_mission )
  {
    Mission::~Mission((Mission *)cur_mission);
    operator delete(v4);
    cur_mission = 0;
  }
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Deleting resources... ");
  if ( byte_3D9770 )
    mbnet_deinitialize();
  v5 = item_kinds;
  if ( item_kinds )
  {
    v6 = *(_DWORD *)(item_kinds - 4);
    if ( v6 )
    {
      v7 = 3120 * v6;
      do
      {
        Item_kind::~Item_kind((Item_kind *)(v5 - 3120 + v7));
        v7 -= 3120;
      }
      while ( v7 );
    }
    operator delete[]((void *)(v5 - 8));
  }
  v8 = game_menus;
  if ( game_menus )
  {
    v9 = *(_DWORD *)(game_menus - 4);
    if ( v9 )
    {
      v10 = 608 * v9;
      do
      {
        Game_menu::~Game_menu((Game_menu *)(v8 - 608 + v10));
        v10 -= 608;
      }
      while ( v10 );
    }
    operator delete[]((void *)(v8 - 8));
  }
  v11 = skyboxes;
  if ( skyboxes )
  {
    v12 = *(_DWORD *)(skyboxes - 4);
    if ( v12 )
    {
      v13 = -348 * v12;
      v14 = skyboxes + 348 * v12 - 348;
      do
      {
        rglString::~rglString((rglString *)(v14 + 160));
        rglString::~rglString((rglString *)v14);
        v13 += 348;
        v14 -= 348;
      }
      while ( v13 );
    }
    operator delete[]((void *)(v11 - 8));
  }
  v15 = mission_templates;
  if ( mission_templates )
  {
    v16 = *(_DWORD *)(mission_templates - 4);
    if ( v16 )
    {
      v17 = 472 * v16;
      do
      {
        Mission_template::~Mission_template((Mission_template *)(v15 - 472 + v17));
        v17 -= 472;
      }
      while ( v17 );
    }
    operator delete[]((void *)(v15 - 8));
  }
  v18 = mob_kinds;
  if ( mob_kinds )
  {
    v19 = *(_DWORD *)(mob_kinds - 4);
    if ( v19 )
    {
      v20 = 240 * v19;
      do
      {
        Mission_object_kind::~Mission_object_kind((Mission_object_kind *)(v18 - 240 + v20));
        v20 -= 240;
      }
      while ( v20 );
    }
    operator delete[]((void *)(v18 - 8));
  }
  v21 = flora_kinds;
  if ( flora_kinds )
  {
    v22 = *(_DWORD *)(flora_kinds - 4);
    if ( v22 )
    {
      v23 = 168 * v22;
      do
      {
        Flora_kind::~Flora_kind((Flora_kind *)(v21 - 168 + v23));
        v23 -= 168;
      }
      while ( v23 );
    }
    operator delete[]((void *)(v21 - 8));
  }
  v24 = map_icons;
  if ( map_icons )
  {
    v25 = *(_DWORD *)(map_icons - 4);
    if ( v25 )
    {
      v26 = map_icons + 328 * v25;
      do
      {
        v27 = *(_DWORD *)(v26 - 8);
        if ( v27 )
        {
          v28 = *(_DWORD *)(v27 - 4);
          if ( v28 )
          {
            v29 = -176 * v28;
            v30 = (void **)(v27 + 176 * v28 - 172);
            do
            {
              if ( *v30 )
                operator delete[](*v30);
              rglString::~rglString((rglString *)(v30 + 3));
              v29 += 176;
              v30 -= 44;
            }
            while ( v29 );
          }
          operator delete[]((void *)(v27 - 8));
          *(_DWORD *)(v26 - 8) = 0;
        }
        rglString::~rglString((rglString *)(v26 - 180));
        rglString::~rglString((rglString *)(v26 - 328));
        v26 -= 328;
      }
      while ( v26 != v24 );
    }
    operator delete[]((void *)(v24 - 8));
  }
  v31 = party_templates;
  if ( party_templates )
  {
    v32 = *(_DWORD *)(party_templates - 4);
    if ( v32 )
    {
      v33 = 0;
      v34 = party_templates + 432 * v32;
      v35 = 432 * v32;
      v36 = v34 - 432;
      v37 = v34 - 16;
      v38 = v34 - 288;
      do
      {
        v39 = *(void **)(v37 + v33);
        if ( v39 )
          operator delete(v39);
        rglString::~rglString((rglString *)(v38 + v33));
        rglString::~rglString((rglString *)(v36 + v33));
        v33 -= 432;
      }
      while ( v35 + v33 );
    }
    operator delete[]((void *)(v31 - 8));
  }
  v40 = 0;
  v41 = game_postfx_params;
  if ( game_postfx_params )
  {
    v42 = *(_DWORD *)(game_postfx_params - 4);
    if ( v42 )
    {
      v43 = 200 * v42;
      do
      {
        rglString::~rglString((rglString *)(v41 - 200 + v43));
        v43 -= 200;
      }
      while ( v43 );
    }
    operator delete[]((void *)(v41 - 8));
  }
  do
  {
    v44 = *(_DWORD *)&game_screen[4 * v40 + 4];
    if ( v44 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v44 + 4))(v44);
      *(_DWORD *)&game_screen[4 * v40 + 4] = 0;
    }
    ++v40;
  }
  while ( v40 != 32 );
  v45 = (_DWORD *)rgl_default_font;
  if ( rgl_default_font )
  {
    if ( *(_DWORD *)(rgl_default_font + 84) )
    {
      v46 = *(_DWORD **)(rgl_default_font + 76);
      if ( v46 != *(_DWORD **)(rgl_default_font + 72) )
      {
        v47 = 0;
        v46 = *(_DWORD **)(rgl_default_font + 72);
        do
        {
          v48 = (_DWORD *)v46[v47];
          if ( v48 )
          {
            do
            {
              v49 = (_DWORD *)*v48;
              operator delete(v48);
              v48 = v49;
            }
            while ( v49 );
            v46 = (_DWORD *)v45[18];
          }
          v46[v47++] = 0;
          v46 = (_DWORD *)v45[18];
        }
        while ( v47 < (v45[19] - (int)v46) >> 2 );
      }
      v45[21] = 0;
    }
    else
    {
      v46 = *(_DWORD **)(rgl_default_font + 72);
    }
    if ( v46 )
      operator delete(v46);
    operator delete(v45);
  }
  return (*(int (**)(void))(rgl_log + 16))();
}
