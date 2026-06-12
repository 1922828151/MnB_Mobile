/*
 * func-name: _ZN4FMOD7Channel8getIndexEPi
 * func-address: 0x9d6e0
 * export-type: decompile
 * callers: 0x11a68
 * callees: 0x11be8, 0x22cdc
 */

int __fastcall FMOD::Channel::getIndex(FMOD::Channel *this, int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22CDC(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
