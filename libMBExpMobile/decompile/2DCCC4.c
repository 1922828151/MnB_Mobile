/*
 * func-name: _Z15leave_edit_modeb
 * func-address: 0x2dccc4
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0x76c70, 0xb28d4, 0x12e258, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20ea7c
 */

int __fastcall leave_edit_mode(bool a1)
{
  int v1; // r2
  int v2; // r3
  int v3; // r0
  int v4; // r0
  int *v5; // r11
  int *text; // r7
  int *v7; // r8
  int *v8; // r6
  _BYTE v10[144]; // [sp+8h] [bp-1D8h] BYREF
  _BYTE v11[144]; // [sp+98h] [bp-148h] BYREF
  _BYTE v12[144]; // [sp+128h] [bp-B8h] BYREF

  *(unsigned __int32 *)((char *)&stru_19368.st_value + cur_game) = 0;
  *(_DWORD *)(cur_game + 103284) = 0;
  *(_DWORD *)(&stru_19388.st_info + cur_game) = -1;
  *(_DWORD *)(cur_game + 103320) = -1;
  *(unsigned __int32 *)((char *)&stru_19398.st_value + cur_game) = -1;
  *(_DWORD *)(cur_game + 103328) = -1;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49720) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49732) + 288) = 0;
  *(_BYTE *)(*(_DWORD *)(cur_mission + 49740) + 288) = 0;
  v1 = cur_mission;
  v2 = *(_DWORD *)(cur_mission + 50140);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 288) = 0;
    v1 = cur_mission;
  }
  v3 = *(_DWORD *)(v1 + 50148);
  if ( v3 )
    *(_BYTE *)(v3 + 288) = 0;
  v4 = cur_game;
  if ( *(_DWORD *)(cur_game + 103640) )
  {
    *(_DWORD *)(cur_game + 103640) = 0;
    dword_3D9400 = -1;
    v5 = (int *)dword_7BAADC[0];
    rglString::rglString((rglString *)v12, "ui_question_save_changes");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v12);
    rglString::rglString((rglString *)v11, "ui_yes_save");
    v7 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v11);
    rglString::rglString((rglString *)v10, "ui_no_discard_changes");
    v8 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v10);
    rglString::clear((rglString *)(v5 + 202));
    rglString::operator=(v5 + 7, text);
    if ( byte_44F2C0 )
      Basic_game::subprocess_text_for_ru();
    rglString::operator=(v5 + 238, v7);
    rglString::operator=(v5 + 274, v8);
    v5[122] = (int)&dword_3D9400;
    v5[123] = 0;
    v5[126] = 0;
    v5[199] = 0;
    v5[1] = 1;
    rglString::~rglString((rglString *)v10);
    rglString::~rglString((rglString *)v11);
    rglString::~rglString((rglString *)v12);
    Game_screen::push_active_window((Game_screen *)game_screen, 0);
    *(_DWORD *)(cur_game + 103276) = 0;
    v4 = cur_game;
  }
  *(_DWORD *)(&stru_19508.st_info + v4) = 0;
  return _stack_chk_guard;
}
