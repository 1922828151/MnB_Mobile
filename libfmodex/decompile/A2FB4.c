/*
 * func-name: _ZN4FMOD10SoundGroup7releaseEv
 * func-address: 0xa2fb4
 * export-type: decompile
 * callers: 0x11b7c
 * callees: 0x35404, 0x35940
 */

int __fastcall FMOD::SoundGroup::release(FMOD::SoundGroup *this)
{
  int result; // r0
  int *v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, (int *)&v2);
  if ( !result )
    return sub_35940(v2);
  return result;
}
