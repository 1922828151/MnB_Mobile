/*
 * func-name: FMOD_Sound_GetMusicChannelVolume
 * func-address: 0x144ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetMusicChannelVolume(FMOD::Sound *a1, int a2, float *a3)
{
  if ( a1 )
    return FMOD::Sound::getMusicChannelVolume(a1, a2, a3);
  else
    return 37;
}
