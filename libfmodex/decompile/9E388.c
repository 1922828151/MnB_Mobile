/*
 * func-name: _ZN4FMOD7Channel13setSpeakerMixEffffffff
 * func-address: 0x9e388
 * export-type: decompile
 * callers: 0x123bc
 * callees: 0x11be8, 0x21abc
 */

int __fastcall FMOD::Channel::setSpeakerMix(
        FMOD::Channel *this,
        float a2,
        FMOD::ChannelI **a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  int result; // r0
  int v13[5]; // [sp+1Ch] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)v13, a3);
  if ( !result )
    return sub_21ABC(v13[0], a2, *(float *)&a3, a4, a5, a6, a7, a8, a9, 1);
  return result;
}
