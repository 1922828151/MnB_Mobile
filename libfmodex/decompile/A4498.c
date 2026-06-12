/*
 * func-name: _ZN4FMOD6System19setSoftwareChannelsEi
 * func-address: 0xa4498
 * export-type: decompile
 * callers: 0x12794
 * callees: 0x3a794, 0x3a874
 */

int __fastcall FMOD::System::setSoftwareChannels(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v5);
  if ( !result )
    return sub_3A874(v5, a2, v4);
  return result;
}
