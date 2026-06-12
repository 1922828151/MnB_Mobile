/*
 * func-name: _ZN13Quests_window16build_quest_listEv
 * func-address: 0x2e7ee4
 * export-type: decompile
 * callers: 0x2e6790
 * callees: 0x512bc, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2131cc
 */

int __fastcall Quests_window::build_quest_list(Quests_window *this)
{
  char *text; // r0
  char *v3; // r0
  int v4; // r0
  int v5; // r1
  signed __int32 v6; // r5
  int v7; // r2
  int v8; // r6
  int v9; // r7
  _BYTE v12[148]; // [sp+0h] [bp-B8h] BYREF

  if ( *(int *)((char *)&stru_14138.st_name + cur_game) >= 129 )
  {
    rglString::rglString((rglString *)v12, "ui_too_many_quests");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v12);
    v3 = rglString::char_p((rglString *)text);
    rgl_error(v3);
  }
  v4 = 0;
  *((_DWORD *)this + 246) = 0;
  v5 = cur_game;
  if ( *(int *)((char *)&stru_14138.st_name + cur_game) >= 1 )
  {
    v6 = 1;
    v7 = 868;
    while ( 1 )
    {
      v8 = *(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + v5) + v7);
      if ( (v8 & 0x100) == 0 )
        goto LABEL_12;
      v9 = *((_DWORD *)this + 1);
      if ( v9 == 1 )
      {
        if ( (v8 & 0x200) == 0 )
          goto LABEL_12;
      }
      else if ( v9 || (v8 & 0x200) != 0 )
      {
        goto LABEL_12;
      }
      *((_DWORD *)this + v4 + 118) = v6 - 1;
      v4 = *((_DWORD *)this + 246) + 1;
      *((_DWORD *)this + 246) = v4;
      v5 = cur_game;
LABEL_12:
      if ( v6 < *(signed __int32 *)((char *)&stru_14138.st_name + v5) )
      {
        v7 += 3288;
        if ( v6++ < 128 )
          continue;
      }
      return _stack_chk_guard;
    }
  }
  return _stack_chk_guard;
}
