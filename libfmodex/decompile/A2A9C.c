/*
 * func-name: _ZN4FMOD5Sound11setDefaultsEfffi
 * func-address: 0xa2a9c
 * export-type: decompile
 * callers: 0x12a1c
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::setDefaults(FMOD::Sound *this, float a2, float a3, float a4, int a5)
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
      return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v11[0] + 36))(
               v11[0],
               LODWORD(a2),
               LODWORD(a3),
               LODWORD(a4),
               a5);
    else
      return 54;
  }
  return result;
}
