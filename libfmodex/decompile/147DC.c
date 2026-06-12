/*
 * func-name: FMOD_Sound_SetVariations
 * func-address: 0x147dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_SetVariations(FMOD::Sound *a1, float a2, float a3, float a4)
{
  if ( a1 )
    return FMOD::Sound::setVariations(a1, a2, a3, a4);
  else
    return 37;
}
