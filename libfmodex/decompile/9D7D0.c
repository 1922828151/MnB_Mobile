/*
 * func-name: _ZN4FMOD7Channel15getCurrentSoundEPPNS_5SoundE
 * func-address: 0x9d7d0
 * export-type: decompile
 * callers: 0x12584
 * callees: 0x11be8, 0x22b80
 */

int __fastcall FMOD::Channel::getCurrentSound(FMOD::Channel *this, FMOD::Sound **a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22B80(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
