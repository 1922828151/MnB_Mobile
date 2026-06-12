/*
 * func-name: FMOD_Sound_GetMode
 * func-address: 0x14548
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetMode(FMOD::Sound *a1, unsigned int *a2)
{
  if ( a1 )
    return FMOD::Sound::getMode(a1, a2);
  else
    return 37;
}
