/*
 * func-name: FMOD_Sound_Release
 * func-address: 0x14890
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Release(FMOD::Sound *a1)
{
  if ( a1 )
    return FMOD::Sound::release(a1);
  else
    return 37;
}
