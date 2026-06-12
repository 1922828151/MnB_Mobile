/*
 * func-name: _Z22check_module_dir_validPKc
 * func-address: 0x244244
 * export-type: decompile
 * callers: 0x128f78
 * callees: 0x51034, 0x512bc, 0x51760, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e70c
 */

bool __fastcall check_module_dir_valid(const char *a1)
{
  char *v2; // r0
  _BOOL4 v3; // r4
  _BYTE v5[144]; // [sp+0h] [bp-238h] BYREF
  _BYTE v6[144]; // [sp+90h] [bp-1A8h] BYREF
  _BYTE v7[144]; // [sp+120h] [bp-118h] BYREF
  struct stat buf; // [sp+1B0h] [bp-88h] BYREF

  rglString::rglString((rglString *)v7, "Modules/");
  rglString::rglString((rglString *)v6, a1);
  rglString::append((rglString *)v7, (const rglString *)v6);
  rglString::~rglString((rglString *)v6);
  rglString::rglString((rglString *)v5, "/module.ini");
  rglString::append((rglString *)v7, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  v2 = rglString::char_p((rglString *)v7);
  v3 = stat(v2, &buf) != -1 || *(_DWORD *)_errno() != 2;
  rglString::~rglString((rglString *)v7);
  return v3;
}
