/*
 * func-name: _ZN4Game22remove_gold_from_troopEii
 * func-address: 0x1a6020
 * export-type: decompile
 * callers: 0x1555e0, 0x2ff8b8
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xcd7a0, 0x1b1dbc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Game::remove_gold_from_troop(Game *this, int a2, int a3)
{
  int v5; // r0
  int v6; // r1
  int v7; // r0
  bool v8; // zf
  char *text; // r0
  const char *v10; // r6
  int v11; // r0
  int v13; // [sp+0h] [bp-410h] BYREF
  int v14; // [sp+4h] [bp-40Ch] BYREF
  int *v15[4]; // [sp+8h] [bp-408h] BYREF
  __int64 v16; // [sp+18h] [bp-3F8h]
  int v17; // [sp+24h] [bp-3ECh]
  int v18; // [sp+28h] [bp-3E8h]
  bool v19; // [sp+33h] [bp-3DDh] BYREF
  int v20; // [sp+34h] [bp-3DCh] BYREF
  _BYTE v21[144]; // [sp+38h] [bp-3D8h] BYREF
  _BYTE v22[144]; // [sp+C8h] [bp-348h] BYREF
  char v23[148]; // [sp+158h] [bp-2B8h] BYREF
  char v24[512]; // [sp+1ECh] [bp-224h] BYREF

  v5 = *((_DWORD *)this + 20533) + 4040 * a3;
  v6 = *(_DWORD *)(v5 + 1488) - a2;
  if ( v6 < 0 )
    v6 = 0;
  *(_DWORD *)(v5 + 1488) = v6;
  if ( !a3 )
  {
    v7 = *((_DWORD *)this + 20546);
    v8 = v7 == 0;
    if ( v7 )
      v8 = a2 == 0;
    if ( !v8 )
    {
      rglString::rglString((rglString *)v23, "ui_you_lost_value");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
      v10 = (const char *)rglString::char_p((rglString *)text);
      Game::get_money_string((Game *)v22, (int)this);
      v11 = rglString::char_p((rglString *)v22);
      rgl_snprintf(v24, 0x200u, v10, v11);
      rglString::~rglString((rglString *)v22);
      rglString::~rglString((rglString *)v23);
      rglString::rglString((rglString *)v21, v24);
      v20 = -1;
      v19 = 0;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v21, &v20, &v19);
      rglString::~rglString((rglString *)v21);
      v15[0] = 0;
      v15[1] = (int *)-1;
      v15[3] = 0;
      v16 = 0;
      v17 = 1065353216;
      v18 = 0;
      v15[2] = &dword_0 + 1;
      v14 = 9;
      v13 = 0;
      Game_sounds::play_sound_code((int)game_sounds, &v14, v15, &v13);
    }
  }
  return _stack_chk_guard;
}
