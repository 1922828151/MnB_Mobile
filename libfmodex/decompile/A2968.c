/*
 * func-name: _ZN4FMOD5Sound13getVariationsEPfS1_S1_
 * func-address: 0xa2968
 * export-type: decompile
 * callers: 0x12278
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getVariations(FMOD::Sound *this, float *a2, float *a3, float *a4)
{
  int result; // r0
  int v8; // r3
  bool v9; // zf
  _DWORD *v10; // [sp+4h] [bp-14h] BYREF

  result = sub_35BB0((int)this, (int *)&v10);
  if ( !result )
  {
    v8 = v10[69];
    v9 = v8 == 7;
    if ( v8 != 7 )
      v9 = v8 == 0;
    if ( v9 )
      return (*(int (__fastcall **)(_DWORD *, float *, float *, float *))(*v10 + 48))(v10, a2, a3, a4);
    else
      return 54;
  }
  return result;
}
