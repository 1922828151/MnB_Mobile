/*
 * func-name: _ZN11Game_sounds20setup_sound_code_mapEv
 * func-address: 0xcd4bc
 * export-type: decompile
 * callers: none
 * callees: 0x20e270
 */

int __fastcall Game_sounds::setup_sound_code_map(Game_sounds *this)
{
  int i; // r6
  int v3; // r9
  int v4; // r8
  int v5; // r1
  int v6; // r0
  int result; // r0
  int v8; // r0
  int v9; // r0
  char *v10; // r1

  for ( i = 0; i != 130; ++i )
  {
    v3 = 0;
    v4 = 0;
    while ( v4 < *(_DWORD *)this )
    {
      v5 = rglString::operator==(*((_DWORD *)this + 1) + v3, off_3D0BF0[i]) ^ 1;
      v6 = v4 + 1;
      v3 += 408;
      if ( ++v4 )
      {
        v4 = v6;
        if ( !v5 )
        {
          result = v6 - 1;
          goto LABEL_8;
        }
      }
    }
    v8 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "WARNING: UNABLE TO MAP SOUND CODE: ");
    v9 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v8 + 16))(v8, off_3D0BF0[i]);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v9 + 16))(v9, "\n");
    result = -1;
LABEL_8:
    v10 = (char *)this + 4 * i;
    *((_DWORD *)v10 + 2) = result;
  }
  return result;
}
