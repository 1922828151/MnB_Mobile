/*
 * func-name: _ZN4FMOD6System14setSpeakerModeE16FMOD_SPEAKERMODE
 * func-address: 0xa4270
 * export-type: decompile
 * callers: 0x130d0
 * callees: 0x3a794, 0x42d50
 */

float *__fastcall FMOD::System::setSpeakerMode(int a1, int a2)
{
  float *result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = (float *)sub_3A794(a1, &v4);
  if ( !result )
    return sub_42D50(v4, a2);
  return result;
}
