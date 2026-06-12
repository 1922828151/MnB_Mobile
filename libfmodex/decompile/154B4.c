/*
 * func-name: FMOD_System_GetChannel
 * func-address: 0x154b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_GetChannel(FMOD::System *a1, int a2, FMOD::Channel **a3)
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
      return 37;
    while ( v3 != v5 )
    {
      v5 = (_DWORD *)*v5;
      if ( (_DWORD *)v6 == v5 )
        return 37;
    }
  }
  return FMOD::System::getChannel(a1, a2, a3);
}
