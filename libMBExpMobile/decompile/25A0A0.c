/*
 * func-name: _Z35application_load_language_csv_filesv
 * func-address: 0x25a0a0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x12e458, 0x20ddf0, 0x20df1c, 0x21ada0, 0x25281c
 */

int application_load_language_csv_files(void)
{
  int v0; // r1
  bool v2; // [sp+3h] [bp-ADh] BYREF
  int v3; // [sp+4h] [bp-ACh] BYREF
  _BYTE v4[148]; // [sp+8h] [bp-A8h] BYREF

  Application::load_language_csv_files(_stack_chk_guard);
  v0 = dword_7BAB74;
  if ( dword_7BAB74 == dword_7BAB78 )
    v0 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
  Game_screen::set_active_window((Game_screen *)game_screen, *(_DWORD *)(v0 - 4));
  rglString::rglString((rglString *)v4, "Language files are loaded...");
  v3 = -65536;
  v2 = 0;
  rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v4, &v3, &v2);
  rglString::~rglString((rglString *)v4);
  return _stack_chk_guard;
}
