/*
 * func-name: _ZN4FMOD5Sound7setModeEj
 * func-address: 0xa1f9c
 * export-type: decompile
 * callers: 0x12b54
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::setMode(FMOD::Sound *this, unsigned int a2)
{
  int result; // r0
  int v4; // r2
  bool v5; // zf
  _DWORD *v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_35BB0((int)this, (int *)&v6);
  if ( !result )
  {
    v4 = v6[69];
    v5 = v4 == 7;
    if ( v4 != 7 )
      v5 = v4 == 0;
    if ( v5 )
      return (*(int (__fastcall **)(_DWORD *, unsigned int))(*v6 + 156))(v6, a2);
    else
      return 54;
  }
  return result;
}
