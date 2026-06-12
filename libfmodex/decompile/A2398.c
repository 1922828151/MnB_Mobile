/*
 * func-name: _ZN4FMOD5Sound6getTagEPKciP8FMOD_TAG
 * func-address: 0xa2398
 * export-type: decompile
 * callers: 0x12a4c
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getTag(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r3
  bool v9; // zf
  _DWORD *v10; // [sp+4h] [bp-14h] BYREF

  result = sub_35BB0(a1, (int *)&v10);
  if ( !result )
  {
    v8 = v10[69];
    v9 = v8 == 7;
    if ( v8 != 7 )
      v9 = v8 == 0;
    if ( v9 )
      return (*(int (__fastcall **)(_DWORD *, int, int, int))(*v10 + 108))(v10, a2, a3, a4);
    else
      return 54;
  }
  return result;
}
