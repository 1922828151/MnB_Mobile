/*
 * func-name: _ZN4FMOD10SoundGroup8getSoundEiPPNS_5SoundE
 * func-address: 0xa2d3c
 * export-type: decompile
 * callers: 0x11ba0
 * callees: 0x35404, 0x35584
 */

int __fastcall FMOD::SoundGroup::getSound(FMOD::SoundGroup *this, int a2, FMOD::Sound **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_35404((int)this, &v6);
  if ( !result )
    return sub_35584(v6, a2, a3);
  return result;
}
