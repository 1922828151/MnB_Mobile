/*
 * func-name: _ZN4FMOD7Channel20set3DConeOrientationEP11FMOD_VECTOR
 * func-address: 0x9dcbc
 * export-type: decompile
 * callers: 0x12fe0
 * callees: 0x11be8, 0x22238
 */

int __fastcall FMOD::Channel::set3DConeOrientation(FMOD::ChannelI *a1, int *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22238(v5, a2);
  return result;
}
