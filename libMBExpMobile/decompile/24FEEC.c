/*
 * func-name: _ZN11Application19load_game_variablesEv
 * func-address: 0x24feec
 * export-type: decompile
 * callers: 0x24f540, 0x259f6c, 0x317bfc, 0x318278
 * callees: 0x512bc, 0x51574, 0x519e8, 0x51c7c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e2d8, 0x20e318, 0x20e70c, 0x2133ac, 0x2489a4, 0x34e5e0, 0x352b90, 0x352e0c
 */

int __fastcall Application::load_game_variables(Application *this)
{
  char *v1; // r0
  FILE *v2; // r4
  FILE *v3; // r8
  int *v4; // r9
  int *v5; // r10
  int *v6; // r6
  int v7; // r4
  int v8; // r5
  rglString *v9; // r7
  void *v10; // r0
  int v11; // r4
  _BYTE v13[144]; // [sp+8h] [bp-548h] BYREF
  _BYTE v14[144]; // [sp+98h] [bp-4B8h] BYREF
  char v15[512]; // [sp+128h] [bp-428h] BYREF
  char dest[512]; // [sp+328h] [bp-228h] BYREF

  strcpy(dest, patch_folder_path);
  strcat(dest, "Modules/");
  rglString::rglString((rglString *)v14, dest);
  rglString::append((rglString *)v14, (const rglString *)&selected_module_name);
  rglString::rglString((rglString *)v13, "/game_variables.txt");
  rglString::append((rglString *)v14, (const rglString *)v13);
  rglString::~rglString((rglString *)v13);
  v1 = rglString::char_p((rglString *)v14);
  v2 = (FILE *)Curl_ssl_config_matches(v1, "r");
  if ( v2 )
  {
    rglIni_file::read((int)game_variables_ini, v2);
    fclose(v2);
  }
  rglString::~rglString((rglString *)v14);
  if ( rglString::operator!=((int)&selected_module_name, "Native") == 1 )
  {
    strcpy(v15, patch_folder_path);
    strcat(v15, "Modules/Native/game_variables.txt");
    v3 = (FILE *)Curl_ssl_config_matches(v15, "r");
    if ( v3 )
    {
      v4 = (int *)operator new(0x120004u);
      v5 = v4 + 294912;
      v6 = v4;
      do
      {
        rglString::rglString((rglString *)v6);
        rglString::rglString((rglString *)(v6 + 36));
        v6 += 72;
      }
      while ( v6 != v5 );
      v7 = 0;
      *v5 = 0;
      rglIni_file::read((int)v4, v3);
      if ( *v5 >= 1 )
      {
        do
        {
          v8 = 0;
          v9 = (rglString *)game_variables_ini;
          v10 = off_7B1498;
          if ( (int)off_7B1498 > 0 )
          {
            while ( !rglString::same_as(v9, (const rglString *)&v4[72 * v7]) )
            {
              ++v8;
              v9 = (rglString *)((char *)v9 + 288);
              v10 = off_7B1498;
              if ( v8 >= (int)off_7B1498 )
                goto LABEL_14;
            }
            if ( v8 != -1 )
              goto LABEL_15;
            v10 = off_7B1498;
          }
LABEL_14:
          rglString::operator=(&game_variables_ini[72 * (_DWORD)v10], &v4[72 * v7]);
          rglString::operator=(&game_variables_ini[72 * (_DWORD)off_7B1498 + 36], &v4[72 * v7 + 36]);
          off_7B1498 = (_UNKNOWN *)((char *)off_7B1498 + 1);
LABEL_15:
          ++v7;
        }
        while ( v7 < *v5 );
      }
      fclose(v3);
      if ( v4 )
      {
        v11 = 294912;
        do
        {
          rglString::~rglString((rglString *)&v4[v11 - 36]);
          rglString::~rglString((rglString *)&v4[v11 - 72]);
          v11 -= 72;
        }
        while ( v11 * 4 );
        operator delete(v4);
      }
    }
    else if ( rgl_give_performance_warnings )
    {
      rgl_warning(
        "Default game_variables.txt cannot be loaded, make sure you have Native module installed or set all game variables!");
    }
  }
  return _stack_chk_guard;
}
