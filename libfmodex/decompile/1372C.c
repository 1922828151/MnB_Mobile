/*
 * func-name: FMOD_DSP_GetSpeakerActive
 * func-address: 0x1372c
 * export-type: decompile
 * callers: none
 * callees: 0x128cc
 */

int __fastcall FMOD_DSP_GetSpeakerActive(int result, int a2, _DWORD *a3)
{
  bool v3; // zf
  unsigned __int8 v5; // [sp+7h] [bp-9h]

  v3 = result == 0;
  if ( !result )
    result = 37;
  if ( !v3 )
  {
    result = FMOD::DSP::getSpeakerActive();
    if ( !result )
    {
      if ( a3 )
        *a3 = v5;
    }
  }
  return result;
}
