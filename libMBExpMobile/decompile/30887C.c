/*
 * func-name: _ZN13Escape_window5checkEf
 * func-address: 0x30887c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c70, 0x127690, 0x12e458, 0x1a0a30, 0x1aef20, 0x20ddf0, 0x20df1c, 0x21ada0, 0x260014, 0x275504, 0x352e0c
 */

int __fastcall Escape_window::check(Escape_window *this, float a2)
{
  const float *v3; // r1
  int v4; // r0
  void *v5; // r4
  int v6; // r1
  int v7; // r0
  char *text; // r0
  int v9; // r0
  int v11; // [sp+4h] [bp-B4h] BYREF
  bool v12[147]; // [sp+8h] [bp-B0h] BYREF
  bool v13; // [sp+9Bh] [bp-1Dh] BYREF

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 5u);
  Presentation_container::tick((Escape_window *)((char *)this + 448), v3);
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 127) + 92))(*((_DWORD *)this + 127), 0x10000) )
  {
    Game::update_average_difficulty_rating((Game *)cur_game);
    save_current_game(-1, 0);
LABEL_6:
    v5 = (void *)cur_game;
    if ( cur_game )
    {
      Game::~Game((Game *)cur_game);
      operator delete(v5);
      cur_game = 0;
    }
    v6 = 4;
    goto LABEL_25;
  }
  v4 = *((_DWORD *)this + 131);
  if ( v4 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 92))(v4, 0x10000) == 1 )
  {
    Game::update_average_difficulty_rating((Game *)cur_game);
    goto LABEL_6;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 128) + 92))(*((_DWORD *)this + 128), 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB10 + 24) = 5;
    v6 = 13;
LABEL_25:
    Game_screen::set_active_window((Game_screen *)game_screen, v6);
    return _stack_chk_guard;
  }
  v7 = *((_DWORD *)this + 129);
  if ( v7 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 92))(v7, 0x10000) == 1 )
  {
    save_current_game(-1, 0);
    rglString::rglString((rglString *)v12, "ui_game_saved");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v12);
    v11 = -1;
    v13 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, &v11, &v13);
    rglString::~rglString((rglString *)v12);
    v6 = *((_DWORD *)this + 6);
    goto LABEL_25;
  }
  v9 = *((_DWORD *)this + 130);
  if ( v9 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 92))(v9, 0x10000) == 1 )
  {
    *(_DWORD *)(dword_7BAB1C + 24) = 5;
    v6 = 16;
    goto LABEL_25;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 126) + 92))(*((_DWORD *)this + 126), 0x10000)
    || rgl_keys[0] && !dword_44FEA8
    || !dword_44FC2C && dword_45002C
    || dword_44FAB8 && !dword_44FEB8 )
  {
    v6 = *((_DWORD *)this + 6);
    goto LABEL_25;
  }
  return _stack_chk_guard;
}
