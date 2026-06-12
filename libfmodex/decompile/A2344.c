/*
 * func-name: _ZN4FMOD5Sound12getOpenStateEP14FMOD_OPENSTATEPjPbS4_
 * func-address: 0xa2344
 * export-type: decompile
 * callers: 0x12cec
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getOpenState(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35BB0(a1, v9);
  if ( !result )
    return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v9[0] + 112))(v9[0], a2, a3, a4, a5);
  return result;
}
