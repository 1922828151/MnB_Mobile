/*
 * func-name: FMOD_System_GetRecordDriverCaps
 * func-address: 0x14efc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_GetRecordDriverCaps(FMOD::System *a1, int a2, unsigned int *a3, int *a4, int *a5)
{
  _DWORD *v5; // r5
  _DWORD **v6; // r4
  _DWORD *v7; // r4
  int v8; // r6

  if ( a1 )
    v5 = (_DWORD *)((char *)a1 + 4);
  else
    v5 = 0;
  v6 = *(_DWORD ***)(*_data_start + 4);
  if ( v5 != v6 )
  {
    v7 = *v6;
    v8 = *_data_start + 4;
    if ( (_DWORD *)v8 == v7 )
      return (int)&dword_24 + 1;
    while ( v5 != v7 )
    {
      v7 = (_DWORD *)*v7;
      if ( (_DWORD *)v8 == v7 )
        return (int)&dword_24 + 1;
    }
  }
  return FMOD::System::getRecordDriverCaps(a1, a2, a3, a4, a5);
}
