/*
 * func-name: _ZN4Game11start_questEii
 * func-address: 0x1a3564
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x51de4, 0x76c44, 0x76c70, 0xcd7a0, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Game::start_quest(Game *this, int a2, int a3)
{
  _BYTE *v3; // r0
  _DWORD *v4; // r9
  char *text; // r0
  const char *v6; // r7
  int v7; // r0
  int v9; // [sp+0h] [bp-410h] BYREF
  int v10; // [sp+4h] [bp-40Ch] BYREF
  int *v11[4]; // [sp+8h] [bp-408h] BYREF
  __int64 v12; // [sp+18h] [bp-3F8h]
  int v13; // [sp+24h] [bp-3ECh]
  int v14; // [sp+28h] [bp-3E8h]
  bool v15; // [sp+33h] [bp-3DDh] BYREF
  int v16; // [sp+34h] [bp-3DCh] BYREF
  _BYTE v17[144]; // [sp+38h] [bp-3D8h] BYREF
  _BYTE v18[144]; // [sp+C8h] [bp-348h] BYREF
  char v19[148]; // [sp+158h] [bp-2B8h] BYREF
  char v20[512]; // [sp+1ECh] [bp-224h] BYREF

  *(_DWORD *)(*((_DWORD *)this + 20557) + 3288 * a2 + 3260) = a3;
  *(float *)(*((_DWORD *)this + 20557) + 3288 * a2 + 3264) = (float)(rgl_cur_msec[*((_DWORD *)this + 20700)]
                                                                   - *((_QWORD *)this + 10351))
                                                           / 100000.0;
  v3 = (_BYTE *)(*((_DWORD *)this + 20557) + 3288 * a2);
  v4 = v3 + 868;
  if ( (v3[720] & 2) != 0 || (v3[869] & 1) == 0 )
  {
    rglString::rglString((rglString *)v19, (const rglString *)(v3 + 576));
    rglString::rglString((rglString *)v18, "ui_new_quest_taken");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v18);
    v6 = (const char *)rglString::char_p((rglString *)text);
    v7 = rglString::char_p((rglString *)v19);
    rgl_snprintf(v20, 0x200u, v6, v7);
    rglString::~rglString((rglString *)v18);
    rglString::rglString((rglString *)v17, v20);
    v16 = -3084088;
    v15 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v17, &v16, &v15);
    rglString::~rglString((rglString *)v17);
    v11[0] = 0;
    v11[1] = (int *)-1;
    v9 = 0;
    v11[3] = 0;
    v12 = 0;
    v13 = 1065353216;
    v14 = 0;
    v11[2] = &dword_0 + 1;
    v10 = 2;
    Game_sounds::play_sound_code((int)game_sounds, &v10, v11, &v9);
    *v4 = 256;
    rglString::~rglString((rglString *)v19);
  }
  return _stack_chk_guard;
}
