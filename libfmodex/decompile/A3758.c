/*
 * func-name: _ZN4FMOD6System19getMasterSoundGroupEPPNS_10SoundGroupE
 * func-address: 0xa3758
 * export-type: decompile
 * callers: 0x11fb4
 * callees: 0x3a794, 0x3b0cc
 */

int __fastcall FMOD::System::getMasterSoundGroup(FMOD::System *this, FMOD::SoundGroup **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3B0CC(v4, a2);
  return result;
}
