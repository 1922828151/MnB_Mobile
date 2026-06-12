/*
 * func-name: FMOD_DSP_GetType
 * func-address: 0x1363c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_GetType(int a1)
{
  if ( a1 )
    return FMOD::DSP::getType();
  else
    return 37;
}
