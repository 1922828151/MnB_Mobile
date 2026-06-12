/*
 * func-name: _ZN4Game12finish_questEi
 * func-address: 0x1a376c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xcd7a0, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x21dd54
 */

int __fastcall Game::finish_quest(Game *this, int a2)
{
  int v2; // r0
  int v3; // r9
  int v4; // r2
  char *text; // r0
  const char *v6; // r7
  int v7; // r0
  unsigned int *v8; // r0
  unsigned int v9; // r1
  int v11; // [sp+8h] [bp-408h] BYREF
  int v12; // [sp+Ch] [bp-404h] BYREF
  int *v13[4]; // [sp+10h] [bp-400h] BYREF
  __int64 v14; // [sp+20h] [bp-3F0h]
  int v15; // [sp+2Ch] [bp-3E4h]
  int v16; // [sp+30h] [bp-3E0h]
  _BYTE v17[144]; // [sp+38h] [bp-3D8h] BYREF
  _BYTE v18[144]; // [sp+C8h] [bp-348h] BYREF
  char v19[148]; // [sp+158h] [bp-2B8h] BYREF
  char v20[512]; // [sp+1ECh] [bp-224h] BYREF

  v2 = *((_DWORD *)this + 20557);
  v3 = v2 + 3288 * a2;
  LOBYTE(v4) = *(_DWORD *)(v3 + 720);
  if ( (*(_DWORD *)(v3 + 720) & 2) != 0 || (*(_DWORD *)(v3 + 868) & 0x300) == 0x100 )
  {
    if ( (*(_DWORD *)(v3 + 868) & 0x800) == 0 )
    {
      rglString::rglString((rglString *)v19, (const rglString *)(v2 + 3288 * a2 + 576));
      rglString::rglString((rglString *)v18, "ui_quest_completed_value");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v18);
      v6 = (const char *)rglString::char_p((rglString *)text);
      v7 = rglString::char_p((rglString *)v19);
      rgl_snprintf(v20, 0x200u, v6, v7);
      rglString::~rglString((rglString *)v18);
      rglString::rglString((rglString *)v17, v20);
      rglWindow_manager::post_qued_msg_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v17, -3084088);
      rglString::~rglString((rglString *)v17);
      v13[0] = 0;
      v13[1] = (int *)-1;
      v11 = 0;
      v13[3] = 0;
      v14 = 0;
      v15 = 1065353216;
      v16 = 0;
      v13[2] = &dword_0 + 1;
      v12 = 3;
      Game_sounds::play_sound_code((int)game_sounds, &v12, v13, &v11);
      rglString::~rglString((rglString *)v19);
      v4 = *(_DWORD *)(v3 + 720);
    }
    v8 = (unsigned int *)(v3 + 868);
    if ( (v4 & 2) != 0 )
      v9 = 0;
    else
      v9 = *v8 & 0xFFFFFCFF | 0x200;
    *v8 = v9;
  }
  return _stack_chk_guard;
}
