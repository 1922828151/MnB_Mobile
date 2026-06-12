/*
 * func-name: FMOD_Channel_Set3DAttributes
 * func-address: 0x14114
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DAttributes(int a1)
{
  if ( a1 )
    return FMOD::Channel::set3DAttributes();
  else
    return 37;
}
