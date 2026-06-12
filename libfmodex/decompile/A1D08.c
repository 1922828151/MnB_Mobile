/*
 * func-name: _ZN4FMOD5Sound21setMusicChannelVolumeEif
 * func-address: 0xa1d08
 * export-type: decompile
 * callers: 0x1301c
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::setMusicChannelVolume(FMOD::Sound *this, int a2, float a3)
{
  int result; // r0
  int v6; // r2
  bool v7; // zf
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_35BB0((int)this, (int *)&v8);
  if ( !result )
  {
    v6 = v8[69];
    v7 = v6 == 7;
    if ( v6 != 7 )
      v7 = v6 == 0;
    if ( v7 || v6 == 5 )
      return (*(int (__fastcall **)(_DWORD *, int, _DWORD))(*v8 + 184))(v8, a2, LODWORD(a3));
    else
      return 54;
  }
  return result;
}
