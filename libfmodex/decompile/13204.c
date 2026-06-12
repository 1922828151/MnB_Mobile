/*
 * func-name: FMOD_Reverb_GetActive
 * func-address: 0x13204
 * export-type: decompile
 * callers: none
 * callees: 0x12548
 */

FMOD::Reverb *__fastcall FMOD_Reverb_GetActive(FMOD::Reverb *result, _DWORD *a2)
{
  bool v2; // zf
  bool v4; // [sp+7h] [bp-9h] BYREF

  v2 = result == 0;
  if ( !result )
    result = (FMOD::Reverb *)((char *)&dword_24 + 1);
  if ( !v2 )
  {
    result = (FMOD::Reverb *)FMOD::Reverb::getActive(result, &v4);
    if ( !result )
    {
      if ( a2 )
        *a2 = v4;
    }
  }
  return result;
}
