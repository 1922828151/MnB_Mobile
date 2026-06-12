/*
 * func-name: _ZN4FMOD7Channel11getPriorityEPi
 * func-address: 0x9e0bc
 * export-type: decompile
 * callers: 0x12398
 * callees: 0x11be8, 0x21e68
 */

int __fastcall FMOD::Channel::getPriority(FMOD::Channel *this, int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_21E68(v5, a2);
  if ( a2 )
    *a2 = 0;
  return result;
}
