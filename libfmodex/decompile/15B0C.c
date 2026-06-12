/*
 * func-name: FMOD_System_GetCPUUsage
 * func-address: 0x15b0c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_System_GetCPUUsage(FMOD::System *a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  _DWORD *v6; // r6
  _DWORD **v7; // r5
  _DWORD *v8; // r5
  int v9; // r7

  if ( a1 )
    v6 = (_DWORD *)((char *)a1 + 4);
  else
    v6 = 0;
  v7 = *(_DWORD ***)(*_data_start + 4);
  if ( v6 != v7 )
  {
    v8 = *v7;
    v9 = *_data_start + 4;
    if ( (_DWORD *)v9 == v8 )
      return (int)&dword_24 + 1;
    while ( v6 != v8 )
    {
      v8 = (_DWORD *)*v8;
      if ( (_DWORD *)v9 == v8 )
        return (int)&dword_24 + 1;
    }
  }
  return FMOD::System::getCPUUsage(a1, a2, a3, a4, a5, a6);
}
