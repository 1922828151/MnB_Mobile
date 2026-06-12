/*
 * func-name: FMOD_System_LoadGeometry
 * func-address: 0x14bb8
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall FMOD_System_LoadGeometry(FMOD::System *a1, const void *a2, int a3, FMOD::Geometry **a4)
{
  _DWORD *v4; // r4
  _DWORD **v5; // r12
  _DWORD *v6; // r12
  int v7; // r5

  if ( a1 )
    v4 = (_DWORD *)((char *)a1 + 4);
  else
    v4 = 0;
  v5 = *(_DWORD ***)(*_data_start + 4);
  if ( v4 != v5 )
  {
    v6 = *v5;
    v7 = *_data_start + 4;
    if ( (_DWORD *)v7 == v6 )
      return (char *)&dword_24 + 1;
    while ( v4 != v6 )
    {
      v6 = (_DWORD *)*v6;
      if ( (_DWORD *)v7 == v6 )
        return (char *)&dword_24 + 1;
    }
  }
  return (char *)FMOD::System::loadGeometry(a1, a2, a3, a4);
}
