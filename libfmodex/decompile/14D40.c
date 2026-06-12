/*
 * func-name: FMOD_System_IsRecording
 * func-address: 0x14d40
 * export-type: decompile
 * callers: none
 * callees: 0x12d34
 */

char *__fastcall FMOD_System_IsRecording(FMOD::System *a1, int a2, _DWORD *a3)
{
  _DWORD *v4; // r2
  _DWORD **v5; // r3
  _DWORD *v6; // r3
  int v7; // r12
  char *result; // r0
  bool v9; // [sp+7h] [bp-9h] BYREF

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
  result = (char *)FMOD::System::isRecording(a1, a2, &v9);
  if ( !result )
  {
    if ( a3 )
      *a3 = v9;
  }
  return result;
}
