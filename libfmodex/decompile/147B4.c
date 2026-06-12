/*
 * func-name: FMOD_Sound_Set3DMinMaxDistance
 * func-address: 0x147b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Set3DMinMaxDistance(FMOD::Sound *a1, float a2, float a3)
{
  if ( a1 )
    return FMOD::Sound::set3DMinMaxDistance(a1, a2, a3);
  else
    return 37;
}
