/*
 * func-name: sub_9CAA8
 * func-address: 0x9caa8
 * export-type: decompile
 * callers: 0x9cbec, 0x9d1b4
 * callees: 0x12938
 */

void *__fastcall sub_9CAA8(int a1)
{
  int v2; // r12
  int *v3; // r1
  int v4; // r2
  int v5; // t1
  int v6; // r0
  int v7; // r3
  int v8; // r1
  _DWORD *v9; // r2
  int i; // r3
  int v11; // r1
  _DWORD *v12; // r2
  int j; // r3
  int v14; // r12
  int *v15; // r0
  int v16; // r1
  int v17; // t1
  _DWORD *v18; // r2
  int v19; // r3
  _DWORD *v20; // r12
  void *result; // r0

  v2 = 0;
  v3 = (int *)(a1 + 724);
  do
  {
    v5 = *v3++;
    v4 = v5;
    if ( v5 )
    {
      v6 = v3[39];
      if ( v6 > 0 )
      {
        v7 = 0;
        while ( 1 )
        {
          *(_DWORD *)(v4 + 4 * v7++) = 0;
          if ( v6 <= v7 )
            break;
          v4 = *(v3 - 1);
        }
      }
    }
    ++v2;
  }
  while ( v2 != 8 );
  v8 = *(_DWORD *)(a1 + 1212);
  if ( v8 > 0 )
  {
    v9 = *(_DWORD **)(a1 + 1084);
    for ( i = 0; i < v8; ++i )
      *v9++ = 0;
  }
  v11 = *(_DWORD *)(a1 + 1356);
  if ( v11 > 0 )
  {
    v12 = *(_DWORD **)(a1 + 1296);
    for ( j = 0; j < v11; ++j )
      *v12++ = 0;
  }
  v14 = 0;
  v15 = (int *)(a1 + 1420);
  do
  {
    v17 = *v15++;
    v16 = v17;
    if ( v17 > 0 )
    {
      v18 = (_DWORD *)*(v15 - 7);
      v19 = 0;
      do
      {
        ++v19;
        *v18++ = 0;
      }
      while ( v16 > v19 );
    }
    ++v14;
  }
  while ( v14 != 2 );
  v20 = *(_DWORD **)(a1 + 500);
  *v20 = 0;
  v20[1] = 0;
  v20[2] = 0;
  v20[3] = 0;
  v20[4] = 0;
  v20[5] = 0;
  v20[6] = 0;
  v20[7] = 0;
  result = memset(*(void **)(a1 + 504), 0, 0x60u);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  return result;
}
