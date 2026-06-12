/*
 * func-name: sub_196410
 * func-address: 0x196410
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall sub_196410(int a1, int a2)
{
  int v2; // r2
  int v3; // r0
  char v5[148]; // [sp+8h] [bp-6B0h] BYREF
  char v6[512]; // [sp+9Ch] [bp-61Ch] BYREF
  char v7[1024]; // [sp+29Ch] [bp-41Ch] BYREF

  v2 = 1;
  if ( a2 )
  {
    if ( a2 == 22 )
    {
      if ( a1 < 0 || dword_7BABF4 <= a1 )
      {
        rgl_snprintf(v6, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Quick String ID: %d", current_opcode, a1);
LABEL_12:
        rgl_snprintf(v7, 0x400u, "%s; LINE NO: %d:", v6, dword_3D9E44);
        rglString::rglString((rglString *)v5, v7);
        post_message_to_screen((const rglString *)v5, dword_3A7854);
        rglString::~rglString((rglString *)v5);
        v3 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v7);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v3 + 16))(v3, "\n");
        v2 = 0;
        byte_3D9E3A = 1;
      }
    }
    else if ( a2 == 3 && (a1 < 0 || dword_7BABF0 <= a1) )
    {
      rgl_snprintf(v6, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid String ID: %d", current_opcode, a1);
      goto LABEL_12;
    }
  }
  else if ( (unsigned int)a1 >= 0x80 )
  {
    rgl_snprintf(v6, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid String Register ID: %d", current_opcode, a1);
    goto LABEL_12;
  }
  return v2;
}
