/*
 * func-name: FMOD_Sound_GetDefaults
 * func-address: 0x147f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetDefaults(FMOD::Sound *a1, float *a2, float *a3, float *a4, int *a5)
{
  if ( a1 )
    return FMOD::Sound::getDefaults(a1, a2, a3, a4, a5);
  else
    return 37;
}
