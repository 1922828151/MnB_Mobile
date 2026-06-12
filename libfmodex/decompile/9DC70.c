/*
 * func-name: _ZN4FMOD7Channel20get3DConeOrientationEP11FMOD_VECTOR
 * func-address: 0x9dc70
 * export-type: decompile
 * callers: 0x12f50
 * callees: 0x11be8, 0x22290
 */

int __fastcall FMOD::Channel::get3DConeOrientation(FMOD::ChannelI *a1, _DWORD *a2, FMOD::ChannelI **a3)
{
  int result; // r0
  _DWORD *v5; // [sp+4h] [bp-Ch] BYREF

  result = FMOD::ChannelI::validate(a1, (FMOD::Channel *)&v5, a3);
  if ( !result )
    return sub_22290(v5, a2);
  if ( a2 )
  {
    *a2 = 0;
    a2[2] = 0;
    a2[1] = 0;
  }
  return result;
}
