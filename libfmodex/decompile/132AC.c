/*
 * func-name: FMOD_Reverb_Release
 * func-address: 0x132ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Reverb_Release(FMOD::Reverb *a1)
{
  if ( a1 )
    return FMOD::Reverb::release(a1);
  else
    return 37;
}
