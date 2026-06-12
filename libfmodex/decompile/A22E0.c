/*
 * func-name: _ZN4FMOD5Sound8readDataEPvjPj
 * func-address: 0xa22e0
 * export-type: decompile
 * callers: 0x12f44
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::readData(FMOD::Sound *this, void *a2, unsigned int a3, unsigned int *a4)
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
      return (*(int (__fastcall **)(_DWORD *, void *, unsigned int, unsigned int *))(*v10 + 116))(v10, a2, a3, a4);
    else
      return 54;
  }
  return result;
}
