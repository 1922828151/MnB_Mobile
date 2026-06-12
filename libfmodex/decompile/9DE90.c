/*
 * func-name: _ZN4FMOD7Channel15set3DAttributesEPK11FMOD_VECTORS3_
 * func-address: 0x9de90
 * export-type: decompile
 * callers: 0x13070
 * callees: 0x11be8, 0x21f44
 */

int __fastcall FMOD::Channel::set3DAttributes(FMOD::ChannelI *a1, float *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v6, a3);
  if ( !result )
    return sub_21F44(v6, a2, (float *)a3);
  return result;
}
