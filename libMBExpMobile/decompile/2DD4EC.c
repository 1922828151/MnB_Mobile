/*
 * func-name: _ZN4Game18save_scene_objectsEi
 * func-address: 0x2dd4ec
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x5104c, 0x512bc, 0x51760, 0x519e8, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e70c, 0x22a978, 0x2e26c8, 0x34e5e0
 */

int __fastcall Game::save_scene_objects(Game *this, int a2)
{
  char *v4; // r0
  int *v5; // r0
  _DWORD (**v8)(rglIO_Stream *__hidden); // [sp+8h] [bp-1F8h] BYREF
  _DWORD v9[37]; // [sp+Ch] [bp-1F4h] BYREF
  char v10; // [sp+A0h] [bp-160h]
  int v11; // [sp+A4h] [bp-15Ch]
  char v12; // [sp+A8h] [bp-158h]
  _BYTE v13[144]; // [sp+ACh] [bp-154h] BYREF
  FILE *stream; // [sp+13Ch] [bp-C4h]
  char v15; // [sp+140h] [bp-C0h]
  char v16; // [sp+141h] [bp-BFh]
  _BYTE v17[144]; // [sp+148h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v17, "SceneObj/");
  rglString::append(
    (rglString *)v17,
    (const rglString *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + (_DWORD)this) + 17576 * a2 + 32));
  rglString::rglString((rglString *)&v8, ".sco");
  rglString::append((rglString *)v17, (const rglString *)&v8);
  rglString::~rglString((rglString *)&v8);
  v8 = off_3D1998;
  rglString::rglString((rglString *)v9);
  rglString::rglString((rglString *)v13);
  v10 = 0;
  v11 = 0;
  v15 = 1;
  v16 = 0;
  v9[36] = 0;
  v12 = 1;
  v8 = off_3D1A18;
  v4 = rglString::char_p((rglString *)v17);
  Game::mod_direct(this, v4);
  rglString::operator=(v9, &Game::mod_direct(char const*)::directed_file_name);
  v16 = 0;
  stream = (FILE *)Curl_ssl_config_matches(&Game::mod_direct(char const*)::directed_file_name, "wb");
  if ( stream )
  {
    v15 = 0;
    v16 = 1;
  }
  else
  {
    v5 = (int *)_errno();
    strerror(*v5);
    v15 = 1;
  }
  Site::save_site_objects(
    (Site *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + (_DWORD)this) + 17576 * a2),
    (rglIO_Stream *)&v8,
    0);
  if ( v16 )
  {
    if ( !v8[26]((rglIO_Stream *)&v8) )
      fclose(stream);
    v15 = 1;
    v16 = 0;
  }
  v8 = off_3D1998;
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v17);
  return _stack_chk_guard;
}
