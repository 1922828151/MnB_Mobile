/*
 * func-name: FMOD_Sound_Set3DCustomRolloff
 * func-address: 0x14764
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Set3DCustomRolloff(int a1)
{
  if ( a1 )
    return FMOD::Sound::set3DCustomRolloff();
  else
    return 37;
}
