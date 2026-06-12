/*
 * func-name: sub_2C3DC
 * func-address: 0x2c3dc
 * export-type: decompile
 * callers: 0x2c5ec, 0x2c930, 0x2cc0c
 * callees: 0x2c108
 */

float *__fastcall sub_2C3DC(int a1, int a2)
{
  int i; // r4
  float *result; // r0
  int j; // r5
  int v5; // r3
  int k; // r5
  int v7; // r3
  int v8; // r5

  for ( i = a2; i; i = *(_DWORD *)(i + 44) )
  {
    while ( 1 )
    {
      if ( (*(_DWORD *)(i + 24) & 4) == 0 )
      {
        result = sub_2C108(*(float **)(i + 48), *(float **)(i + 52), (float *)i);
        for ( j = *(_DWORD *)(i + 56); j; j = *(_DWORD *)(j + 56) )
          result = sub_2C108((float *)j, (float *)i, (float *)i);
        v5 = *(_DWORD *)(i + 48);
        *(_DWORD *)(i + 24) |= 8u;
        if ( (*(_DWORD *)(v5 + 24) & 4) != 0 )
        {
          for ( k = *(_DWORD *)(v5 + 56); k; k = *(_DWORD *)(k + 56) )
            result = sub_2C108((float *)k, (float *)i, (float *)i);
        }
        v7 = *(_DWORD *)(i + 52);
        if ( (*(_DWORD *)(v7 + 24) & 4) != 0 )
        {
          v8 = *(_DWORD *)(v7 + 56);
          if ( v8 )
            break;
        }
      }
      i = *(_DWORD *)(i + 44);
      if ( !i )
        return result;
    }
    do
    {
      result = sub_2C108((float *)v8, (float *)i, (float *)i);
      v8 = *(_DWORD *)(v8 + 56);
    }
    while ( v8 );
  }
  return result;
}
