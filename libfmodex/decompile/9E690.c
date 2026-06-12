/*
 * func-name: _ZN4FMOD7Channel15getSystemObjectEPPNS_6SystemE
 * func-address: 0x9e690
 * export-type: decompile
 * callers: 0x120bc
 * callees: 0x11be8, 0x215d4
 */

int __fastcall FMOD::Channel::getSystemObject(FMOD::Channel *this, FMOD::System **a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_215D4(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
