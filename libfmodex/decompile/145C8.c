/*
 * func-name: FMOD_Sound_GetSyncPoint
 * func-address: 0x145c8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetSyncPoint(int a1)
{
  if ( a1 )
    return FMOD::Sound::getSyncPoint();
  else
    return 37;
}
