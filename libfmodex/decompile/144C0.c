/*
 * func-name: FMOD_Sound_SetMusicChannelVolume
 * func-address: 0x144c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetMusicChannelVolume(FMOD::Sound *a1, int a2, float a3)
{
  if ( a1 )
    return FMOD::Sound::setMusicChannelVolume(a1, a2, a3);
  else
    return 37;
}
