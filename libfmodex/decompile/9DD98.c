/*
 * func-name: _ZN4FMOD7Channel19get3DMinMaxDistanceEPfS1_
 * func-address: 0x9dd98
 * export-type: decompile
 * callers: 0x13064
 * callees: 0x11be8, 0x22114
 */

int __fastcall FMOD::Channel::get3DMinMaxDistance(FMOD::Channel *this, float *a2, float *a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, (FMOD::ChannelI **)a3);
  if ( !result )
    return sub_22114(v6, a2, a3);
  if ( a2 )
    *a2 = 0.0;
  if ( a3 )
    *a3 = 0.0;
  return result;
}
