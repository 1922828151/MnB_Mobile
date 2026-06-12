/*
 * func-name: _ZN4FMOD10SoundGroup13getMaxAudibleEPi
 * func-address: 0xa2f24
 * export-type: decompile
 * callers: 0x11de0
 * callees: 0x35404, 0x354bc
 */

int __fastcall FMOD::SoundGroup::getMaxAudible(FMOD::SoundGroup *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_354BC(v4, a2);
  return result;
}
