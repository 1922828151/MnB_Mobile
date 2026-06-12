/*
 * func-name: _Z31application_load_game_variablesb
 * func-address: 0x259f6c
 * export-type: decompile
 * callers: 0x25ec88
 * callees: 0x512bc, 0x12e458, 0x20ddf0, 0x20df1c, 0x21ada0, 0x24feec
 */

int __fastcall application_load_game_variables(int a1)
{
  int v2; // r1
  bool v4; // [sp+3h] [bp-ADh] BYREF
  int v5; // [sp+4h] [bp-ACh] BYREF
  _BYTE v6[148]; // [sp+8h] [bp-A8h] BYREF

  if ( dword_4511BC || a1 == 1 )
  {
    Application::load_game_variables((Application *)dword_4511BC);
    if ( !a1 )
    {
      v2 = dword_7BAB74;
      if ( dword_7BAB74 == dword_7BAB78 )
        v2 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
      Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(v2 - 4));
      rglString::rglString((rglString *)v6, "Menu variables are loaded...");
      v5 = -65536;
      v4 = 0;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v6, &v5, &v4);
      rglString::~rglString((rglString *)v6);
    }
  }
  return _stack_chk_guard;
}
