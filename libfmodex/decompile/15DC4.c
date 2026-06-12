/*
 * func-name: FMOD_System_Get3DSpeakerPosition
 * func-address: 0x15dc4
 * export-type: decompile
 * callers: none
 * callees: 0x126c8
 */

int __fastcall FMOD_System_Get3DSpeakerPosition(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r5
  _DWORD **v6; // r12
  _DWORD *v7; // r12
  int v8; // r6
  int result; // r0
  unsigned __int8 v10; // [sp+Fh] [bp-11h]

  if ( a1 )
    v5 = (_DWORD *)(a1 + 4);
  else
    v5 = 0;
  v6 = *(_DWORD ***)(*_data_start + 4);
  if ( v5 != v6 )
  {
    v7 = *v6;
    v8 = *_data_start + 4;
    if ( (_DWORD *)v8 == v7 )
      return 37;
    while ( v5 != v7 )
    {
      v7 = (_DWORD *)*v7;
      if ( (_DWORD *)v8 == v7 )
        return 37;
    }
  }
  result = FMOD::System::get3DSpeakerPosition();
  if ( !result )
  {
    if ( a5 )
      *a5 = v10;
  }
  return result;
}
