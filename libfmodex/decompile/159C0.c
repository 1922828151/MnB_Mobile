/*
 * func-name: FMOD_System_GetCDROMDriveName
 * func-address: 0x159c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_GetCDROMDriveName(
        FMOD::System *a1,
        int a2,
        char *a3,
        int a4,
        char *a5,
        int a6,
        char *a7,
        int a8)
{
  _DWORD *v8; // r8
  _DWORD **v9; // r7
  _DWORD *v10; // r7
  int v11; // r10

  if ( a1 )
    v8 = (_DWORD *)((char *)a1 + 4);
  else
    v8 = 0;
  v9 = *(_DWORD ***)(*_data_start + 4);
  if ( v8 != v9 )
  {
    v10 = *v9;
    v11 = *_data_start + 4;
    if ( (_DWORD *)v11 == v10 )
      return (int)&dword_24 + 1;
    while ( v8 != v10 )
    {
      v10 = (_DWORD *)*v10;
      if ( (_DWORD *)v11 == v10 )
        return (int)&dword_24 + 1;
    }
  }
  return FMOD::System::getCDROMDriveName(a1, a2, a3, a4, a5, a6, a7, a8);
}
