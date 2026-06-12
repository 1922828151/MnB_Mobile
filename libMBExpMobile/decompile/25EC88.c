/*
 * func-name: _ZN11Game_window19handle_common_inputEv
 * func-address: 0x25ec88
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x512bc, 0x12e458, 0x20ddf0, 0x20df1c, 0x21ada0, 0x24a090, 0x25281c, 0x259f6c
 */

int __fastcall Game_window::handle_common_input(Game_window *this)
{
  char v1; // r3
  bool v2; // zf
  bool v3; // zf
  Application *game_variables; // r0
  int v5; // r0
  bool v7; // [sp+3h] [bp-ADh] BYREF
  int v8; // [sp+4h] [bp-ACh] BYREF
  _BYTE v9[148]; // [sp+8h] [bp-A8h] BYREF

  v1 = rgl_keys[0];
  if ( rgl_keys[0] )
    v1 = 1;
  if ( ((unsigned __int8)v1 & (dword_44FEA8 == 0)) == 0 )
  {
    v2 = dword_4511BC == 0;
    if ( dword_4511BC )
      v2 = rgl_keys[0] == 0;
    if ( !v2 )
    {
      v3 = dword_44FB70 == 0;
      if ( dword_44FB70 )
        v3 = qword_44FB94 == 0;
      if ( !v3 && !dword_44FF70 )
      {
        game_variables = (Application *)application_load_game_variables(0);
        Application::load_language_csv_files(game_variables);
        v5 = dword_7BAB74;
        if ( dword_7BAB74 == dword_7BAB78 )
          v5 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
        Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(v5 - 4));
        rglString::rglString((rglString *)v9, "Language files are loaded...");
        v8 = -65536;
        v7 = 0;
        rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v9, &v8, &v7);
        rglString::~rglString((rglString *)v9);
        application_load_skyboxes(0);
      }
    }
  }
  return _stack_chk_guard;
}
