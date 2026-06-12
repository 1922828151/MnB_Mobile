/*
 * func-name: FMOD_Sound_SeekData
 * func-address: 0x14618
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SeekData(FMOD::Sound *a1, unsigned int a2)
{
  if ( a1 )
    return FMOD::Sound::seekData(a1, a2);
  else
    return 37;
}
