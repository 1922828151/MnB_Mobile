/*
 * func-name: _Z16initialize_stuffPv
 * func-address: 0x2561d4
 * export-type: decompile
 * callers: 0xcb688
 * callees: 0x512bc, 0x514d8, 0x51574, 0x51c7c, 0xcc88c, 0xcc8d0, 0x1ceaf8, 0x20b97c, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x20e70c, 0x242d30, 0x251540, 0x256518, 0x2566cc, 0x256c6c
 */

int __fastcall initialize_stuff(void *a1)
{
  int v1; // r0
  int v2; // r0
  _BYTE v4[144]; // [sp+0h] [bp-3D8h] BYREF
  _BYTE v5[144]; // [sp+90h] [bp-348h] BYREF
  _BYTE v6[148]; // [sp+120h] [bp-2B8h] BYREF
  char dest[512]; // [sp+1B4h] [bp-224h] BYREF

  _android_log_print();
  _android_log_print();
  strcpy(dest, patch_folder_path);
  strcat(dest, "Modules/");
  rglString::operator=(mod_dir, dest);
  rglString::append((rglString *)mod_dir, (const rglString *)selected_module_name);
  rglString::rglString((rglString *)v6, "/");
  rglString::append((rglString *)mod_dir, (const rglString *)v6);
  rglString::~rglString((rglString *)v6);
  rglString::rglString((rglString *)v5, "en");
  Language_Manager::set_language(language_manager, v5, 0);
  rglString::~rglString((rglString *)v5);
  rglString::rglString((rglString *)v4, patch_folder_path);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)v4);
  rglString::~rglString((rglString *)v4);
  Game_keys::load_controls((Game_keys *)&game_keys);
  Multiplayer_profile_manager::load_state((Multiplayer_profile_manager *)multiplayer_data);
  main_thread_id = rgl_get_thread_id();
  if ( rgl_full_mode_activated )
  {
    if ( !byte_7B9114 )
      read_config_file();
  }
  else
  {
    byte_7B9114 = 0;
    read_config_file();
  }
  byte_44FAA2 = 1;
  (*(void (__fastcall **)(int *, int))(rgl_log + 96))(&rgl_log, 1);
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Starting new log file.\n");
  v1 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Version: ");
  v2 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v1 + 16))(v1, "1.158");
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 16))(v2, "\n");
  rglSound_manager::initialize(&rgl_sound_manager);
  DXUtil_Timer_Init();
  byte_2786EB9 = dword_4511B4 == 0;
  flt_2786DD0 = 1.0 / (float)SLODWORD(flt_4511B0);
  DXUtil_Timer(5);
  (*(void (__fastcall **)(int *, _DWORD))(application + 56))(&application, 0);
  rgl_need_to_reset_device = 1;
  return _stack_chk_guard;
}
