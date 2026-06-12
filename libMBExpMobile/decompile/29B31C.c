/*
 * func-name: _ZN16Load_save_window20build_save_game_dataEv
 * func-address: 0x29b31c
 * export-type: decompile
 * callers: 0x299cd0
 * callees: 0x512bc, 0x519e8, 0x76c44, 0x76c70, 0xb35c8, 0x1ff148, 0x1ff1b4, 0x1ff334, 0x1ff448, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x2136b8, 0x34e5e0
 */

int __fastcall Load_save_window::build_save_game_data(Load_save_window *this)
{
  int v1; // r7
  char *v2; // r11
  char *v3; // r6
  FILE *v4; // r0
  _BOOL4 v5; // r1
  size_t v6; // r0
  char *v7; // r6
  int v8; // r0
  float v9; // s18
  char *text; // r0
  char *v11; // r0
  int v12; // r1
  int v13; // r0
  int i; // [sp+44h] [bp-7E4h]
  _BYTE v17[144]; // [sp+50h] [bp-7D8h] BYREF
  _DWORD (**v18)(rglIO_Stream *__hidden); // [sp+E0h] [bp-748h] BYREF
  _DWORD v19[37]; // [sp+E4h] [bp-744h] BYREF
  char v20; // [sp+178h] [bp-6B0h]
  int v21; // [sp+17Ch] [bp-6ACh]
  char v22; // [sp+180h] [bp-6A8h]
  _BYTE v23[144]; // [sp+184h] [bp-6A4h] BYREF
  FILE *v24; // [sp+214h] [bp-614h]
  bool v25; // [sp+218h] [bp-610h]
  _BYTE v26[144]; // [sp+220h] [bp-608h] BYREF
  int v27[36]; // [sp+2B0h] [bp-578h] BYREF
  _BYTE v28[144]; // [sp+340h] [bp-4E8h] BYREF
  int v29; // [sp+3D0h] [bp-458h] BYREF
  float v30; // [sp+3D4h] [bp-454h] BYREF
  int v31; // [sp+3D8h] [bp-450h] BYREF
  int v32; // [sp+3DCh] [bp-44Ch] BYREF
  int v33; // [sp+3E0h] [bp-448h] BYREF
  char v34[28]; // [sp+3E4h] [bp-444h] BYREF
  char v35[580]; // [sp+5E4h] [bp-244h] BYREF

  rglString::rglString((rglString *)v27);
  rglString::rglString((rglString *)v28);
  v1 = 0;
  for ( i = 0; i != 2736; i += 304 )
  {
    v2 = rglString::char_p((rglString *)selected_module_name);
    rgl_snprintf(v34, 0x104u, "");
    v18 = (_DWORD (**)(rglIO_Stream *__hidden))(elf_hash_bucket + 8);
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v34, (const int *)&v18);
    rgl_snprintf(v35, 0x200u, "%s%s\\sg%d%d.sav", v34, v2, v1 / 10, v1);
    rglString::rglString((rglString *)v26, v35);
    v18 = off_3D1998;
    rglString::rglString((rglString *)v19);
    rglString::rglString((rglString *)v23);
    v20 = 0;
    v21 = 0;
    v25 = 1;
    v24 = 0;
    v19[36] = 0;
    v22 = 1;
    v18 = off_3D3318;
    v3 = rglString::char_p((rglString *)v26);
    rglString::operator=(v19, v3);
    v4 = (FILE *)Curl_ssl_config_matches(v3, "rb");
    v5 = v4 == 0;
    v24 = v4;
    v25 = v4 == 0;
    if ( v4 )
    {
      v6 = rgl_file_size(v4);
      rglString::read_file((int)v23, v24, v6);
      fclose(v24);
      v5 = v25;
    }
    v7 = (char *)this + i;
    *(_DWORD *)((char *)this + i + 728) = 0;
    if ( !v5 )
    {
      (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + (_DWORD)v18))((int)&v18, &v32);
      (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + (_DWORD)v18))((int)&v18, &v31);
      v33 = 0;
      (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_40 + (_DWORD)v18))((int)&v18, &v33);
      (*(void (__fastcall **)(int, rglString *))((char *)&dword_38 + (_DWORD)v18))((int)&v18, (rglString *)v27);
      v8 = (*(int (__fastcall **)(int, rglString *))((char *)&dword_38 + (_DWORD)v18))((int)&v18, (rglString *)v28);
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)v8 + 64))(v8, &v29);
      (*(void (__fastcall **)(int, _BYTE *))((char *)&dword_54 + (_DWORD)v18))((int)&v18, &v30);
      *((_DWORD *)v7 + 182) = 1;
      v9 = v30;
      rglString::rglString((rglString *)v17, "ui_day_datedisplay");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v17);
      v11 = rglString::char_p((rglString *)text);
      rgl_snprintf(
        v34,
        0x200u,
        v11,
        (int)(float)(v30 / 24.0) + 1,
        (int)v9 % 24,
        (int)(float)(v9 * 60.0) % 60 / 10,
        (int)(float)(v9 * 60.0) % 60 % 10);
      rglString::~rglString((rglString *)v17);
      rglString::operator=((int *)v7 + 110, v27);
      rglString::operator=((_DWORD *)v7 + 146, v34);
      v12 = v31;
      *((_DWORD *)v7 + 183) = v31;
      v13 = v33;
      *((_DWORD *)v7 + 184) = v33;
      v7[741] = 0;
      v7[740] = 0;
      v7[742] = 0;
      if ( v32 != 1380209239 )
        v7[740] = 1;
      if ( v12 > 801 )
      {
        if ( v12 >= 1159 )
          v7[741] = 1;
      }
      else
      {
        v7[741] = 1;
      }
      if ( v13 < compatible_savegame_module_version_no )
        v7[742] = 1;
      (*(void (__fastcall **)(int))((char *)&dword_84 + (_DWORD)v18))((int)&v18);
    }
    v18 = off_3D1998;
    rglString::~rglString((rglString *)v23);
    rglString::~rglString((rglString *)v19);
    rglString::~rglString((rglString *)v26);
    ++v1;
  }
  rglString::~rglString((rglString *)v28);
  rglString::~rglString((rglString *)v27);
  return _stack_chk_guard;
}
