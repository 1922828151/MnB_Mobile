/*
 * func-name: _Z16read_config_filev
 * func-address: 0x242d30
 * export-type: decompile
 * callers: 0x2561d4
 * callees: 0x519e8, 0xb32fc, 0xb346c, 0x242e90, 0x2430e4
 */

int *read_config_file(void)
{
  int v0; // r4
  FILE *v1; // r0
  int *result; // r0
  int v3; // r2
  int v4; // r1
  int v5; // r5

  v0 = Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "r");
  if ( v0 || (v0 = Basic_game::_open_local_application_file((Basic_game *)&basic_game, "rgl_config.txt", "r")) != 0 )
  {
    rglConfig::read(&rgl_config, v0);
    v1 = (FILE *)v0;
  }
  else
  {
    dbl_4511F0 = 0.0;
    v5 = Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "w");
    rglConfig::write(&rgl_config, v5);
    v1 = (FILE *)v5;
  }
  fclose(v1);
  result = (int *)dword_45141C;
  if ( dword_45141C )
  {
    v3 = HIDWORD(dbl_451220);
    v4 = 0;
    if ( dbl_451220 >= 0.0 )
    {
      if ( SHIDWORD(dbl_451220) > 1 )
        v3 = 1;
      v4 = v3;
    }
    result = &rgl_config;
    HIDWORD(dbl_451220) = v4;
  }
  return result;
}
