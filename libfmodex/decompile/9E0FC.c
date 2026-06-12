/*
 * func-name: _ZN4FMOD7Channel11setPriorityEi
 * func-address: 0x9e0fc
 * export-type: decompile
 * callers: 0x1205c
 * callees: 0x11be8, 0x25bac
 */

int __fastcall FMOD::Channel::setPriority(FMOD::Channel *this, unsigned int a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(this, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_25BAC(v5, a2);
  return result;
}
