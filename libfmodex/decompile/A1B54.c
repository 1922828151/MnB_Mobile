/*
 * func-name: _ZN4FMOD5Sound11getUserDataEPPv
 * func-address: 0xa1b54
 * export-type: decompile
 * callers: 0x123a4
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getUserData(FMOD::Sound *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35BB0((int)this, &v4);
  if ( !result )
    return (*(int (__fastcall **)(int, void **))(*(_DWORD *)v4 + 204))(v4, a2);
  return result;
}
