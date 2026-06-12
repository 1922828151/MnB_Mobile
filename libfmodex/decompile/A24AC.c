/*
 * func-name: _ZN4FMOD5Sound9getFormatEP15FMOD_SOUND_TYPEP17FMOD_SOUND_FORMATPiS5_
 * func-address: 0xa24ac
 * export-type: decompile
 * callers: 0x1292c
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getFormat(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v9; // r3
  bool v10; // zf
  int v11[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35BB0(a1, v11);
  if ( !result )
  {
    v9 = *(_DWORD *)(v11[0] + 276);
    v10 = v9 == 7;
    if ( v9 != 7 )
      v10 = v9 == 0;
    if ( v10 )
      return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v11[0] + 96))(v11[0], a2, a3, a4, a5);
    else
      return 54;
  }
  return result;
}
