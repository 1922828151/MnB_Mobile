/*
 * func-name: _ZN16Load_save_window5checkEf
 * func-address: 0x29aa38
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x519a0, 0x76c44, 0x76c70, 0xb28d4, 0xb35c8, 0x127690, 0x12e458, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20ea7c, 0x21ada0, 0x260014, 0x26be58
 */

int __fastcall Load_save_window::check(Load_save_window *this, float a2)
{
  char *v3; // r5
  int i; // r6
  int v5; // r0
  int v6; // r0
  int v7; // r1
  void (*v8)(void); // r1
  char *text; // r0
  char *v10; // r0
  Yes_no_window *v11; // r8
  char *v12; // r7
  char *v13; // r3
  char *v14; // r0
  const rglString *v15; // r0
  int v16; // r0
  char *v17; // r1
  int v18; // r1
  char *v19; // r0
  char *v20; // r4
  char *v21; // r0
  char *v22; // r0
  int *v23; // r7
  int *v24; // r9
  int *v25; // r10
  int v27; // r7
  char *v28; // r5
  char *v29; // r0
  int v30; // r9
  char *v31; // r5
  bool v32; // [sp+23h] [bp-C25h] BYREF
  int v33; // [sp+24h] [bp-C24h] BYREF
  bool v34[147]; // [sp+28h] [bp-C20h] BYREF
  bool v35; // [sp+BBh] [bp-B8Dh] BYREF
  int v36; // [sp+BCh] [bp-B8Ch] BYREF
  _BYTE v37[144]; // [sp+C0h] [bp-B88h] BYREF
  _BYTE v38[144]; // [sp+150h] [bp-AF8h] BYREF
  _BYTE v39[144]; // [sp+1E0h] [bp-A68h] BYREF
  int v40[36]; // [sp+270h] [bp-9D8h] BYREF
  _BYTE v41[144]; // [sp+300h] [bp-948h] BYREF
  _DWORD (**v42)(rglIO_Stream *__hidden); // [sp+390h] [bp-8B8h]
  _DWORD v43[37]; // [sp+394h] [bp-8B4h] BYREF
  char v44; // [sp+428h] [bp-820h]
  int v45; // [sp+42Ch] [bp-81Ch]
  char v46; // [sp+430h] [bp-818h]
  _DWORD v47[37]; // [sp+434h] [bp-814h] BYREF
  char v48; // [sp+4C8h] [bp-780h]
  _BYTE v49[144]; // [sp+4D0h] [bp-778h] BYREF
  _BYTE v50[144]; // [sp+560h] [bp-6E8h] BYREF
  _BYTE v51[144]; // [sp+5F0h] [bp-658h] BYREF
  _BYTE v52[148]; // [sp+680h] [bp-5C8h] BYREF
  int v53; // [sp+714h] [bp-534h] BYREF
  char v54[232]; // [sp+718h] [bp-530h] BYREF
  int v55[128]; // [sp+918h] [bp-330h] BYREF
  char v56[304]; // [sp+B18h] [bp-130h] BYREF

  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0x10u);
  v3 = (char *)this + 3184;
  for ( i = 0; i != 9; ++i )
  {
    v5 = *(_DWORD *)&v3[4 * i];
    if ( v5 && (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, 0x10000) == 1 )
    {
      v6 = *((_DWORD *)this + 809);
      if ( v6 != -1 )
        (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + v6 + 796) + 68))(*((_DWORD *)this + v6 + 796), 0);
      *((_DWORD *)this + 809) = i;
      (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)&v3[4 * i] + 68))(*(_DWORD *)&v3[4 * i], 1);
      (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 805) + 232))(*((_DWORD *)this + 805));
      v7 = **((_DWORD **)this + 807);
      if ( *((_DWORD *)this + 76 * *((_DWORD *)this + 809) + 182) )
        v8 = *(void (**)(void))(v7 + 232);
      else
        v8 = *(void (**)(void))(v7 + 228);
      v8();
    }
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 805) + 92))(*((_DWORD *)this + 805), 0x10000) == 1 )
  {
    if ( *((_BYTE *)this + 3392) )
    {
      *((_DWORD *)this + 811) = -1;
      rglString::rglString((rglString *)v52, "ui_set_save_file_name");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v52);
      v10 = rglString::char_p((rglString *)text);
      rgl_snprintf((char *)v55, 0x200u, v10);
      rglString::~rglString((rglString *)v52);
      v11 = (Yes_no_window *)dword_7BAADC;
      rglString::rglString((rglString *)v51, (const char *)v55);
      rglString::rglString((rglString *)v50, "ui_ok");
      v12 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v50);
      rglString::rglString((rglString *)v49, "ui_cancel");
      v13 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v49);
      v14 = (char *)this + 304 * *((_DWORD *)this + 809);
      if ( *((_DWORD *)v14 + 182) )
        v15 = (const rglString *)(v14 + 440);
      else
        v15 = (const rglString *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 4);
      Yes_no_window::setup_textbox_input(
        v11,
        (const rglString *)v51,
        (const rglString *)v12,
        (const rglString *)v13,
        v15,
        (int *)this + 811,
        (Load_save_window *)((char *)this + 3248));
      rglString::~rglString((rglString *)v49);
      rglString::~rglString((rglString *)v50);
      rglString::~rglString((rglString *)v51);
