/*
 * func-name: FMOD_Debug_GetLevel
 * func-address: 0xa46f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Debug_GetLevel(int result, int a2, int a3)
{
  bool v3; // zf
  _DWORD *v4; // r3

  v4 = (_DWORD *)result;
  v3 = result == 0;
  if ( result )
    a3 = 0;
  else
    result = 37;
  if ( !v3 )
  {
    result = 80;
    *v4 = a3;
  }
  return result;
}
