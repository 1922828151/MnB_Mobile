/*
 * func-name: FMOD_Sound_Get3DConeSettings
 * func-address: 0x14778
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Get3DConeSettings(FMOD::Sound *a1, float *a2, float *a3, float *a4)
{
  if ( a1 )
    return FMOD::Sound::get3DConeSettings(a1, a2, a3, a4);
  else
    return 37;
}
