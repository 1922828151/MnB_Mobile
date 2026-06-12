/*
 * func-name: _ZN4FMOD6System17setSoftwareFormatEi17FMOD_SOUND_FORMATii18FMOD_DSP_RESAMPLER
 * func-address: 0xa4418
 * export-type: decompile
 * callers: 0x12c50
 * callees: 0x3a794, 0x43374
 */

float *__fastcall FMOD::System::setSoftwareFormat(int a1, int a2, int a3, int a4, int a5, int a6)
{
  float *result; // r0
  float *v10; // [sp+Ch] [bp-14h] BYREF

  result = (float *)sub_3A794(a1, &v10);
  if ( !result )
    return sub_43374(v10, a2, a3, a4, a5, a6);
  return result;
}
