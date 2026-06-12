/*
 * func-name: FMOD_DSP_GetSystemObject
 * func-address: 0x138e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetSystemObject(FMOD::DSP *a1, FMOD::System **a2)
{
  if ( a1 )
    return FMOD::DSP::getSystemObject(a1, a2);
  else
    return 37;
}
