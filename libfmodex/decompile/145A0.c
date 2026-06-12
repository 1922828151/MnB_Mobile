/*
 * func-name: FMOD_Sound_GetSyncPointInfo
 * func-address: 0x145a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetSyncPointInfo(int a1)
{
  if ( a1 )
    return FMOD::Sound::getSyncPointInfo();
  else
    return 37;
}
