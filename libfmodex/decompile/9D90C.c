/*
 * func-name: _ZN4FMOD7Channel10getDSPHeadEPPNS_3DSPE
 * func-address: 0x9d90c
 * export-type: decompile
 * callers: 0x11d5c
 * callees: 0x11be8, 0x23580
 */

int __fastcall FMOD::Channel::getDSPHead(FMOD::Channel *this, FMOD::DSP **a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_23580(v5, (int)a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
