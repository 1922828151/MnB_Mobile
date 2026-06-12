/*
 * func-name: _ZN25Multiplayer_client_window11join_serverERKi
 * func-address: 0x128f78
 * export-type: decompile
 * callers: 0x122c38
 * callees: 0x512bc, 0x76c44, 0x76c70, 0xb28d4, 0xd01ac, 0x12e458, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e318, 0x20ea7c, 0x244244
 */

int __fastcall Multiplayer_client_window::join_server(Multiplayer_client_window *this, const int *a2)
{
  int v4; // r0
  int v5; // r2
  int v6; // r0
  const char *v7; // r0
  int v8; // r0
  _DWORD *v9; // r7
  char *text; // r10
  char *v11; // r8
  char *v12; // r11
  int v13; // r6
  char *v14; // r0
  const char *v15; // r0
  _DWORD *v16; // r8
  char *v17; // r7
  char *v18; // r0
  const char *v19; // r0
  _DWORD *v20; // r7
  char *v21; // r10
  char *v22; // r8
  char *v23; // r11
  int v24; // r9
  char *v25; // r0
  const char *v26; // r2
  _DWORD *v27; // r5
  char *v28; // r11
  char *v29; // r8
  char *v30; // r0
  const char *v31; // r0
  _DWORD *v32; // r7
  char *v34; // [sp+20h] [bp-1408h]
  Multiplayer_client_window *v35; // [sp+20h] [bp-1408h]
  _BYTE v36[144]; // [sp+28h] [bp-1400h] BYREF
  _BYTE v37[144]; // [sp+B8h] [bp-1370h] BYREF
  _BYTE v38[144]; // [sp+148h] [bp-12E0h] BYREF
  _BYTE v39[144]; // [sp+1D8h] [bp-1250h] BYREF
  _BYTE v40[144]; // [sp+268h] [bp-11C0h] BYREF
  _BYTE v41[144]; // [sp+2F8h] [bp-1130h] BYREF
  _BYTE v42[120]; // [sp+388h] [bp-10A0h] BYREF
  _BYTE v43[144]; // [sp+418h] [bp-1010h] BYREF
  _BYTE v44[144]; // [sp+4A8h] [bp-F80h] BYREF
  _BYTE v45[144]; // [sp+538h] [bp-EF0h] BYREF
  _BYTE v46[144]; // [sp+5C8h] [bp-E60h] BYREF
  _BYTE v47[144]; // [sp+658h] [bp-DD0h] BYREF
  _BYTE v48[144]; // [sp+6E8h] [bp-D40h] BYREF
  _BYTE v49[136]; // [sp+778h] [bp-CB0h] BYREF
  _BYTE v50[144]; // [sp+808h] [bp-C20h] BYREF
  _BYTE v51[144]; // [sp+898h] [bp-B90h] BYREF
  _BYTE v52[144]; // [sp+928h] [bp-B00h] BYREF
  _BYTE v53[144]; // [sp+9B8h] [bp-A70h] BYREF
  _BYTE v54[144]; // [sp+A48h] [bp-9E0h] BYREF
  _BYTE v55[144]; // [sp+AD8h] [bp-950h] BYREF
  _BYTE v56[148]; // [sp+B68h] [bp-8C0h] BYREF
  char v57[2092]; // [sp+BFCh] [bp-82Ch] BYREF

  *((_BYTE *)this + 864) = 0;
  if ( !byte_3D9770 )
    mbnet_initialize();
  byte_3D9770 = 1;
  rglString::rglString(
    (rglString *)v56,
    (const rglString *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 122) + 5636) + 4 * *a2) + 860)
                                  + 32)
                      + 716));
  rglString::operator=((char *)this + 656, v56);
  rglString::~rglString((rglString *)v56);
  if ( !rglString::same_as((rglString *)&selected_module_name, (Multiplayer_client_window *)((char *)this + 656)) )
  {
    byte_7B9114 = 0;
    v7 = (const char *)rglString::char_p((Multiplayer_client_window *)((char *)this + 656));
    v8 = check_module_dir_valid(v7);
    v9 = (_DWORD *)dword_7BAADC;
    if ( v8 == 1 )
    {
      rglString::rglString((rglString *)v55, "ui_switch_to_module_question");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v55);
      rglString::rglString((rglString *)v54, "ui_yes");
      v11 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v54);
      rglString::rglString((rglString *)v53, "ui_no");
      v12 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v53);
      rglString::clear((rglString *)(v9 + 202));
      rglString::operator=(v9 + 7, text);
      if ( byte_44F2C0 )
        Basic_game::subprocess_text_for_ru();
      rglString::operator=(v9 + 238, v11);
      rglString::operator=(v9 + 274, v12);
      v9[122] = (char *)this + 800;
      v9[123] = 0;
      v9[126] = 0;
      v9[199] = 0;
      v9[1] = 1;
      rglString::~rglString((rglString *)v53);
      rglString::~rglString((rglString *)v54);
      rglString::~rglString((rglString *)v55);
    }
    else
    {
      rglString::rglString((rglString *)v52, "ui_download_module_question");
      v21 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v52);
      rglString::rglString((rglString *)v51, "ui_yes");
      v22 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v51);
      rglString::rglString((rglString *)v50, "ui_no");
      v23 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v50);
      rglString::clear((rglString *)(v9 + 202));
      rglString::operator=(v9 + 7, v21);
      if ( byte_44F2C0 )
        Basic_game::subprocess_text_for_ru();
      rglString::operator=(v9 + 238, v22);
      rglString::operator=(v9 + 274, v23);
      v9[122] = (char *)this + 804;
      v9[123] = 0;
      v9[126] = 0;
      v9[199] = 0;
      v9[1] = 1;
      rglString::~rglString((rglString *)v50);
      rglString::~rglString((rglString *)v51);
      rglString::~rglString((rglString *)v52);
    }
    goto LABEL_31;
  }
  v4 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 122) + 5636) + 4 * *a2) + 860);
  if ( *(_DWORD *)(*(_DWORD *)(v4 + 8) + 716) != 1157 )
  {
    byte_7B9114 = 0;
    v13 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 122) + 5636) + 4 * *a2) + 860)
                                + 8)
                    + 716);
    if ( v13 >= 1159 )
    {
      rglString::rglString((rglString *)v49, "ui_download_mb_new_version_question");
      v14 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v49);
      v15 = (const char *)rglString::char_p((rglString *)v14);
      rgl_snprintf(v57, 0x800u, v15, v13 / 1000, v13 / 100 % 10, v13 / 10 % 10, v13 % 10, 1, 1, 5, 8);
      rglString::~rglString((rglString *)v49);
      v16 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v48, v57);
      rglString::rglString((rglString *)v47, "ui_yes");
      v34 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v47);
      rglString::rglString((rglString *)v46, "ui_no");
      v17 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v46);
      rglString::clear((rglString *)(v16 + 202));
      rglString::operator=(v16 + 7, v48);
      if ( byte_44F2C0 )
        Basic_game::subprocess_text_for_ru();
      rglString::operator=(v16 + 238, v34);
      rglString::operator=(v16 + 274, v17);
      v16[122] = (char *)this + 808;
      v16[123] = 0;
      v16[126] = 0;
      v16[199] = 0;
      v16[1] = 1;
      rglString::~rglString((rglString *)v46);
      rglString::~rglString((rglString *)v47);
      rglString::~rglString((rglString *)v48);
    }
    if ( v13 <= 1157 )
    {
      rglString::rglString((rglString *)v45, "ui_download_mb_old_version_question");
      v18 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v45);
      v19 = (const char *)rglString::char_p((rglString *)v18);
      rgl_snprintf(v57, 0x800u, v19, v13 / 1000, v13 / 100 % 10, v13 / 10 % 10, v13 % 10, 1, 1, 5, 8);
      rglString::~rglString((rglString *)v45);
      v20 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v44, "");
      rglString::rglString((rglString *)v43, v57);
      rglString::operator=(v20 + 202, v44);
      rglString::operator=(v20 + 7, v43);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v20[122] = 0;
      v20[123] = 0;
      v20[126] = 0;
      v20[199] = 0;
      v20[1] = 0;
      rglString::~rglString((rglString *)v43);
      rglString::~rglString((rglString *)v44);
    }
    goto LABEL_31;
  }
  v5 = *(_DWORD *)(*(_DWORD *)(v4 + 12) + 716);
  v6 = compatible_module_version_no;
  if ( v5 != compatible_module_version_no )
  {
    v35 = this;
    byte_7B9114 = 0;
    v24 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 122) + 5636) + 4 * *a2) + 860)
                                + 12)
                    + 716);
    if ( v24 > compatible_module_version_no )
    {
      rglString::rglString((rglString *)v42, "ui_download_module_new_version_question");
      v25 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v42);
      v26 = (const char *)rglString::char_p((rglString *)v25);
      rgl_snprintf(
        v57,
        0x800u,
        v26,
        v24 / 1000,
        v24 / 100 % 10,
        v24 / 10 % 10,
        v24 % 10,
        module_version_no / 1000,
        module_version_no / 100 % 10,
        module_version_no / 10 % 10,
        module_version_no % 10);
      rglString::~rglString((rglString *)v42);
      v27 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v41, v57);
      rglString::rglString((rglString *)v40, "ui_yes");
      v28 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v40);
      rglString::rglString((rglString *)v39, "ui_no");
      v29 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v39);
      rglString::clear((rglString *)(v27 + 202));
      rglString::operator=(v27 + 7, v41);
      if ( byte_44F2C0 )
        Basic_game::subprocess_text_for_ru();
      rglString::operator=(v27 + 238, v28);
      rglString::operator=(v27 + 274, v29);
      v27[122] = (char *)v35 + 804;
      v27[123] = 0;
      v27[126] = 0;
      v27[199] = 0;
      v27[1] = 1;
      rglString::~rglString((rglString *)v39);
      rglString::~rglString((rglString *)v40);
      rglString::~rglString((rglString *)v41);
      v6 = compatible_module_version_no;
    }
    if ( v24 < v6 )
    {
      rglString::rglString((rglString *)v38, "ui_download_module_old_version_question");
      v30 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v38);
      v31 = (const char *)rglString::char_p((rglString *)v30);
      rgl_snprintf(
        v57,
        0x800u,
        v31,
        v24 / 1000,
        v24 / 100 % 10,
        v24 / 10 % 10,
        v24 % 10,
        module_version_no / 1000,
        module_version_no / 100 % 10,
        module_version_no / 10 % 10,
        module_version_no % 10);
      rglString::~rglString((rglString *)v38);
      v32 = (_DWORD *)dword_7BAADC;
      rglString::rglString((rglString *)v37, "");
      rglString::rglString((rglString *)v36, v57);
      rglString::operator=(v32 + 202, v37);
      rglString::operator=(v32 + 7, v36);
      if ( byte_44F2C0 )
      {
        Basic_game::subprocess_text_for_ru();
        Basic_game::subprocess_text_for_ru();
      }
      v32[122] = 0;
      v32[123] = 0;
      v32[126] = 0;
      v32[199] = 0;
      v32[1] = 0;
      rglString::~rglString((rglString *)v36);
      rglString::~rglString((rglString *)v37);
    }
LABEL_31:
    Game_screen::set_active_window((Game_screen *)game_screen, 0);
    return _stack_chk_guard;
  }
  *((_DWORD *)this + 204) = 0;
  *((_DWORD *)this + 162) = 1;
  return _stack_chk_guard;
}
