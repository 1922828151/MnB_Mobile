/*
 * func-name: FMOD_System_GetReverbAmbientProperties
 * func-address: 0x1528c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_GetReverbAmbientProperties(int a1)
{
  _DWORD *v1; // r2
  _DWORD **v2; // r3
  _DWORD *v3; // r3
  int v4; // r12

  if ( a1 )
    v1 = (_DWORD *)(a1 + 4);
  else
    v1 = 0;
  v2 = *(_DWORD ***)(*_data_start + 4);
  if ( v1 != v2 )
  {
    v3 = *v2;
    v4 = *_data_start + 4;
    if ( (_DWORD *)v4 == v3 )
      return 37;
    while ( v1 != v3 )
    {
      v3 = (_DWORD *)*v3;
      if ( (_DWORD *)v4 == v3 )
        return 37;
    }
  }
  return FMOD::System::getReverbAmbientProperties();
}
