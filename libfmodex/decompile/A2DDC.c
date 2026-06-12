/*
 * func-name: _ZN4FMOD10SoundGroup4stopEv
 * func-address: 0xa2ddc
 * export-type: decompile
 * callers: 0x11d2c
 * callees: 0x35404, 0x356e4
 */

int __fastcall FMOD::SoundGroup::stop(FMOD::SoundGroup *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v2);
  if ( !result )
    return sub_356E4(v2);
  return result;
}
