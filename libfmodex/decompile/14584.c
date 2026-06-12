/*
 * func-name: FMOD_Sound_AddSyncPoint
 * func-address: 0x14584
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_AddSyncPoint(int a1)
{
  if ( a1 )
    return FMOD::Sound::addSyncPoint();
  else
    return 37;
}
