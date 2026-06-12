/*
 * func-name: _ZN4FMOD7Channel18get3DCustomRolloffEPP11FMOD_VECTORPi
 * func-address: 0x9dbe4
 * export-type: decompile
 * callers: 0x12c8c
 * callees: 0x11be8, 0x2239c
 */

int __fastcall FMOD::Channel::get3DCustomRolloff(FMOD::ChannelI *a1, _DWORD *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  int v6; // r3
  int v7; // [sp+4h] [bp-14h] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v7, a3);
  if ( !result )
    return sub_2239C(v7, a2, a3, v6);
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  return result;
}
