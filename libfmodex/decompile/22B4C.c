/*
 * func-name: _ZN4FMOD8ChannelI17getFinalFrequencyEPf
 * func-address: 0x22b4c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD::ChannelI::getFinalFrequency(FMOD::ChannelI *this, float *a2)
{
  float v2; // s14
  float v3; // s15
  float v4; // s13
  int result; // r0

  v2 = (float)(*((float *)this + 89) * *((float *)this + 117)) - *((float *)this + 117);
  v3 = *((float *)this + 60);
  v4 = *(float *)(*((_DWORD *)this + 42) + 92);
  result = 0;
  *a2 = (float)(v4 * v3) + (float)(v2 * (float)(v4 * v3));
  return result;
}
