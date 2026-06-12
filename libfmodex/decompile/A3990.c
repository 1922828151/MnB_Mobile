/*
 * func-name: _ZN4FMOD6System12createStreamEPKcjP22FMOD_CREATESOUNDEXINFOPPNS_5SoundE
 * func-address: 0xa3990
 * export-type: decompile
 * callers: 0x12014
 * callees: 0x3a794, 0x478b0
 */

int __fastcall FMOD::System::createStream(int a1, int a2, int a3, FMOD::SystemI **a4, _DWORD *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_478B0(v9[0], a2, a3, a4, a5);
  return result;
}
