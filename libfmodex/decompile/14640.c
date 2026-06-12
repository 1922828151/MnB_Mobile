/*
 * func-name: FMOD_Sound_GetOpenState
 * func-address: 0x14640
 * export-type: decompile
 * callers: none
 * callees: 0x12cec
 */

int __fastcall FMOD_Sound_GetOpenState(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int result; // r0
  unsigned __int8 v7; // [sp+Eh] [bp-12h]
  unsigned __int8 v8; // [sp+Fh] [bp-11h]

  if ( !a1 )
    return 37;
  result = FMOD::Sound::getOpenState();
  if ( !result )
  {
    if ( a4 )
      *a4 = v8;
    if ( a5 )
      *a5 = v7;
  }
  return result;
}
