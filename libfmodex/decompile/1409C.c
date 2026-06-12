/*
 * func-name: FMOD_Channel_Set3DConeOrientation
 * func-address: 0x1409c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DConeOrientation(int a1)
{
  if ( a1 )
    return FMOD::Channel::set3DConeOrientation();
  else
    return 37;
}
