/*
 * func-name: FMOD_Sound_Get3DMinMaxDistance
 * func-address: 0x147a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Get3DMinMaxDistance(FMOD::Sound *a1, float *a2, float *a3)
{
  if ( a1 )
    return FMOD::Sound::get3DMinMaxDistance(a1, a2, a3);
  else
    return 37;
}
