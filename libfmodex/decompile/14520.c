/*
 * func-name: FMOD_Sound_GetLoopCount
 * func-address: 0x14520
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetLoopCount(FMOD::Sound *a1, int *a2)
{
  if ( a1 )
    return FMOD::Sound::getLoopCount(a1, a2);
  else
    return 37;
}
