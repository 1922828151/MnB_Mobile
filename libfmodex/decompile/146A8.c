/*
 * func-name: FMOD_Sound_GetNumTags
 * func-address: 0x146a8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetNumTags(FMOD::Sound *a1, int *a2, int *a3)
{
  if ( a1 )
    return FMOD::Sound::getNumTags(a1, a2, a3);
  else
    return 37;
}
