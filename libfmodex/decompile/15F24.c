/*
 * func-name: FMOD_System_Get3DListenerAttributes
 * func-address: 0x15f24
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_Get3DListenerAttributes(int a1)
{
  _DWORD *v1; // r6
  _DWORD **v2; // r5
  _DWORD *v3; // r5
  int v4; // r7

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
  return FMOD::System::get3DListenerAttributes();
}
