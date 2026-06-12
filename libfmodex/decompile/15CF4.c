/*
 * func-name: FMOD_System_GetStreamBufferSize
 * func-address: 0x15cf4
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall FMOD_System_GetStreamBufferSize(FMOD::System *a1, unsigned int *a2, unsigned int *a3)
{
  _DWORD *v3; // r12
  _DWORD **v4; // r3
  _DWORD *v5; // r3
  int v6; // r4

  if ( a1 )
    v3 = (_DWORD *)((char *)a1 + 4);
  else
    v3 = 0;
  v4 = *(_DWORD ***)(*_data_start + 4);
  if ( v3 != v4 )
  {
    v5 = *v4;
    v6 = *_data_start + 4;
    if ( (_DWORD *)v6 == v5 )
      return (char *)&dword_24 + 1;
    while ( v3 != v5 )
    {
      v5 = (_DWORD *)*v5;
      if ( (_DWORD *)v6 == v5 )
        return (char *)&dword_24 + 1;
    }
  }
  return (char *)FMOD::System::getStreamBufferSize(a1, a2, a3);
}
