/*
 * func-name: FMOD_Sound_GetNumSyncPoints
 * func-address: 0x145dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetNumSyncPoints(FMOD::Sound *a1, int *a2)
{
  if ( a1 )
    return FMOD::Sound::getNumSyncPoints(a1, a2);
  else
    return 37;
}
