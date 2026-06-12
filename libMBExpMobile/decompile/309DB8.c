/*
 * func-name: _ZN14Loading_window7do_loadERiS0_R9rglString
 * func-address: 0x309db8
 * export-type: decompile
 * callers: 0x30986c
 * callees: 0x512bc, 0x519e8, 0x76c70, 0x1096f8, 0x142268, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x2131cc, 0x2136b8, 0x30a700, 0x30ace8, 0x30c1c8, 0x30c74c, 0x30d62c, 0x30d7e0, 0x30daa4, 0x317538, 0x34e5e0, 0x352b90, 0x352e0c
 */

int __fastcall Loading_window::do_load(Loading_window *this, int *a2, int *a3, rglString *a4)
{
  int v7; // r7
  int v8; // r0
  int v9; // r7
  char *v10; // r4
  FILE *v11; // r0
  int v12; // r8
  size_t v13; // r0
  int v14; // r7
  int v15; // r0
  rglString *v16; // r4
  const char *v17; // r1
  Game *v18; // r4
  int v19; // r4
  bool v20; // r0
  _QWORD *v21; // r1
  rglString *v22; // r4
  const char *v23; // r1
  int v24; // r6
  int v25; // r7
  int v26; // r0
  _DWORD *v27; // r4
  unsigned int v28; // r0
  unsigned int v29; // r1
  int v30; // r6
  int v31; // r7
  char *text; // r0
  int v33; // r1
  int *v34; // r4
  _DWORD *v35; // r5
  int v36; // r6
  int i; // r7
  unsigned __int8 *v38; // r0
  int v39; // r2
  char *v40; // r0
  char *v41; // r0
  char *v42; // r0
  char *v43; // r0
  char *v44; // r0
  char *v45; // r0
  char *v46; // r0
  int *v48; // [sp+Ch] [bp-5CCh]
  char v49; // [sp+10h] [bp-5C8h] BYREF
  _BYTE v50[144]; // [sp+A0h] [bp-538h] BYREF
  char v51; // [sp+130h] [bp-4A8h] BYREF
  _BYTE v52[144]; // [sp+1C0h] [bp-418h] BYREF
  int v53[36]; // [sp+250h] [bp-388h] BYREF
  char v54; // [sp+2E0h] [bp-2F8h] BYREF
  char v55; // [sp+370h] [bp-268h] BYREF
  int v56[36]; // [sp+400h] [bp-1D8h] BYREF
  char v57; // [sp+490h] [bp-148h] BYREF
  char v58; // [sp+520h] [bp-B8h] BYREF

  ++g_use_mt_message_handling;
  rglString::operator=(a4, "");
  v7 = 1;
  switch ( *a2 )
  {
    case 0:
      v8 = 1;
      if ( *((_DWORD *)this + 1) == 1 )
      {
        v48 = a2;
        v9 = operator new(0x13Cu);
        *(_DWORD *)v9 = off_3D1998;
        rglString::rglString((rglString *)(v9 + 4));
        rglString::rglString((rglString *)(v9 + 164));
        *(_BYTE *)(v9 + 152) = 0;
        *(_DWORD *)(v9 + 156) = 0;
        *(_BYTE *)(v9 + 312) = 1;
        *(_DWORD *)(v9 + 308) = 0;
        *(_DWORD *)(v9 + 148) = 0;
        *(_BYTE *)(v9 + 160) = 1;
        *(_DWORD *)v9 = off_3D3318;
        *((_DWORD *)this + 117) = v9;
        v10 = rglString::char_p((Loading_window *)((char *)this + 472));
        rglString::operator=((_DWORD *)(v9 + 4), v10);
        v11 = (FILE *)Curl_ssl_config_matches(v10, "rb");
        *(_DWORD *)(v9 + 308) = v11;
        v12 = v11 == 0;
        *(_BYTE *)(v9 + 312) = v12;
        if ( v11 )
        {
          v13 = rgl_file_size(v11);
          rglString::read_file(v9 + 164, *(FILE **)(v9 + 308), v13);
          fclose(*(FILE **)(v9 + 308));
          v12 = *(unsigned __int8 *)(v9 + 312);
        }
        if ( v12 )
          rgl_error("Unable to open found savegame!!!");
        v14 = *((_DWORD *)this + 117);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 64))(v14, (char *)this + 916);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 64))(v14, (char *)this + 912);
        *((_DWORD *)this + 230) = 0;
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 64))(v14, (char *)this + 920);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 56))(v14, (char *)this + 616);
        v15 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v14 + 56))(v14, (char *)this + 760);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v15 + 64))(v15, (char *)this + 904);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v14 + 84))(v14, (char *)this + 908);
        a2 = v48;
        file_version_no = *((_DWORD *)this + 228);
        v8 = *v48 + 1;
      }
      v16 = (rglString *)&v58;
      *a2 = v8;
      v17 = "ui_creating_game";
      goto LABEL_30;
    case 1:
      v18 = (Game *)operator new(0x198C0u);
      Game::Game(v18);
      cur_game = (int)v18;
      Game::reset(v18);
      v7 = 0;
      v19 = cur_game;
      v20 = (unsigned int)(*((_DWORD *)this + 1) - 2) < 3;
      *(_DWORD *)cur_game = *((_DWORD *)this + 231);
      *(_BYTE *)(v19 + 156) = v20;
      rglString::operator=((int *)(v19 + 160), selected_module_name);
      *(_DWORD *)(v19 + 1756) = 0;
      *(_DWORD *)(v19 + 1760) = 1;
      *(_DWORD *)(v19 + 1736) = 0;
      *(_DWORD *)(v19 + 1748) = 0;
      *(_BYTE *)(v19 + 1752) = 1;
      *(_DWORD *)(v19 + 1744) = 2;
      v21 = (_QWORD *)(v19 + 1768);
      v22 = (rglString *)&v57;
      *v21 = 0;
      v21[1] = 0;
      *(&stru_19228.st_info + cur_game) = 1;
      ++*a2;
      v23 = "ui_loading_setting_data";
      goto LABEL_37;
    case 2:
      Game::load_module_data((Game *)cur_game, dword_7BAC04);
      if ( *((_DWORD *)this + 1) == 1 )
      {
        v24 = *(_DWORD *)(cur_game + 82132);
        v25 = *(_DWORD *)(cur_game + 1756);
        rglString::rglString((rglString *)v56, (Loading_window *)((char *)this + 760));
        rglString::operator=((int *)(v24 + 4040 * v25 + 4), v56);
        rglString::~rglString((rglString *)v56);
        rglString::operator=((int *)(cur_game + 8), (int *)this + 154);
      }
      v16 = (rglString *)&v55;
      ++*a2;
      v17 = "ui_loading_savegame_file";
      goto LABEL_30;
    case 3:
      v26 = 4;
      if ( *((_DWORD *)this + 1) == 1 )
      {
        Game::load_state((Game *)cur_game, *((rglIO_Stream **)this + 117));
        (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 117) + 132))(*((_DWORD *)this + 117));
        v27 = (_DWORD *)*((_DWORD *)this + 117);
        if ( v27 )
        {
          *v27 = off_3D1998;
          rglString::~rglString((rglString *)(v27 + 41));
          rglString::~rglString((rglString *)(v27 + 1));
          operator delete(v27);
        }
        *((_DWORD *)this + 117) = 0;
        v26 = *a2 + 1;
      }
      v16 = (rglString *)&v54;
      *a2 = v26;
      v17 = "ui_loading_map_file";
      goto LABEL_30;
    case 4:
      v28 = *((_DWORD *)this + 1);
      if ( v28 <= 4 && v28 != 1 )
      {
        Game::start_new((Game *)cur_game);
        Network_manager::init_num_bits_required((Network_manager *)network_manager, v29);
        v28 = *((_DWORD *)this + 1);
        if ( v28 - 2 <= 2 )
        {
          v30 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
          v31 = *(_DWORD *)(cur_game + 1756);
          rglString::rglString((rglString *)v52, "ui_player");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v52);
          rglString::rglString((rglString *)v53, (const rglString *)text);
          rglString::operator=((int *)(v30 + 4040 * v31 + 4), v53);
          rglString::~rglString((rglString *)v53);
          rglString::~rglString((rglString *)v52);
          v28 = *((_DWORD *)this + 1);
        }
      }
      if ( v28 - 2 >= 3 )
        Game::load_map_data((Game *)cur_game);
      v34 = (int *)(cur_game + 82136);
      v33 = *(_DWORD *)(cur_game + 82136);
      if ( v33 >= 1 )
      {
        v35 = (_DWORD *)(cur_game + 82132);
        v36 = 0;
        for ( i = 0; i < v33; ++i )
        {
          v38 = (unsigned __int8 *)(*v35 + v36);
          v39 = v38[584];
          if ( (v39 & 0x10) == 0 )
          {
            Troop::equip_slots((Troop *)v38, -1, v39, 0, 0);
            v33 = *v34;
          }
          v36 += 4040;
        }
      }
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "load_map_data complete.\n");
      v16 = (rglString *)&v51;
      ++*a2;
      v17 = "ui_initializing_map";
