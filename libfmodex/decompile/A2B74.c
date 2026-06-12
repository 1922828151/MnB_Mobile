/*
 * func-name: _ZN4FMOD5Sound4lockEjjPPvS2_PjS3_
 * func-address: 0xa2b74
 * export-type: decompile
 * callers: 0x11f3c
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::lock(
        FMOD::Sound *this,
        unsigned int a2,
        unsigned int a3,
        void **a4,
        void **a5,
        unsigned int *a6,
        unsigned int *a7)
{
  int result; // r0
  int v11; // r3
  bool v12; // zf
  int v13[5]; // [sp+14h] [bp-14h] BYREF

  result = sub_35BB0((int)this, v13);
  if ( !result )
  {
    v11 = *(_DWORD *)(v13[0] + 276);
    v12 = v11 == 7;
    if ( v11 != 7 )
      v12 = v11 == 0;
    if ( v12 )
      return (*(int (__fastcall **)(int, unsigned int, unsigned int, void **, void **, unsigned int *, unsigned int *))(*(_DWORD *)v13[0] + 28))(
               v13[0],
               a2,
               a3,
               a4,
               a5,
               a6,
               a7);
    else
      return 54;
  }
  return result;
}
