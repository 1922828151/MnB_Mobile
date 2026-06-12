/*
 * func-name: FMOD_System_UnlockDSP
 * func-address: 0x15110
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall FMOD_System_UnlockDSP(FMOD::System *a1)
{
  _DWORD *v1; // r2
  _DWORD **v2; // r3
  _DWORD *v3; // r3
  int v4; // r1

  if ( a1 )
    v1 = (_DWORD *)((char *)a1 + 4);
  else
    v1 = 0;
  v2 = *(_DWORD ***)(*_data_start + 4);
  if ( v1 != v2 )
  {
    v3 = *v2;
    v4 = *_data_start + 4;
    if ( (_DWORD *)v4 == v3 )
      return (char *)&dword_24 + 1;
    while ( v1 != v3 )
    {
      v3 = (_DWORD *)*v3;
      if ( (_DWORD *)v4 == v3 )
        return (char *)&dword_24 + 1;
    }
  }
  return (char *)FMOD::System::unlockDSP(a1);
}
