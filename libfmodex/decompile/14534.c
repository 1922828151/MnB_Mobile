/*
 * func-name: FMOD_Sound_SetLoopCount
 * func-address: 0x14534
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetLoopCount(FMOD::Sound *a1, int a2)
{
  if ( a1 )
    return FMOD::Sound::setLoopCount(a1, a2);
  else
    return 37;
}
