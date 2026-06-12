/*
 * func-name: _ZN4Game10mod_directEPKc
 * func-address: 0x22a978
 * export-type: decompile
 * callers: 0x2230f0, 0x2dd4ec, 0x30ace8, 0x30c74c, 0x30d62c
 * callees: 0x512bc, 0x51574, 0x515ec, 0x51c7c, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e70c
 */

char *__fastcall Game::mod_direct(Game *this, const char *a2)
{
  char *v4; // r0
  _BYTE v6[144]; // [sp+8h] [bp-124h] BYREF
  _BYTE v7[148]; // [sp+98h] [bp-94h] BYREF
  char v8[512]; // [sp+12Ch] [bp+0h] BYREF

  strcpy(v8, patch_folder_path);
  strcat(v8, "Modules/");
  rglString::rglString((rglString *)v7, v8);
  rglString::append((rglString *)v7, (Game *)((char *)this + 160));
  rglString::rglString((rglString *)v6, "/");
  rglString::append((rglString *)v7, (const rglString *)v6);
  rglString::~rglString((rglString *)v6);
  Game::mod_direct(char const*)::directed_file_name = 0;
  v4 = rglString::char_p((rglString *)v7);
  strcpy(&Game::mod_direct(char const*)::directed_file_name, v4);
  strcat(&Game::mod_direct(char const*)::directed_file_name, a2);
  rglString::~rglString((rglString *)v7);
  return &Game::mod_direct(char const*)::directed_file_name;
}
