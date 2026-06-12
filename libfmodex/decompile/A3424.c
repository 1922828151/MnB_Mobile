/*
 * func-name: _ZN4FMOD6System11recordStartEiPNS_5SoundEb
 * func-address: 0xa3424
 * export-type: decompile
 * callers: 0x11e10
 * callees: 0x3a794, 0x42394
 */

int __fastcall FMOD::System::recordStart(FMOD::System *this, int a2, FMOD::Sound *a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_42394(v8, a2, (int)a3, a4);
  return result;
}
