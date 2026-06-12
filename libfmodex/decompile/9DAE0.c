/*
 * func-name: _ZN4FMOD7Channel11get3DSpreadEPf
 * func-address: 0x9dae0
 * export-type: decompile
 * callers: 0x11ac8
 * callees: 0x11be8, 0x224a0
 */

int __fastcall FMOD::Channel::get3DSpread(FMOD::Channel *this, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_224A0(v5, a2);
  if ( a2 )
    *a2 = 0.0;
  return result;
}
