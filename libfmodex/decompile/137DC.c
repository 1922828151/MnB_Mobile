/*
 * func-name: FMOD_DSP_GetActive
 * func-address: 0x137dc
 * export-type: decompile
 * callers: none
 * callees: 0x12d94
 */

FMOD::DSP *__fastcall FMOD_DSP_GetActive(FMOD::DSP *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::DSP *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::DSP *)FMOD::DSP::getActive(result, &v4);
    if ( !result )
    {
      if ( a2 )
        *a2 = v4;
    }
  }
  return result;
}
