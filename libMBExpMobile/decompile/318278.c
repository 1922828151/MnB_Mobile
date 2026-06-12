/*
 * func-name: _ZN15Starting_window7do_loadEv
 * func-address: 0x318278
 * export-type: decompile
 * callers: 0x318030
 * callees: 0x512bc, 0x519e8, 0x76c70, 0xc5120, 0x1fc120, 0x20d09c, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20df40, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x2131cc, 0x2136b8, 0x2486b8, 0x2489a4, 0x248e60, 0x24a1c4, 0x24feec, 0x318a24, 0x318d44, 0x34e5e0
 */

int __fastcall Starting_window::do_load(Starting_window *this)
{
  Application *v2; // r0
  int v3; // r5
  rglString *v4; // r6
  const char *v5; // r1
  char *v6; // r0
  FILE *v7; // r5
  int v8; // r1
  int v9; // r0
  int *v10; // r0
  char *v11; // r5
  FILE *v12; // r0
  _BOOL4 v13; // r7
  size_t v14; // r0
  int *v15; // r5
  int *v16; // r6
  rglString *v17; // r5
  const char *v18; // r1
  int *v19; // r0
  int v20; // r0
  int v21; // r0
  int *v22; // r0
  int v23; // r4
  int v24; // r0
  char *v25; // r1
  int *text; // r0
  int i; // r5
  int *v28; // r0
  char v30; // [sp+8h] [bp-710h] BYREF
  char v31; // [sp+98h] [bp-680h] BYREF
  _BYTE v32[144]; // [sp+128h] [bp-5F0h] BYREF
  _BYTE v33[148]; // [sp+1B8h] [bp-560h] BYREF
  int v34; // [sp+24Ch] [bp-4CCh] BYREF
  _BYTE v35[144]; // [sp+250h] [bp-4C8h] BYREF
  _BYTE v36[144]; // [sp+2E0h] [bp-438h] BYREF
  _DWORD (**v37)(rglIO_Stream *__hidden); // [sp+370h] [bp-3A8h] BYREF
  _DWORD v38[37]; // [sp+374h] [bp-3A4h] BYREF
  char v39; // [sp+408h] [bp-310h]
  int v40; // [sp+40Ch] [bp-30Ch]
  char v41; // [sp+410h] [bp-308h]
  _BYTE v42[144]; // [sp+414h] [bp-304h] BYREF
  FILE *stream; // [sp+4A4h] [bp-274h]
  bool v44; // [sp+4A8h] [bp-270h]
  char v45; // [sp+4B0h] [bp-268h] BYREF
  _BYTE v46[144]; // [sp+540h] [bp-1D8h] BYREF
  _BYTE v47[144]; // [sp+5D0h] [bp-148h] BYREF
  char v48; // [sp+660h] [bp-B8h] BYREF

  v2 = (Application *)*((_DWORD *)this + 150);
  switch ( (unsigned int)v2 )
  {
    case 0u:
      v4 = (rglString *)&v48;
      v3 = 0;
      *((_DWORD *)this + 154) = 0;
      v5 = "ui_loading_module_info_file";
      goto LABEL_11;
    case 1u:
      Application::load_game_variables(v2);
      rglString::rglString((rglString *)&v37, (const rglString *)mod_dir);
      rglString::rglString((rglString *)v47, "module.ini");
      rglString::append((rglString *)&v37, (const rglString *)v47);
      rglString::~rglString((rglString *)v47);
      v6 = rglString::char_p((rglString *)&v37);
      v7 = (FILE *)Curl_ssl_config_matches(v6, "r");
      if ( !v7 )
        rgl_error("Unable to find module info file");
      dword_571490 = 0;
      rglIni_file::read((int)module_info_ini, v7);
      *((_DWORD *)this + 153) = dword_571490 + 5;
      fclose(v7);
      rglString::rglString((rglString *)v46, "ui_processing_ini_file");
      text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v46);
      rglString::operator=((int *)this + 114, text);
      rglString::~rglString((rglString *)v46);
      ++*((_DWORD *)this + 150);
      *((_DWORD *)this + 151) = -1;
      rglString::~rglString((rglString *)&v37);
      return 0;
    case 2u:
      v8 = *((_DWORD *)this + 151);
      if ( v8 == -1 )
      {
        v2 = (Application *)dword_571490;
        v8 = 0;
        *((_DWORD *)this + 151) = 0;
        *((_DWORD *)this + 152) = v2;
      }
      process_ini_file((const int *)v2, v8);
      v3 = 0;
      v9 = *((_DWORD *)this + 151) + 1;
      *((_DWORD *)this + 151) = v9;
      if ( v9 >= *((_DWORD *)this + 152) )
      {
        rglWindow_manager::build_matte_mesh((rglWindow_manager *)rgl_window_manager);
        rglWindow_manager::build_context_menu_matte_mesh((rglWindow_manager *)rgl_window_manager);
        v4 = (rglString *)&v45;
        v5 = "ui_loading_music";
LABEL_11:
        rglString::rglString(v4, v5);
        v10 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v4);
        rglString::operator=((int *)this + 114, v10);
        rglString::~rglString(v4);
        ++*((_DWORD *)this + 150);
      }
      return v3;
    case 3u:
      if ( !qword_4511E0 )
      {
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Loading Music...\n");
        rglString::rglString((rglString *)v38);
        rglString::rglString((rglString *)v42);
        v39 = 0;
        v40 = 0;
        v44 = 1;
        stream = 0;
        v38[36] = 0;
        v41 = 0;
        v37 = off_3D1B98;
        rglString::rglString((rglString *)v36, (const rglString *)mod_dir);
        rglString::rglString((rglString *)v35, "music.txt");
        rglString::append((rglString *)v36, (const rglString *)v35);
        rglString::~rglString((rglString *)v35);
        v11 = rglString::char_p((rglString *)v36);
        rglString::operator=(v38, v11);
        v12 = (FILE *)Curl_ssl_config_matches(v11, "r");
        stream = v12;
        v13 = v12 == 0;
        v44 = v12 == 0;
        if ( v12 )
        {
          v14 = rgl_file_size(v12);
          rglString::read_file((int)v42, stream, v14);
          fclose(stream);
          v13 = v44;
        }
        if ( v13 )
          rgl_error("Unable to find module music file");
        (*(void (__fastcall **)(int, int *))((char *)&dword_40 + (_DWORD)v37))((int)&v37, &v34);
        if ( v34 >= 1 )
        {
          for ( i = 0; i < v34; ++i )
            rglSound_manager::read_track(
              (rglSound_manager *)&rgl_sound_manager,
              (rglIO_Stream *)&v37,
              (const rglString *)mod_dir);
        }
        v44 = 1;
        rglString::~rglString((rglString *)v36);
        v37 = off_3D1998;
        rglString::~rglString((rglString *)v42);
        rglString::~rglString((rglString *)v38);
      }
      rglString::rglString((rglString *)v33, "ui_loading_textures");
      v28 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v33);
      rglString::operator=((int *)this + 114, v28);
      rglString::~rglString((rglString *)v33);
      v3 = 0;
      ++*((_DWORD *)this + 150);
      *((_DWORD *)this + 151) = -1;
      return v3;
    case 4u:
      v15 = (int *)((char *)this + 604);
      if ( *((_DWORD *)this + 151) == -1 )
      {
        (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, "Loading Textures...\n");
        *((_DWORD *)this + 152) = (dword_3E5F34 - dword_3E5F30) >> 2;
        v16 = (int *)((char *)this + 608);
        *((_DWORD *)this + 151) = 0;
      }
      else
      {
        v16 = (int *)((char *)this + 608);
      }
      rglResource_manager::init_resources(
        (rglResource_manager *)rgl_rm,
        dword_4512F8,
        (const rglString *)mod_dir,
        (const int *)this + 151);
      v21 = *v15 + 1;
      *v15 = v21;
      v3 = 0;
      if ( v21 >= *v16 )
      {
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Finished Loading Textures...\n");
        rglString::rglString((rglString *)v32, "ui_loading_data");
        v22 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v32);
        rglString::operator=((int *)this + 114, v22);
        rglString::~rglString((rglString *)v32);
        ++*((_DWORD *)this + 150);
        *((_DWORD *)this + 151) = -1;
        *((_DWORD *)this + 152) = 1;
        v23 = rgl_HLSL_mode;
        v24 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "L8 Format is ");
        v25 = "supported\n";
        if ( !v23 )
          v25 = "unsupported\n";
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v24 + 16))(v24, v25);
      }
      return v3;
    case 5u:
      restore_common_data();
      v17 = (rglString *)&v31;
      v18 = "ui_loading_setting_data";
      goto LABEL_21;
    case 6u:
      restore_module_data();
      v17 = (rglString *)&v30;
      v18 = "ui_finished";
LABEL_21:
      rglString::rglString(v17, v18);
      v19 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v17);
      rglString::operator=((int *)this + 114, v19);
      rglString::~rglString(v17);
      v20 = *((_DWORD *)this + 150) + 1;
      goto LABEL_23;
    case 7u:
      v20 = 8;
LABEL_23:
      *((_DWORD *)this + 150) = v20;
      v3 = 0;
      break;
    default:
      rglString::operator=((_DWORD *)this + 114, "");
      v3 = 1;
      break;
  }
  return v3;
}
