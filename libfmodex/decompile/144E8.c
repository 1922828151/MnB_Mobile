/*
 * func-name: FMOD_Sound_GetLoopPoints
 * func-address: 0x144e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetLoopPoints(
        FMOD::Sound *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5)
{
  if ( a1 )
    return FMOD::Sound::getLoopPoints(a1, a2, a3, a4, a5);
  else
    return 37;
}
