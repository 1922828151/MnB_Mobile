/*
 * func-name: _ZN4FMOD6System19getHardwareChannelsEPi
 * func-address: 0xa3bc8
 * export-type: decompile
 * callers: 0x128a8
 * callees: 0x3a794, 0x3e868
 */

int __fastcall FMOD::System::getHardwareChannels(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3E868(v4, a2);
  return result;
}
