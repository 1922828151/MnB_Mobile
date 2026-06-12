/*
 * func-name: FMOD_System_SetNetworkProxy
 * func-address: 0x14aec
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall FMOD_System_SetNetworkProxy(FMOD::System *a1, const char *a2)
{
  _DWORD *v2; // r2
  _DWORD **v3; // r3
  _DWORD *v4; // r3
  int v5; // r12

  if ( a1 )
    v2 = (_DWORD *)((char *)a1 + 4);
  else
    v2 = 0;
  v3 = *(_DWORD ***)(*_data_start + 4);
  if ( v2 != v3 )
  {
    v4 = *v3;
    v5 = *_data_start + 4;
    if ( (_DWORD *)v5 == v4 )
      return (char *)&dword_24 + 1;
    while ( v2 != v4 )
    {
      v4 = (_DWORD *)*v4;
      if ( (_DWORD *)v5 == v4 )
        return (char *)&dword_24 + 1;
    }
  }
  return (char *)FMOD::System::setNetworkProxy(a1, a2);
}
