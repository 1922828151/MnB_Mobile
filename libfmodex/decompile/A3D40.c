/*
 * func-name: _ZN4FMOD6System20set3DSpeakerPositionE12FMOD_SPEAKERffb
 * func-address: 0xa3d40
 * export-type: decompile
 * callers: 0x12404
 * callees: 0x3a794, 0x42c50
 */

float *__fastcall FMOD::System::set3DSpeakerPosition(int a1, unsigned int a2, float a3, float a4, char a5)
{
  float *result; // r0
  int v9[7]; // [sp+Ch] [bp-1Ch] BYREF

  result = (float *)sub_3A794(a1, v9);
  if ( !result )
    return sub_42C50(v9[0], a2, a3, a4, a5);
  return result;
}
