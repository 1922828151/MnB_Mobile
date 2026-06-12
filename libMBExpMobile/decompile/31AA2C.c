/*
 * func-name: _Z18compile_save_gamesPiRiS0_PKc
 * func-address: 0x31aa2c
 * export-type: decompile
 * callers: 0x318fdc
 * callees: 0x512bc, 0x519e8, 0x76c44, 0xb35c8, 0x34e5e0
 */

int __fastcall compile_save_games(int *a1, int *a2, int *a3, const char *a4)
{
  int v8; // r7
  FILE *v9; // r0
  int v11; // [sp+10h] [bp-4h] BYREF
  char v12[512]; // [sp+14h] [bp+0h] BYREF
  char v13[260]; // [sp+214h] [bp+200h] BYREF

  v8 = 0;
  *a2 = 0;
  *a3 = -1;
  do
  {
    rgl_snprintf(v13, 0x104u, "");
    v11 = 260;
    Basic_game::fill_personal_savegames_filename((Basic_game *)&basic_game, v13, &v11);
    rgl_snprintf(v12, 0x200u, "%s%s\\sg%d%d.sav", v13, a4, v8 / 10, v8);
    v9 = (FILE *)Curl_ssl_config_matches(v12, "r");
    if ( v9 )
    {
      fclose(v9);
      a1[(*a2)++] = v8;
    }
    else if ( *a3 == -1 )
    {
      *a3 = v8;
    }
    ++v8;
  }
  while ( v8 != 9 );
  return _stack_chk_guard;
}
