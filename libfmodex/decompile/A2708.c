/*
 * func-name: _ZN4FMOD5Sound18get3DCustomRolloffEPP11FMOD_VECTORPi
 * func-address: 0xa2708
 * export-type: decompile
 * callers: 0x12668
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::get3DCustomRolloff(int a1, int a2, int a3)
{
  int result; // r0
  int v6; // r2
  bool v7; // zf
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_35BB0(a1, (int *)&v8);
  if ( !result )
  {
    v6 = v8[69];
    v7 = v6 == 7;
    if ( v6 != 7 )
      v7 = v6 == 0;
    if ( v7 || v6 == 5 )
      return (*(int (__fastcall **)(_DWORD *, int, int))(*v8 + 72))(v8, a2, a3);
    else
      return 54;
  }
  return result;
}
