/*
 * func-name: sub_54060
 * func-address: 0x54060
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x51be0, 0xb2d00, 0xb3790, 0xcacdc, 0xccfc8, 0x107d64, 0x140210, 0x141678, 0x1bd1ec, 0x1e85ac, 0x20b3ac, 0x20ddcc, 0x266394, 0x336104, 0x337224, 0x3378f4, 0x337bc8, 0x352b90, 0x353c10, 0x388f90
 */

int sub_54060()
{
  int *v0; // r4
  int *v1; // r4
  char *v2; // r4
  char *v3; // r4
  int v4; // r6
  int i; // r7
  int *v6; // r4
  int v7; // r7
  int v8; // r4
  int v10; // [sp+0h] [bp-48h] BYREF

  sub_353C10(&unk_2786EE0);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_2786EE0, &_data_start);
  dword_2786EF0 = dword_3D9138;
  dword_2786EF4 = dword_3D9148;
  dword_2786EE4 = Network_common::get_num_bits_required_for_unsigned_amount(
                    (Network_common *)((char *)&elf_hash_nchain + 2),
                    dword_3D9138);
  Language_Manager::Language_Manager((Language_Manager *)&language_manager);
  _cxa_atexit((void (*)(void *))Language_Manager::~Language_Manager, &language_manager, &_data_start);
  rgl_debug = (int)off_3D1998;
  rglString::rglString((rglString *)&unk_44F704);
  rglString::rglString((rglString *)&unk_44F7A4);
  byte_44F798 = 0;
  dword_44F79C = 0;
  rgl_debug = (int)off_3D4488;
  dword_44F794 = 0;
  byte_44F7A0 = 0;
  _cxa_atexit((void (*)(void *))rglIO_text_stream::~rglIO_text_stream, &rgl_debug, &_data_start);
  rgl_debug_dx_copy = (int)off_3D1998;
  rglString::rglString((rglString *)&unk_44F838);
  rglString::rglString((rglString *)&unk_44F8D8);
  byte_44F8CC = 0;
  dword_44F8D0 = 0;
  rgl_debug_dx_copy = (int)off_3D4488;
  dword_44F8C8 = 0;
  byte_44F8D4 = 0;
  _cxa_atexit((void (*)(void *))rglIO_text_stream::~rglIO_text_stream, &rgl_debug_dx_copy, &_data_start);
  rgl_log = (int)off_3D1998;
  rglString::rglString((rglString *)&unk_44F96C);
  rglString::rglString((rglString *)&unk_44FA0C);
  byte_44FA00 = 0;
  dword_44FA04 = 0;
  byte_44FAA0 = 1;
  byte_44FAA1 = 0;
  dword_44F9FC = 0;
  byte_44FA08 = 0;
  byte_44FAA2 = 0;
  rgl_log = (int)off_3D1B18;
  _cxa_atexit((void (*)(void *))rglOutput_text_file_stream::~rglOutput_text_file_stream, &rgl_log, &_data_start);
  dword_4506A8 = 0;
  dword_450950 = 0;
  unk_450958 = *(_QWORD *)&rgl_cur_msec;
  unk_450960 = 0;
  dword_450968 = rgl_cur_msec;
  dword_45096C = dword_7B18B4;
  byte_450970 = 0;
  memset(&rgl_keys, 0, 0x400u);
  byte_4509B0 = 0;
  byte_4509B1 = 0;
  memset(&unk_4506BC, 0, 0x282u);
  *(_QWORD *)&flt_450940 = 0;
  *(_QWORD *)&flt_450948 = 0;
  *(_QWORD *)&dword_450984 = 0;
  *(_QWORD *)&flt_45098C = 0;
  unk_450974 = 0;
  *(_QWORD *)&dword_45097C = 0;
  dword_450994 = 0;
  dword_450998 = 0;
  word_4506AC = 1;
  dword_4506B0 = operator new(0x400u);
  dword_4506B4 = dword_4506B0;
  dword_4506B8 = dword_4506B0 + 1024;
  _cxa_atexit((void (*)(void *))rglKeys::~rglKeys, &rgl_keys, &_data_start);
  *(_QWORD *)&dword_450BB4 = 0;
  *(_QWORD *)algn_450BBC = 0;
  *(_QWORD *)&dword_450BA8 = 0;
  unk_450BB0 = 0;
  dword_450BDC = 0;
  dword_450BF8 = 0;
  dword_450C14 = 0;
  dword_450C30 = 0;
  dword_450C4C = 0;
  dword_450C68 = 0;
  dword_450C84 = 0;
  dword_450CA0 = 0;
  dword_450CBC = 0;
  dword_450CD8 = 0;
  dword_450CF4 = 0;
  dword_450D10 = 0;
  dword_450D2C = 0;
  dword_450D48 = 0;
  dword_450D64 = 0;
  dword_450D80 = 0;
  dword_450D9C = 0;
  dword_450DB8 = 0;
  dword_450DD4 = 0;
  dword_450DF0 = 0;
  dword_450E0C = 0;
  dword_450E28 = 0;
  dword_450E44 = 0;
  dword_450E60 = 0;
  dword_450E7C = 0;
  dword_450E98 = 0;
  dword_450EB4 = 0;
  dword_450ED0 = 0;
  dword_450EEC = 0;
  dword_450F08 = 0;
  dword_450F24 = 0;
  dword_450F40 = 0;
  dword_450F5C = 0;
  dword_450F78 = 0;
  dword_450F94 = 0;
  dword_450FB0 = 0;
  dword_450FCC = 0;
  dword_450FE8 = 0;
  dword_451004 = 0;
  dword_451020 = 0;
  dword_45103C = 0;
  dword_451058 = 0;
  dword_451074 = 0;
  dword_451090 = 0;
  dword_4510AC = 0;
  dword_4510C8 = 0;
  dword_4510E4 = 0;
  byte_4509CC = 0;
  byte_4509CD = 0;
  byte_450AA8 = 0;
  dword_450ACC = 1065353216;
  dword_450AD0 = 0;
  dword_450AD4 = 0;
  dword_450ADC = 0;
  dword_450AE0 = 1065353216;
  dword_450AE4 = 0;
  dword_450AEC = 0;
  dword_450AF0 = 0;
  dword_450AF4 = 1065353216;
  dword_450AD8 = 0;
  dword_450AE8 = 0;
  unk_450AF8 = 0;
  unk_450B00 = 0;
  dword_450B08 = 1065353216;
  unk_450B60 = 0;
  *(_QWORD *)algn_450B68 = 0;
  unk_450B50 = 0;
  unk_450B58 = 0;
  *(_QWORD *)&dword_450B40 = 0;
  unk_450B48 = 0;
  *(_QWORD *)&dword_450B30 = 0;
  *(_QWORD *)algn_450B38 = 0;
  *(_QWORD *)&dword_450B20 = 0;
  *(_QWORD *)&dword_450B28 = 0;
  unk_450B10 = 0;
  *(_QWORD *)&dword_450B18 = 0;
  dword_450B74 = 0;
  dword_450B70 = 0;
  _cxa_atexit((void (*)(void *))rglGraphics_context::~rglGraphics_context, &rgl_gc, &_data_start);
  rglConfig::set_default_variables((rglConfig *)&rgl_config);
  rgl_skel_body_manager = 0.0;
  dword_451260 = 0;
  _cxa_atexit((void (*)(void *))rglSkel_body_manager::~rglSkel_body_manager, &rgl_skel_body_manager, &_data_start);
  rglString::rglString((rglString *)&module_ini_options);
  Module_ini_options::reset_to_default((Module_ini_options *)&module_ini_options);
  _cxa_atexit((void (*)(void *))Module_ini_options::~Module_ini_options, &module_ini_options, &_data_start);
  rglPhysicsManager::rglPhysicsManager((rglPhysicsManager *)&rgl_physics_manager);
  _cxa_atexit((void (*)(void *))rglPhysicsManager::~rglPhysicsManager, &rgl_physics_manager, &_data_start);
  v0 = (int *)&module_info_ini;
  do
  {
    rglString::rglString((rglString *)v0);
    rglString::rglString((rglString *)(v0 + 36));
    v0 += 72;
  }
  while ( v0 != &dword_571490 );
  dword_571490 = 0;
  _cxa_atexit((void (*)(void *))rglIni_file::~rglIni_file, &module_info_ini, &_data_start);
  v1 = (int *)&compatibility_ini;
  do
  {
    rglString::rglString((rglString *)v1);
    rglString::rglString((rglString *)(v1 + 36));
    v1 += 72;
  }
  while ( v1 != &dword_691494 );
  dword_691494 = 0;
  _cxa_atexit((void (*)(void *))rglIni_file::~rglIni_file, &compatibility_ini, &_data_start);
  v2 = (char *)&game_variables_ini;
  do
  {
    rglString::rglString((rglString *)v2);
    rglString::rglString((rglString *)(v2 + 144));
    v2 += 288;
  }
  while ( v2 != (char *)&off_7B1498 );
  off_7B1498 = 0;
  _cxa_atexit((void (*)(void *))rglIni_file::~rglIni_file, &game_variables_ini, &_data_start);
  rglConfig::set_default_variables((rglConfig *)&temp_config);
  dword_7B1614 = 0;
  dbl_7B1618 = 0.0;
  unk_7B1644 = 0;
  unk_7B164C = 0;
  dword_7B1654 = 0;
  dword_7B1658 = 1065353216;
  dword_7B165C = -1;
  unk_7B1660 = 0;
  unk_7B1668 = 0;
  unk_7B1670 = 0;
  unk_7B1674 = 1065353216;
  unk_7B1678 = -1;
  dword_7B1744 = 1065353216;
  dword_7B1748 = 0;
  dword_7B174C = 0;
  dword_7B1754 = 0;
  dword_7B1758 = 1065353216;
  dword_7B175C = 0;
  dword_7B1764 = 0;
  dword_7B1768 = 0;
  dword_7B176C = 1065353216;
  dword_7B1774 = 0;
  dword_7B1778 = 0;
  dword_7B177C = 0;
  byte_7B167C = 1;
  byte_7B167D = 0;
  dword_7B1784 = -1082130432;
  dword_7B1788 = 1065353216;
  dword_7B178C = 1065353216;
  dword_7B1790 = -1082130432;
  dword_7B1794 = 1065353216;
  dword_7B1798 = 1148846080;
  rglCamera::compute_clip_planes((rglCamera *)&byte_7B167C);
  dword_7B17E8 = 0;
  dword_7B17EC = 0;
  dword_7B17F0 = 0;
  dword_7B1804 = 0;
  dword_7B1808 = 0;
  dword_7B180C = 0;
  dword_7B1814 = 0;
  dword_7B1818 = 0;
  dword_7B181C = 0;
  dword_7B17F8 = 1;
  dword_7B1624 = 0;
  dword_7B1634 = 0;
  dword_7B17E4 = 0;
  dword_7B17A8 = 0;
  dword_7B17A4 = 0;
  *(_QWORD *)&algn_7B17AF[1] = 0;
  *(_QWORD *)&algn_7B17AF[9] = 0;
  qword_7B17C0 = 0x3F8000003F800000LL;
  qword_7B17C8 = 0x3F8000003F800000LL;
  *(_QWORD *)algn_7B17D0 = 0x3F8000003F800000LL;
  *(_QWORD *)&algn_7B17D0[8] = 0x3F8000003F800000LL;
  dword_7B1628 = 0;
  dword_7B1810 = 0;
  dword_7B17E0 = 0;
  byte_7B17AC = 0;
  dword_7B1800 = 0;
  byte_7B17F5 = 0;
  byte_7B17AD = 0;
  byte_7B17AE = 0;
  byte_7B17FC = 1;
  byte_7B17FD = 1;
  rglRender_context::reset_rc((rglRender_context *)qword_7B1604);
  byte_7B1630 = 0;
  dword_7B1638 = 0;
  dword_7B163C = 0;
  dword_7B1824 = 0;
  dword_7B1640 = 0;
  dword_7B1820 = 0;
  qword_7B1604[0] = 0;
  qword_7B1604[1] = 0;
  dword_7B162C = -1;
  rgl_shadow_map = 0.0;
  dword_7B15F8 = 0;
  dword_7B18A8 = 0;
  _cxa_atexit((void (*)(void *))rglShadowmap::~rglShadowmap, &rgl_shadow_map, &_data_start);
  Basic_game::Basic_game((Basic_game *)&basic_game);
  _cxa_atexit((void (*)(void *))Basic_game::~Basic_game, &basic_game, &_data_start);
  dword_7B9464 = 0;
  dword_7B9594 = 0;
  dword_7B9588 = 0;
  dword_7B9460 = 0;
  dword_7B9458 = -1;
  cur_meta_mission = -1;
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
  memset(&game_keys, 255, 0x1A0u);
  rglSound_manager::rglSound_manager((rglSound_manager *)&rgl_sound_manager);
  _cxa_atexit((void (*)(void *))rglSound_manager::~rglSound_manager, &rgl_sound_manager, &_data_start);
  Game_screen::Game_screen((Game_screen *)&game_screen);
  _cxa_atexit((void (*)(void *))Game_screen::~Game_screen, &game_screen, &_data_start);
  presentation_manager = 0.0;
  _cxa_atexit((void (*)(void *))Presentation_manager::~Presentation_manager, &presentation_manager, &_data_start);
  *(_QWORD *)&tableau_manager = 0;
  unk_7BABB0 = 0;
  dword_7BABB8 = 0;
  dword_7BABBC = 0;
  _cxa_atexit((void (*)(void *))Tableau_manager::~Tableau_manager, &tableau_manager, &_data_start);
  _cxa_atexit((void (*)(void *))String_manager::~String_manager, &string_manager, &_data_start);
  script_manager = 0.0;
  _cxa_atexit((void (*)(void *))Script_manager::~Script_manager, &script_manager, &_data_start);
  Multiplayer_data::Multiplayer_data((Multiplayer_data *)&multiplayer_data);
  _cxa_atexit((void (*)(void *))Multiplayer_data::~Multiplayer_data, &multiplayer_data, &_data_start);
  v3 = (char *)&item_modifiers;
  map_valid_max = 50.0;
  flt_177873C = 50.0;
  map_valid_min = -50.0;
  flt_1778744 = -50.0;
  do
  {
    rglString::rglString((rglString *)v3);
    rglString::rglString((rglString *)(v3 + 144));
    v3 += 296;
  }
  while ( v3 != (char *)&rgl_full_mode_activated2 );
  v4 = 0;
  _cxa_atexit((void (*)(void *))sub_53F48, 0, &_data_start);
  actions = 0;
  _cxa_atexit((void (*)(void *))Action_set::~Action_set, &actions, &_data_start);
  Game_sounds::Game_sounds((Game_sounds *)&game_sounds);
  _cxa_atexit((void (*)(void *))Game_sounds::~Game_sounds, &game_sounds, &_data_start);
  rglString::rglString((rglString *)&rgl_selected_postfx_params);
  dword_177BE08 = 0;
  flt_177BE0C = 0.0;
  dbl_177BE10 = 0.00781250194;
  dword_177BE18 = 1065353216;
  dword_177BE1C = 1065353216;
  dbl_177BE20 = 0.0250000097;
  dword_177BE28 = 1066192077;
  dword_177BE2C = 1056964608;
  dbl_177BE30 = 0.00781250185;
  dbl_177BE38 = 0.00781250185;
  _cxa_atexit((void (*)(void *))rglPostFX_params::~rglPostFX_params, &rgl_selected_postfx_params, &_data_start);
  Terrain_generator::Terrain_generator((Terrain_generator *)&terrain_gen);
  _cxa_atexit((void (*)(void *))Terrain_generator::~Terrain_generator, &terrain_gen, &_data_start);
  rglString::rglString((rglString *)&ground_specs);
  rglString::rglString((rglString *)&unk_2731ADC);
  rglString::rglString((rglString *)&unk_2731B8C);
  rglString::rglString((rglString *)&unk_2731C3C);
  rglString::rglString((rglString *)&unk_2731CEC);
  rglString::rglString((rglString *)&unk_2731D9C);
  rglString::rglString((rglString *)&unk_2731E4C);
  rglString::rglString((rglString *)&unk_2731EFC);
  rglString::rglString((rglString *)&unk_2731FAC);
  rglString::rglString((rglString *)&unk_273205C);
  rglString::rglString((rglString *)&unk_273210C);
  _cxa_atexit((void (*)(void *))sub_53F94, 0, &_data_start);
  game_mesh_manager = 0.0;
  _cxa_atexit((void (*)(void *))Game_mesh_manager::~Game_mesh_manager, &game_mesh_manager, &_data_start);
  dword_27321E8 = 0;
  dword_27321EC = 0;
  dword_27321F0 = 0;
  memset(&unk_27322FC, 0, 0x180u);
  _cxa_atexit((void (*)(void *))Face_generator::~Face_generator, &face_gen, &_data_start);
  psys_manager = 0.0;
  _cxa_atexit((void (*)(void *))Particle_system_manager::~Particle_system_manager, &psys_manager, &_data_start);
  for ( i = 0; i != 159744; i += 156 )
    rglString::rglString((rglString *)((char *)&conversation_man + i + 52));
  do
  {
    rglString::rglString((rglString *)((char *)&conversation_man + v4 + 159796));
    v4 += 156;
  }
  while ( v4 != 159744 );
  rglString::rglString((rglString *)&unk_2780D20);
  dword_2732CF8 = 0;
  _cxa_atexit((void (*)(void *))Conversation_manager::~Conversation_manager, &conversation_man, &_data_start);
  v6 = (int *)&skills;
  do
  {
    rglString::rglString((rglString *)v6);
    rglString::rglString((rglString *)(v6 + 36));
    rglString::rglString((rglString *)(v6 + 72));
    v6 += 113;
  }
  while ( v6 != &map_icons );
  v7 = 0;
  _cxa_atexit((void (*)(void *))sub_5400C, 0, &_data_start);
  rglString::rglString((rglString *)&mod_dir);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &mod_dir, &_data_start);
  rglString::rglString((rglString *)&selected_module_name);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &selected_module_name, &_data_start);
  rglString::rglString((rglString *)&command_line_module_name);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &command_line_module_name, &_data_start);
  _cxa_atexit((void (*)(void *))rglCritical_section::~rglCritical_section, &directx_cs, &_data_start);
  _cxa_atexit((void (*)(void *))rglCritical_section::~rglCritical_section, &directx_buffer_cs, &_data_start);
  _cxa_atexit((void (*)(void *))rglCritical_section::~rglCritical_section, &using_call_vectors_cs, &_data_start);
  directx_calls = 0.0;
  dword_27859F8 = 0;
  _cxa_atexit((void (*)(void *))std::vector<directx_thread_call>::~vector, &directx_calls, &_data_start);
  sub_388F90(&dword_2786EE8, "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/", &v10);
  _cxa_atexit((void (*)(void *))sub_387424, &dword_2786EE8, &_data_start);
  Application::Application((Application *)&app);
  _cxa_atexit((void (*)(void *))Application::~Application, &app, &_data_start);
  edit_window_data = -1;
  unk_2786C24 = 0;
  dword_2786C28 = -1;
  CD3DApplication::CD3DApplication((CD3DApplication *)&application);
  application = (int)&off_3D4298;
  unk_2786EA8 = aM_15;
  unk_2786EAC = aMountBladeWarb_0;
  unk_2786EB0 = 400;
  unk_2786EB4 = 300;
  v8 = operator new(0x9C014u);
  do
  {
    rglString::rglString((rglString *)(v8 + 8 + v7));
    v7 += 156;
  }
  while ( v7 != 638976 );
  *(_DWORD *)(v8 + 638984) = 0;
  *(_DWORD *)((char *)&loc_9C00C + v8) = 0;
  dword_2786EBC = v8;
  *(_DWORD *)(v8 + 638992) = 0;
  rgl_HLSL_mode = 1;
  return _cxa_atexit((void (*)(void *))CMyD3DApplication::~CMyD3DApplication, &application, &_data_start);
}
