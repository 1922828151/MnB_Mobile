/*
 * func-name: FMOD_Memory_GetStats
 * func-address: 0x1713c
 * export-type: decompile
 * callers: none
 * callees: 0x3b60c
 */

int __fastcall FMOD_Memory_GetStats(_DWORD *a1, _DWORD *a2, int a3)
{
  int v5; // r3
  int v6; // r4
  int v7; // r3

  if ( a3 )
  {
    v5 = *_data_start;
    v6 = *(_DWORD *)(*_data_start + 4);
    if ( v6 )
      v6 -= 4;
    while ( v6 != v5 )
    {
      sub_3B60C(v6, 1, 0);
      v7 = *(_DWORD *)(v6 + 4);
      v6 = v7 - 4;
      if ( !v7 )
        v6 = 0;
      v5 = *_data_start;
    }
  }
  if ( a1 )
    *a1 = *(_DWORD *)(*(_DWORD *)&byte_4[(_DWORD)_data_start] + 20);
  if ( a2 )
    *a2 = *(_DWORD *)(*(_DWORD *)&byte_4[(_DWORD)_data_start] + 24);
  return 0;
}
