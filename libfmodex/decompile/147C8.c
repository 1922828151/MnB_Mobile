/*
 * func-name: FMOD_Sound_GetVariations
 * func-address: 0x147c8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetVariations(FMOD::Sound *a1, float *a2, float *a3, float *a4)
{
  if ( a1 )
    return FMOD::Sound::getVariations(a1, a2, a3, a4);
  else
    return 37;
}
