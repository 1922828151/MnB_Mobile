/*
 * func-name: sub_19704C
 * func-address: 0x19704c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall sub_19704C(int *a1)
{
  int v1; // r1
  bool v2; // cc
  int result; // r0
  int v4; // r0
  char v5[148]; // [sp+8h] [bp-6B0h] BYREF
  char v6[512]; // [sp+9Ch] [bp-61Ch] BYREF
  char v7[1024]; // [sp+29Ch] [bp-41Ch] BYREF

  v1 = *a1;
  if ( !cur_mission )
    goto LABEL_6;
  v2 = v1 <= 0;
  if ( v1 >= 0 )
    v2 = *(_DWORD *)(cur_mission + 8) <= v1;
  if ( v2
    || (result = 1,
        !*(_DWORD *)(24240 * (v1 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v1 >> 2) & 0x3FFFFFFC))
                   + 4)) )
  {
LABEL_6:
    rgl_snprintf(v6, 0x200u, "SCRIPT WARNING ON OPCODE %d: Invalid Agent ID: %d", current_opcode, v1);
    rgl_snprintf(v7, 0x400u, "%s; LINE NO: %d:", v6, dword_3D9E44);
    rglString::rglString((rglString *)v5, v7);
    post_message_to_screen((const rglString *)v5, dword_3A7854);
    rglString::~rglString((rglString *)v5);
    v4 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v7);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v4 + 16))(v4, "\n");
    byte_3D9E3A = 1;
    return 0;
  }
  return result;
}
