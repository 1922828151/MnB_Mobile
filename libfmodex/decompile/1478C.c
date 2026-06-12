/*
 * func-name: FMOD_Sound_Set3DConeSettings
 * func-address: 0x1478c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Set3DConeSettings(FMOD::Sound *a1, float a2, float a3, float a4)
{
  if ( a1 )
    return FMOD::Sound::set3DConeSettings(a1, a2, a3, a4);
  else
    return 37;
}
