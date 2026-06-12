/*
 * func-name: _ZN4FMOD5Sound11getSubSoundEiPPS0_
 * func-address: 0xa262c
 * export-type: decompile
 * callers: 0x12080
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getSubSound(FMOD::Sound *this, int a2, FMOD::Sound **a3)
{
  int result; // r0
  int v6; // r2
  bool v7; // r2
  int v8; // r2
  _DWORD *v9; // [sp+4h] [bp-14h] BYREF

  result = sub_35BB0((int)this, (int *)&v9);
  if ( !result )
  {
    v6 = v9[68];
    if ( v6 )
      v7 = *(_DWORD *)(v6 + 2224) != 21;
    else
      v7 = 1;
    if ( v9[69] )
      v8 = v7;
    else
      v8 = 0;
    if ( v8 )
      return 54;
    else
      return (*(int (__fastcall **)(_DWORD *, int, FMOD::Sound **))(*v9 + 80))(v9, a2, a3);
  }
  return result;
}
