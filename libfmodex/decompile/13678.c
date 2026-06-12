/*
 * func-name: FMOD_DSP_ShowConfigDialog
 * func-address: 0x13678
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_DSP_ShowConfigDialog(FMOD::DSP *a1, void *a2, int a3)
{
  if ( a1 )
    return FMOD::DSP::showConfigDialog(a1, a2, a3 != 0);
  else
    return 37;
}