LABEL_36:
      v18 = 0;
      goto LABEL_37;
    }
    v16 = *((_DWORD *)this + 809);
    v17 = (char *)this + 304 * v16;
    if ( !v17[740] && !v17[741] && !*((_BYTE *)this + 304 * v16 + 742) )
    {
      rglString::rglString((rglString *)v43);
      rglString::rglString((rglString *)v47);
      v44 = 0;
      v45 = 0;
      v48 = 1;
      v47[36] = 0;
      v43[36] = 0;
      v46 = 1;
      v42 = off_3D3318;
      v30 = *((_DWORD *)this + 809);
      v31 = rglString::char_p((rglString *)selected_module_name);
      rgl_snprintf(v56, 0x104u, "");
      v53 = 260;
      Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v56, &v53);
      rgl_snprintf((char *)v55, 0x200u, "%s%s\\sg%d%d.sav", v56, v31, v30 / 10, v30 % 10);
      *(_DWORD *)(dword_7BAAE8 + 4) = 1;
      rglString::operator=((_DWORD *)(dword_7BAAE8 + 472), (char *)v55);
      *(_DWORD *)(dword_7BAAE8 + 924) = *((_DWORD *)this + 809);
      Game_screen::set_active_window((Game_screen *)game_screen, 3);
      v42 = off_3D1998;
      rglString::~rglString((rglString *)v47);
      rglString::~rglString((rglString *)v43);
      return _stack_chk_guard;
    }
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 806) + 92))(*((_DWORD *)this + 806), 0x10000)
    || !dword_44FC2C && dword_45002C
    || !dword_44FAB8 && dword_44FEB8 )
  {
    v18 = *((_DWORD *)this + 6);
LABEL_37:
    Game_screen::set_active_window((Game_screen *)game_screen, v18);
    return _stack_chk_guard;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 807) + 92))(*((_DWORD *)this + 807), 0x10000)
    || rgl_keys[0] && !dword_44FEA8 && (*(_BYTE *)(*((_DWORD *)this + 807) + 444) & 2) == 0 )
  {
    *((_DWORD *)this + 810) = -1;
    v20 = (char *)this + 3240;
    rglString::rglString((rglString *)v41, "ui_confirm_delete_game");
    v21 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v41);
    v22 = rglString::char_p((rglString *)v21);
    rgl_snprintf((char *)v55, 0x200u, v22);
    rglString::~rglString((rglString *)v41);
    v23 = (int *)dword_7BAADC;
    rglString::rglString((rglString *)v40, (const char *)v55);
    rglString::rglString((rglString *)v39, "ui_yes");
    v24 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v39);
    rglString::rglString((rglString *)v38, "ui_no");
    v25 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v38);
    rglString::clear((rglString *)(v23 + 202));
    rglString::operator=(v23 + 7, v40);
    if ( byte_44F2C0 )
      Basic_game::subprocess_text_for_ru();
    rglString::operator=(v23 + 238, v24);
    rglString::operator=(v23 + 274, v25);
    v23[122] = (int)v20;
    v23[123] = 0;
    v23[126] = 0;
    v23[199] = 0;
    v23[1] = 1;
    rglString::~rglString((rglString *)v38);
    rglString::~rglString((rglString *)v39);
    rglString::~rglString((rglString *)v40);
    goto LABEL_36;
  }
  if ( !*((_DWORD *)this + 810) )
  {
    v27 = *((_DWORD *)this + 809);
    v28 = rglString::char_p((rglString *)selected_module_name);
    rgl_snprintf(v56, 0x104u, "");
    v55[0] = 260;
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v56, v55);
    rgl_snprintf(v54, 0x200u, "%s%s\\sg%d%d.sav", v56, v28, v27 / 10, v27 % 10);
    if ( remove(v54) )
    {
      rglString::rglString((rglString *)v37, "ui_error_removing_file");
      v29 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v37);
      v36 = -65536;
      v35 = 0;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v29, &v36, &v35);
      rglString::~rglString((rglString *)v37);
    }
    v18 = 16;
    goto LABEL_37;
  }
  if ( !*((_DWORD *)this + 811) )
  {
    save_current_game(*((_DWORD *)this + 809), (Load_save_window *)((char *)this + 3248));
    rglString::operator=((int *)(cur_game + 8), (int *)this + 812);
    rglString::rglString((rglString *)v34, "ui_game_saved");
    v19 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v34);
    v33 = -1;
    v32 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v19, &v33, &v32);
    rglString::~rglString((rglString *)v34);
    v18 = *((_DWORD *)this + 6);
    goto LABEL_37;
  }
  return _stack_chk_guard;
}
