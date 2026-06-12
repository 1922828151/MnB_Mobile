/*
 * func-name: FMOD_Channel_Set3DCustomRolloff
 * func-address: 0x14074
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DCustomRolloff(int a1)
{
  if ( a1 )
    return FMOD::Channel::set3DCustomRolloff();
  else
    return 37;
}
