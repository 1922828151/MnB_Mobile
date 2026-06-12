/*
 * func-name: _ZN4FMOD7Channel13getLoopPointsEPjjS1_j
 * func-address: 0x9d554
 * export-type: decompile
 * callers: 0x12d40
 * callees: 0x11be8, 0x24cbc
 */

int __fastcall FMOD::Channel::getLoopPoints(
        FMOD::Channel *this,
        unsigned int *a2,
        FMOD::ChannelI **a3,
        unsigned int *a4,
        unsigned int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)v9, a3);
  if ( !result )
    return sub_24CBC(v9[0], a2, (unsigned int)a3, a4, a5);
  if ( a2 )
    *a2 = 0;
  if ( a4 )
    *a4 = 0;
  return result;
}
