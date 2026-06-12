/*
 * func-name: FMOD_Channel_Get3DCustomRolloff
 * func-address: 0x14060
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Get3DCustomRolloff(int a1)
{
  if ( a1 )
    return FMOD::Channel::get3DCustomRolloff();
  else
    return 37;
}
