/*
 * func-name: FMOD_Channel_Set3DConeSettings
 * func-address: 0x140c4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Channel_Set3DConeSettings(FMOD::Channel *a1, float a2, float a3, float a4)
{
  if ( a1 )
    return FMOD::Channel::set3DConeSettings(a1, a2, a3, a4);
  else
    return 37;
}
