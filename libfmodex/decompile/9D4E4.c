/*
 * func-name: _ZN4FMOD7Channel11getUserDataEPPv
 * func-address: 0x9d4e4
 * export-type: decompile
 * callers: 0x12530
 * callees: 0x11be8, 0x23870
 */

int __fastcall FMOD::Channel::getUserData(FMOD::Channel *this, void **a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_23870(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
