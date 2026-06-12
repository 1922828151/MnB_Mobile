/*
 * func-name: _ZN4FMOD6System16createSoundGroupEPKcPPNS_10SoundGroupE
 * func-address: 0xa38b0
 * export-type: decompile
 * callers: 0x126f8
 * callees: 0x3a794, 0x3cd28
 */

int __fastcall FMOD::System::createSoundGroup(FMOD::System *this, const char *a2, FMOD::SoundGroup **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3CD28(v6, (int)a2, (int **)a3);
  return result;
}
