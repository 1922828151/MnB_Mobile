/*
 * func-name: _ZN4FMOD7Channel11getPositionEPjj
 * func-address: 0x9e03c
 * export-type: decompile
 * callers: 0x11f90
 * callees: 0x11be8, 0x22d10
 */

int __fastcall FMOD::Channel::getPosition(FMOD::Channel *this, unsigned int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22D10(v5, (int)a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
