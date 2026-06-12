/*
 * func-name: _ZN4FMOD7Channel13getSpeakerMixEPfS1_S1_S1_S1_S1_S1_S1_
 * func-address: 0x9e2bc
 * export-type: decompile
 * callers: 0x11f6c
 * callees: 0x11be8, 0x21ca0
 */

int __fastcall FMOD::Channel::getSpeakerMix(
        FMOD::Channel *this,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        float *a7,
        float *a8,
        float *a9)
{
  int result; // r0
  _DWORD *v13; // [sp+1Ch] [bp-2Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v13, (FMOD::ChannelI **)a3);
  if ( !result )
    return sub_21CA0(v13, a2, a3, a4, a5, a6, a7, a8, a9);
  if ( a2 )
    *a2 = 0.0;
  if ( a3 )
    *a3 = 0.0;
  if ( a4 )
    *a4 = 0.0;
  if ( a5 )
    *a5 = 0.0;
  if ( a6 )
    *a6 = 0.0;
  if ( a7 )
    *a7 = 0.0;
  if ( a8 )
    *a8 = 0.0;
  if ( a9 )
    *a9 = 0.0;
  return result;
}
