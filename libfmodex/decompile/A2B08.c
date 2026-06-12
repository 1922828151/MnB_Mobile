/*
 * func-name: _ZN4FMOD5Sound6unlockEPvS1_jj
 * func-address: 0xa2b08
 * export-type: decompile
 * callers: 0x12e84
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::unlock(FMOD::Sound *this, void *a2, void *a3, unsigned int a4, unsigned int a5)
{
  int result; // r0
  int v9; // r3
  bool v10; // zf
  int v11[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35BB0((int)this, v11);
  if ( !result )
  {
    v9 = *(_DWORD *)(v11[0] + 276);
    v10 = v9 == 7;
    if ( v9 != 7 )
      v10 = v9 == 0;
    if ( v10 )
      return (*(int (__fastcall **)(int, void *, void *, unsigned int, unsigned int))(*(_DWORD *)v11[0] + 32))(
               v11[0],
               a2,
               a3,
               a4,
               a5);
    else
      return 54;
  }
  return result;
}
