/*
 * func-name: sub_196858
 * func-address: 0x196858
 * export-type: decompile
 * callers: 0x1555e0, 0x1ad2a8
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall sub_196858(unsigned __int32 a1)
{
  unsigned int v1; // r2
  int v2; // r6
  int v3; // r5
  int v4; // r2
  int v5; // r1
  int v6; // r0
  char v8[148]; // [sp+8h] [bp-6B0h] BYREF
  char v9[512]; // [sp+9Ch] [bp-61Ch] BYREF
  char v10[1024]; // [sp+29Ch] [bp-41Ch] BYREF

  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= a1 )
    goto LABEL_11;
  if ( a1 > 0x2716 || (v1 = a1, *(_DWORD *)(cur_game + 8 * a1 + 2000) != a1) )
  {
    v1 = a1 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (a1 % 0x2717) + 2000) != a1 )
    {
      v2 = 1;
      do
      {
        v3 = v2;
        v1 = (int)(v1 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v1 + 2000) == a1 )
          break;
        ++v2;
      }
      while ( v3 < 1000 );
      if ( v3 >= 1000 )
        goto LABEL_11;
    }
  }
  v4 = *(_DWORD *)(cur_game + 8 * v1 + 2004);
  if ( v4 < 0
    || (v5 = 1,
        *(_DWORD *)(23824 * (v4 & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + (((unsigned int)v4 >> 2) & 0x3FFFFFFC))
                  + 4) != 1) )
  {
LABEL_11:
    rgl_snprintf(v9, 0x200u, "SCRIPT ERROR ON OPCODE %d: Invalid Party ID: %d", current_opcode, a1);
    rgl_snprintf(v10, 0x400u, "%s; LINE NO: %d:", v9, dword_3D9E44);
    rglString::rglString((rglString *)v8, v10);
    post_message_to_screen((const rglString *)v8, dword_3A7854);
    rglString::~rglString((rglString *)v8);
    v6 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v10);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 16))(v6, "\n");
    v5 = 0;
    byte_3D9E3A = 1;
  }
  return v5;
}
