/*
 * func-name: sub_1553FC
 * func-address: 0x1553fc
 * export-type: decompile
 * callers: 0x1ad754
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall sub_1553FC(const char *a1)
{
  int v1; // r0
  char v3[148]; // [sp+8h] [bp-4B8h] BYREF
  char v4[1024]; // [sp+9Ch] [bp-424h] BYREF

  rgl_snprintf(v4, 0x400u, "%s; LINE NO: %d:", a1, dword_3D9E44);
  rglString::rglString((rglString *)v3, v4);
  post_message_to_screen((const rglString *)v3, dword_3A7854);
  rglString::~rglString((rglString *)v3);
  v1 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v4);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v1 + 16))(v1, "\n");
  byte_3D9E3A = 1;
  return _stack_chk_guard;
}
