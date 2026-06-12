/*
 * func-name: _ZN4FMOD5Sound7releaseEv
 * func-address: 0xa2c2c
 * export-type: decompile
 * callers: 0x129ec
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::release(FMOD::Sound *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_35BB0((int)this, &v2);
  if ( !result )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 20))(v2, 1);
  return result;
}
