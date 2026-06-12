/*
 * func-name: FMOD_Sound_Get3DCustomRolloff
 * func-address: 0x14750
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Get3DCustomRolloff(int a1)
{
  if ( a1 )
    return FMOD::Sound::get3DCustomRolloff();
  else
    return 37;
}
