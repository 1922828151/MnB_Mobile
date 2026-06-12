/*
 * func-name: _ZN11Application23load_language_csv_filesEv
 * func-address: 0x25281c
 * export-type: decompile
 * callers: 0x25a0a0, 0x25ec88
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x251540
 */

int __fastcall Application::load_language_csv_files(Application *this)
{
  int i; // r9
  _DWORD *v2; // r8
  rglString *v3; // r5
  rglString **v4; // r8
  rglString *v5; // t1
  rglString *v6; // r6
  rglString *v7; // r4
  rglString **v8; // r5
  rglString *v9; // r6
  rglString **v10; // r5
  rglString *v11; // r7
  rglString *v12; // t1
  rglString *j; // r4
  _DWORD *v14; // r5
  rglString **v15; // r5
  rglString *v16; // r6
  rglString *v17; // t1
  rglString *v18; // r7
  rglString *v19; // r4
  _BYTE v21[144]; // [sp+8h] [bp-B8h] BYREF

  for ( i = 0; i != 3571; ++i )
  {
    v2 = &language_manager[3 * i];
    v5 = (rglString *)v2[10714];
    v4 = (rglString **)(v2 + 10714);
    v3 = v5;
    v6 = *(v4 - 1);
    v7 = v6;
    if ( v5 != v6 )
    {
      do
      {
        rglString::~rglString(v7);
        v7 = (rglString *)((char *)v7 + 144);
      }
      while ( v3 != v7 );
    }
    *v4 = v6;
    v8 = (rglString **)&language_manager[3 * i];
    v9 = *v8;
    v12 = v8[1];
    v10 = v8 + 1;
    v11 = v12;
    for ( j = v9; v11 != j; j = (rglString *)((char *)j + 144) )
      rglString::~rglString(j);
    *v10 = v9;
    v14 = &language_manager[3 * i];
    v17 = *(rglString **)((char *)&stru_14EC8.st_value + (_DWORD)v14);
    v15 = (rglString **)((char *)&stru_14EC8.st_value + (_DWORD)v14);
    v16 = v17;
    v18 = *(v15 - 1);
    v19 = v18;
    if ( v17 != v18 )
    {
      do
      {
        rglString::~rglString(v19);
        v19 = (rglString *)((char *)v19 + 144);
      }
      while ( v16 != v19 );
    }
    *v15 = v18;
  }
  byte_44F2C0 = 0;
  rglString::rglString((rglString *)v21, patch_folder_path);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)v21);
  rglString::~rglString((rglString *)v21);
  Language_Manager::load_csv_file((Language_Manager *)language_manager, (const rglString *)mod_dir);
  return _stack_chk_guard;
}