LABEL_30:
      rglString::rglString(v16, v17);
      v40 = Language_Manager::get_text((Language_Manager *)language_manager, v16);
      v41 = rglString::char_p((rglString *)v40);
      rglString::operator=(a4, v41);
      rglString::~rglString(v16);
      v7 = 0;
      break;
    case 5:
      v42 = &byte_6;
      if ( (unsigned int)(*((_DWORD *)this + 1) - 2) >= 3 )
      {
        Game::init_map((Game *)&byte_6);
        v42 = (char *)(*a2 + 1);
      }
      *a2 = (int)v42;
      rglString::rglString((rglString *)v50, "ui_launching_game");
      v43 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v50);
      v44 = rglString::char_p((rglString *)v43);
      rglString::operator=(a4, v44);
      rglString::~rglString((rglString *)v50);
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Init_map complete.\n");
      v7 = 0;
      break;
    case 6:
      v7 = 0;
      dword_7B9464 = 0;
      dword_7B9594 = 0;
      dword_7B9588 = 0;
      dword_7B9460 = 0;
      dword_7B9458 = -1;
      cur_meta_mission[0] = -1;
      dword_7B9454 = -1;
      dword_7B958C = -1;
      dword_7B9590 = -1;
      dword_7B9474 = 0;
      dword_7B946C = 0;
      dword_7B945C = -1;
      dword_7B95A4 = -1;
      dword_7B95A8 = -1;
      dword_7B95AC = -1;
      dword_7B948C = 0;
      dword_7B95B8 = 0;
      dword_7B9710 = 0;
      dword_7B9714 = 0;
      byte_7B9718 = 0;
      byte_7B9490 = 0;
      (*(void (**)(void))(rgl_log + 16))();
      if ( (unsigned int)(*((_DWORD *)this + 1) - 2) >= 3 )
      {
        Game::launch((Game *)cur_game);
        byte_7B8D20 = 1;
      }
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "launch complete.\n");
      v22 = (rglString *)&v49;
      ++*a2;
      v23 = "ui_finished";
LABEL_37:
      rglString::rglString(v22, v23);
      v45 = Language_Manager::get_text((Language_Manager *)language_manager, v22);
      v46 = rglString::char_p((rglString *)v45);
      rglString::operator=(a4, v46);
      rglString::~rglString(v22);
      break;
    default:
      break;
  }
  if ( g_use_mt_message_handling >= 1 )
    --g_use_mt_message_handling;
  return v7;
}
