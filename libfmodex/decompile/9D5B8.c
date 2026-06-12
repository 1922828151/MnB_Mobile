/*
 * func-name: _ZN4FMOD7Channel13setLoopPointsEjjjj
 * func-address: 0x9d5b8
 * export-type: decompile
 * callers: 0x12dd0
 * callees: 0x11be8, 0x236a0
 */

int __fastcall FMOD::Channel::setLoopPoints(
        FMOD::Channel *this,
        int a2,
        FMOD::ChannelI **a3,
        unsigned int a4,
        unsigned int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)v9, a3);
  if ( !result )
    return sub_236A0(v9[0], a2, (unsigned int)a3, a4, a5);
  return result;
}
