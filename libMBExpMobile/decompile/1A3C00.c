/*
 * func-name: _ZN4Game12cancel_questEi
 * func-address: 0x1a3c00
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xcd7a0, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x21dd54
 */

int __fastcall Game::cancel_quest(Game *this, int a2)
{
  char *text; // r0
  const char *v3; // r7
  int v4; // r0
  int v6; // [sp+8h] [bp-408h] BYREF
  int v7; // [sp+Ch] [bp-404h] BYREF
  int *v8[4]; // [sp+10h] [bp-400h] BYREF
  __int64 v9; // [sp+20h] [bp-3F0h]
  int v10; // [sp+2Ch] [bp-3E4h]
  int v11; // [sp+30h] [bp-3E0h]
  _BYTE v12[144]; // [sp+38h] [bp-3D8h] BYREF
  _BYTE v13[144]; // [sp+C8h] [bp-348h] BYREF
  char v14[148]; // [sp+158h] [bp-2B8h] BYREF
  char v15[512]; // [sp+1ECh] [bp-224h] BYREF

  *(_DWORD *)(*((_DWORD *)this + 20557) + 3288 * a2 + 868) = 0;
  rglString::rglString((rglString *)v14, (const rglString *)(*((_DWORD *)this + 20557) + 3288 * a2 + 576));
  rglString::rglString((rglString *)v13, "ui_quest_cancelled_value");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v13);
  v3 = (const char *)rglString::char_p((rglString *)text);
  v4 = rglString::char_p((rglString *)v14);
  rgl_snprintf(v15, 0x200u, v3, v4);
  rglString::~rglString((rglString *)v13);
  rglString::rglString((rglString *)v12, v15);
  rglWindow_manager::post_qued_msg_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v12, -3137496);
  rglString::~rglString((rglString *)v12);
  v8[0] = 0;
  v8[1] = (int *)-1;
  v6 = 0;
  v8[3] = 0;
  v9 = 0;
  v10 = 1065353216;
  v11 = 0;
  v8[2] = &dword_0 + 1;
  v7 = 7;
  Game_sounds::play_sound_code((int)game_sounds, &v7, v8, &v6);
  rglString::~rglString((rglString *)v14);
  return _stack_chk_guard;
}
