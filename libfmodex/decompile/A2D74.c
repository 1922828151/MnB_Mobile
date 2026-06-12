/*
 * func-name: _ZN4FMOD10SoundGroup12getNumSoundsEPi
 * func-address: 0xa2d74
 * export-type: decompile
 * callers: 0x12740
 * callees: 0x35404, 0x35544
 */

int __fastcall FMOD::SoundGroup::getNumSounds(FMOD::SoundGroup *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_35544(v4, a2);
  return result;
}
