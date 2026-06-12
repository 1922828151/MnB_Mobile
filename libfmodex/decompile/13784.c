/*
 * func-name: FMOD_DSP_GetBypass
 * func-address: 0x13784
 * export-type: decompile
 * callers: none
 * callees: 0x11e7c
 */

FMOD::DSP *__fastcall FMOD_DSP_GetBypass(FMOD::DSP *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::DSP *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::DSP *)FMOD::DSP::getBypass(result, &v4);
    if ( !result )
    {
      if ( a2 )
        *a2 = v4;
    }
  }
  return result;
}
