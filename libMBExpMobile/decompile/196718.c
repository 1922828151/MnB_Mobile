/*
 * func-name: sub_196718
 * func-address: 0x196718
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall sub_196718(unsigned int a1)
{
  int v1; // r1
  int v2; // r0
  char v4[148]; // [sp+8h] [bp-6B0h] BYREF
  char v5[512]; // [sp+9Ch] [bp-61Ch] BYREF
  char v6[1024]; // [sp+29Ch] [bp-41Ch] BYREF

  v1 = 1;
  if ( a1 >= 0x80 )
  {
    rgl_snprintf(v5, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Register ID: %d", current_opcode, a1);
    rgl_snprintf(v6, 0x400u, "%s; LINE NO: %d:", v5, dword_3D9E44);
    rglString::rglString((rglString *)v4, v6);
    post_message_to_screen((const rglString *)v4, dword_3A7854);
    rglString::~rglString((rglString *)v4);
    v2 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v6);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 16))(v2, "\n");
    v1 = 0;
    byte_3D9E3A = 1;
  }
  return v1;
}
