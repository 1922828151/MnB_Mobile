/*
 * func-name: _ZN4FMOD6System11createSoundEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE
 * func-address: 0xa39d8
 * export-type: decompile
 * callers: 0x1265c
 * callees: 0x3a794, 0x473a0
 */

int __fastcall FMOD::System::createSound(int a1, int a2, int a3, FMOD::SystemI **a4, _DWORD *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_473A0(v9[0], a2, a3, a4, a5);
  return result;
}
