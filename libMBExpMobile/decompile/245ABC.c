/*
 * func-name: _Z19delete_game_windowsv
 * func-address: 0x245abc
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *delete_game_windows(void)
{
  int i; // r7
  char *result; // r0

  for ( i = 0; i != 32; ++i )
  {
    result = *(char **)&game_screen[4 * i + 4];
    if ( result )
    {
      (*(void (__fastcall **)(char *))(*(_DWORD *)result + 4))(result);
      result = &game_screen[4 * i];
      *((_DWORD *)result + 1) = 0;
    }
  }
  return result;
}
