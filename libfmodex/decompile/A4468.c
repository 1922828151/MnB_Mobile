/*
 * func-name: _ZN4FMOD6System19getSoftwareChannelsEPi
 * func-address: 0xa4468
 * export-type: decompile
 * callers: 0x124b8
 * callees: 0x3a794, 0x3a89c
 */

int __fastcall FMOD::System::getSoftwareChannels(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3A89C(v6, a2, v4, v5);
  return result;
}
