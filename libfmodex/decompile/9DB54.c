/*
 * func-name: _ZN4FMOD7Channel14get3DOcclusionEPfS1_
 * func-address: 0x9db54
 * export-type: decompile
 * callers: 0x11d50
 * callees: 0x11be8, 0x22404
 */

int __fastcall FMOD::Channel::get3DOcclusion(FMOD::Channel *this, float *a2, float *a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v6, (FMOD::ChannelI **)a3);
  if ( !result )
    return sub_22404(v6, a2, a3);
  if ( a2 )
    *a2 = 0.0;
  if ( a3 )
    *a3 = 0.0;
  return result;
}
