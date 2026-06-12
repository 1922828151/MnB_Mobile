/*
 * func-name: FMOD_Sound_GetFormat
 * func-address: 0x146d0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetFormat(int a1)
{
  if ( a1 )
    return FMOD::Sound::getFormat();
  else
    return 37;
}
