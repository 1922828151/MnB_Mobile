/*
 * func-name: _ZN4FMOD7Channel4stopEv
 * func-address: 0x9e668
 * export-type: decompile
 * callers: 0x12128
 * callees: 0x11be8, 0x27248
 */

int __fastcall FMOD::Channel::stop(FMOD::Channel *this, int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v4, a3);
  if ( !result )
    return sub_27248(v4);
  return result;
}
