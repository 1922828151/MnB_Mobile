/*
 * func-name: _ZN17CMyD3DApplication12check_configEbP9rglConfig
 * func-address: 0x24f14c
 * export-type: decompile
 * callers: none
 * callees: 0x519e8, 0xb32fc, 0xb346c, 0x242e90, 0x2430e4
 */

int __fastcall CMyD3DApplication::check_config(CMyD3DApplication *this, int a2, rglConfig *a3)
{
  FILE *v4; // r5
  int result; // r0
  FILE *v6; // r5

  if ( a2 == 1 )
  {
    v4 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "r");
    if ( v4
      || (v4 = (FILE *)Basic_game::_open_local_application_file((Basic_game *)&basic_game, "rgl_config.txt", "r")) != 0 )
    {
      rglConfig::read((int)a3, v4);
      fclose(v4);
    }
    result = *((_DWORD *)a3 + 39);
    if ( result )
    {
      *((_DWORD *)a3 + 39) = 0;
      v6 = (FILE *)Basic_game::open_personal_common_file((Basic_game *)&basic_game, "rgl_config.txt", "w");
      rglConfig::write((int)a3, v6);
      return fclose(v6);
    }
  }
  else
  {
    result = 0;
    *((_DWORD *)a3 + 39) = 0;
  }
  return result;
}
