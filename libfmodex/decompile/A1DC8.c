/*
 * func-name: _ZN4FMOD5Sound13getLoopPointsEPjjS1_j
 * func-address: 0xa1dc8
 * export-type: decompile
 * callers: 0x12ecc
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getLoopPoints(
        FMOD::Sound *this,
        unsigned int *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5)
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
      return (*(int (__fastcall **)(int, unsigned int *, unsigned int, unsigned int *, unsigned int))(*(_DWORD *)v11[0] + 176))(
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
