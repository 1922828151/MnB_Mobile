/*
 * func-name: FMOD_Sound_DeleteSyncPoint
 * func-address: 0x14570
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_DeleteSyncPoint(int a1)
{
  if ( a1 )
    return FMOD::Sound::deleteSyncPoint();
  else
    return 37;
}
