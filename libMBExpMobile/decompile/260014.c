/*
 * func-name: _Z17save_current_gameiP9rglString
 * func-address: 0x260014
 * export-type: decompile
 * callers: 0x2571d0, 0x2760dc, 0x29aa38, 0x2c3f78, 0x30887c, 0x31fe68
 * callees: 0x50ea8, 0x50f2c, 0x5104c, 0x512bc, 0x51760, 0x519a0, 0x519e8, 0x51d00, 0x51de4, 0x76c44, 0x76c70, 0xa5254, 0xb35c8, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x2131cc, 0x2139e0, 0x21ada0, 0x260a80, 0x34e5e0
 */

int __fastcall save_current_game(int a1, rglString *a2)
{
  char *v2; // r0
  int v3; // r4
  char *v4; // r5
  char *v5; // r0
  _DWORD *v6; // r4
  int v7; // r6
  int v8; // r7
  int *name; // r0
  int *v10; // r1
  int v11; // r5
  int *v12; // r0
  int v13; // r0
  FILE *v14; // r0
  __int64 v15; // r6
  int v16; // r0
  void (__fastcall *v17)(int *, const char *); // r2
  rglString *v18; // r4
  int *v19; // r2
  char *text; // r1
  void (__fastcall *v22)(int *, const char *); // r2
  char *v23; // r0
  int v25; // [sp+2Ch] [bp-BF4h] BYREF
  _BYTE v26[148]; // [sp+30h] [bp-BF0h] BYREF
  int v27; // [sp+C4h] [bp-B5Ch] BYREF
  _BYTE v28[56]; // [sp+C8h] [bp-B58h] BYREF
  int v29; // [sp+158h] [bp-AC8h] BYREF
  unsigned __int8 v30; // [sp+15Fh] [bp-AC1h] BYREF
  int v31; // [sp+160h] [bp-AC0h] BYREF
  _DWORD v32[37]; // [sp+164h] [bp-ABCh] BYREF
  char v33; // [sp+1F8h] [bp-A28h]
  int v34; // [sp+1FCh] [bp-A24h]
  char v35; // [sp+200h] [bp-A20h]
  _BYTE v36[144]; // [sp+204h] [bp-A1Ch] BYREF
  FILE *v37; // [sp+294h] [bp-98Ch]
  char v38; // [sp+298h] [bp-988h]
  int v39; // [sp+29Ch] [bp-984h] BYREF
  _DWORD (**v40)(rglIO_Stream *__hidden); // [sp+2A0h] [bp-980h] BYREF
  _DWORD v41[37]; // [sp+2A4h] [bp-97Ch] BYREF
  char v42; // [sp+338h] [bp-8E8h]
  int v43; // [sp+33Ch] [bp-8E4h]
  char v44; // [sp+340h] [bp-8E0h]
  _BYTE v45[144]; // [sp+344h] [bp-8DCh] BYREF
  FILE *v46; // [sp+3D4h] [bp-84Ch]
  char v47; // [sp+3D8h] [bp-848h]
  char v48; // [sp+3D9h] [bp-847h]
  __int64 v49; // [sp+3E0h] [bp-840h]
  int v50[6]; // [sp+3E8h] [bp-838h] BYREF
  int v51[36]; // [sp+478h] [bp-7A8h] BYREF
  int v52; // [sp+508h] [bp-718h] BYREF
  float v53; // [sp+50Ch] [bp-714h] BYREF
  char v54[260]; // [sp+5ECh] [bp-634h] BYREF
  char old[272]; // [sp+6F0h] [bp-530h] BYREF
  char v56[260]; // [sp+8F0h] [bp-330h] BYREF
  char v57[556]; // [sp+9F4h] [bp-22Ch] BYREF

  if ( cur_game )
  {
    if ( a1 >= 0 )
      *(_DWORD *)cur_game = a1;
    (*(void (**)(void))(rgl_log + 16))();
    rgl_snprintf(old, 0x104u, "");
    v50[0] = 260;
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, old, v50);
    recursive_mkdir(old, 0x1FFu);
    v2 = rglString::char_p((rglString *)(cur_game + 160));
    rgl_snprintf(v57, 0x200u, "%s%s", old, v2);
    recursive_mkdir(v57, 0x1FFu);
    v3 = *(_DWORD *)cur_game;
    v4 = rglString::char_p((rglString *)(cur_game + 160));
    rgl_snprintf(old, 0x104u, "");
    v50[0] = 260;
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, old, v50);
    rgl_snprintf(v57, 0x200u, "%s%s\\sg%d%d.sav", old, v4, v3 / 10, v3 % 10);
    rglString::rglString((rglString *)v41);
    rglString::rglString((rglString *)v45);
    v47 = 1;
    v48 = 0;
    v41[36] = 0;
    v44 = 1;
    v40 = off_3D4408;
    v42 = 1;
    v43 = 0;
    v49 = 0;
    rgl_snprintf(v56, 0x104u, "");
    v39 = 260;
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v56, &v39);
    v5 = rglString::char_p((rglString *)(cur_game + 160));
    rgl_snprintf(old, 0x200u, "%s%s/new_game.sav", v56, v5);
    (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Creating new savegame file...");
    rglString::operator=(v41, old);
    v48 = 0;
    v46 = (FILE *)Curl_ssl_config_matches(old, "wb");
    if ( v46 )
    {
      v47 = 0;
      v48 = 1;
      v49 = 0;
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Saving header...");
      rglString::rglString((rglString *)v50);
      rglString::rglString((rglString *)v51);
      v6 = (_DWORD *)cur_game;
      v7 = *(_DWORD *)(cur_game + 1756);
      v8 = *(_DWORD *)(cur_game + 82132);
      name = (int *)Troop::get_name((Troop *)(v8 + 4040 * v7));
      rglString::operator=(v51, name);
      if ( v6[5] )
        v10 = v6 + 2;
      else
        v10 = v51;
      rglString::operator=(v50, v10);
      v52 = *(_DWORD *)(v8 + 4040 * v7 + 712);
      v53 = (float)(__int64)(rgl_cur_msec[v6[20700]]
                           - __PAIR64__(*(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)v6), v6[20702]))
          / 100000.0;
      if ( a2 )
        rglString::operator=(v50, (int *)a2);
      v31 = 1380209239;
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v40[6])(&v40, &v31);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), void *))v40[6])(&v40, &unk_3B2B74);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v40[6])(&v40, &module_version_no);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v40[3])(&v40, v50);
      v13 = ((int (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), int *))v40[3])(&v40, v51);
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)v13 + 24))(v13, &v52);
      ((void (__fastcall *)(_DWORD (***)(rglIO_Stream *__hidden), float *))v40[11])(&v40, &v53);
      rglString::~rglString((rglString *)v51);
      rglString::~rglString((rglString *)v50);
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Saving game state...");
      Game::save_state((Game *)cur_game, (rglIO_Stream *)&v40);
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Closing new save game file...");
      v11 = 1;
      if ( v48 )
      {
        v11 = v40[26]((rglIO_Stream *)&v40);
        if ( !v11 )
          v11 = fclose(v46);
        v47 = 1;
        v48 = 0;
      }
    }
    else
    {
      v12 = (int *)_errno();
      strerror(*v12);
      v11 = -1;
      v47 = 1;
    }
    v31 = (int)off_3D1998;
    rglString::rglString((rglString *)v32);
    rglString::rglString((rglString *)v36);
    v33 = 0;
    v34 = 0;
    v38 = 1;
    v37 = 0;
    v32[36] = 0;
    v35 = 1;
    v31 = (int)off_3D42F8;
    if ( v11 )
    {
      v16 = rgl_log;
    }
    else
    {
      (*(void (**)(void))(rgl_log + 16))();
      if ( !(*(int (__fastcall **)(int *, char *))(v31 + 120))(&v31, old) )
        rgl_error("Unable to open file: %s\n", old);
      (*(void (**)(void))(rgl_log + 16))();
      v14 = v37;
      LODWORD(v15) = 0;
      if ( v37 )
      {
        HIDWORD(v15) = 0;
        while ( !feof(v14) )
        {
          fread(&v30, 1u, 1u, v37);
          v14 = v37;
          v15 += v30;
          if ( !v37 )
            goto LABEL_32;
        }
        if ( v37 )
          fclose(v37);
      }
      else
      {
        HIDWORD(v15) = 0;
      }
LABEL_32:
      v11 = 1;
      v38 = 1;
      v22 = *(void (__fastcall **)(int *, const char *))(rgl_log + 16);
      if ( v15 == v49 )
      {
        v22(&rgl_log, "Savegame checksum control succeeded...\n");
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Backing up old file name...");
        rgl_snprintf(v54, 0x104u, "");
        v29 = 260;
        Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v54, &v29);
        v23 = rglString::char_p((rglString *)(cur_game + 160));
        rgl_snprintf((char *)v50, 0x200u, "%s%s\\last_savegame_backup.sav", v54, v23);
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Removing old backup file.");
        remove((const char *)v50);
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Renaming old savegame to backup file.");
        rename(v57, (const char *)v50);
        (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Renaming new savegame file.");
        v11 = rename(old, v57);
        v17 = *(void (__fastcall **)(int *, const char *))(rgl_log + 16);
        if ( !v11 )
        {
          v17(&rgl_log, "Savegame succeded...\n");
          v18 = (rglString *)v28;
          rglString::rglString((rglString *)v28, "ui_game_saved_successfully");
          text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v28);
          v11 = 0;
          v27 = -1;
          v19 = &v27;
          LOBYTE(v50[0]) = 0;
          goto LABEL_27;
        }
LABEL_26:
        v17(&rgl_log, "Savegame failed...\n");
        v18 = (rglString *)v26;
        rglString::rglString((rglString *)v26, "Error: Unable to save game!!!!!");
        v19 = &v25;
        v25 = -52429;
        LOBYTE(v50[0]) = 0;
        text = v26;
LABEL_27:
        rglWindow_manager::post_message_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)text,
          v19,
          (const bool *)v50);
        rglString::~rglString(v18);
        v31 = (int)off_3D1998;
        rglString::~rglString((rglString *)v36);
        rglString::~rglString((rglString *)v32);
        v40 = off_3D1998;
        rglString::~rglString((rglString *)v45);
        rglString::~rglString((rglString *)v41);
        return v11;
      }
      v22(&rgl_log, "Savegame checksum control failed!\n");
      v16 = rgl_log;
    }
    v17 = *(void (__fastcall **)(int *, const char *))(v16 + 16);
    goto LABEL_26;
  }
  (*(void (**)(void))(rgl_log + 16))();
  return 1;
}
