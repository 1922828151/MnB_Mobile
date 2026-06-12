/*
 * func-name: sub_4DCFC
 * func-address: 0x4dcfc
 * export-type: decompile
 * callers: 0x4d984
 * callees: 0x11c9c
 */

int __fastcall sub_4DCFC(int a1, int *a2, int *a3, int a4)
{
  _WORD *v4; // r5
  int v7; // r10
  int v8; // r3
  int v10; // r2
  int i; // r12
  int *v12; // r1
  int v13; // r3
  int v14; // t1
  int v15; // r6
  int v16; // r0
  int v17; // r4
  int *v18; // r2
  int j; // r3
  int v20; // t1
  int v21; // r3
  int k; // r9
  int *v23; // r7
  int v24; // r4
  int v25; // t1
  void *v26; // r0

  v4 = *(_WORD **)(a4 + 236);
  if ( v4 )
  {
    v7 = *a2;
    v8 = a2[4];
    if ( (unsigned int)*a2 >= 0x2000 )
      v7 = 0x2000;
    switch ( v8 )
    {
      case 8:
        if ( v7 > 0 )
        {
          v10 = a2[2];
          for ( i = 0; i != v7; ++i )
          {
            if ( v10 > 0 )
            {
              v12 = a3;
              v13 = 0;
              do
              {
                v14 = *v12++;
                ++v13;
                *(_BYTE *)v4 = *(_DWORD *)(v14 + 4 * i);
                v4 = (_WORD *)((char *)v4 + 1);
                v10 = a2[2];
              }
              while ( v10 > v13 );
            }
          }
        }
        else
        {
          v10 = a2[2];
        }
        *(_DWORD *)(a4 + 256) = v7 * v10;
        break;
      case 16:
        if ( v7 > 0 )
        {
          v16 = a2[2];
          v17 = 0;
          v15 = v16;
          do
          {
            if ( v16 > 0 )
            {
              v15 = v16;
              v18 = a3;
              for ( j = 0; j < v16; ++j )
              {
                v20 = *v18++;
                *v4++ = *(_WORD *)(v20 + 4 * v17);
              }
            }
            ++v17;
          }
          while ( v7 != v17 );
        }
        else
        {
          v15 = a2[2];
        }
        *(_DWORD *)(a4 + 256) = v15 * 2 * v7;
        break;
      case 24:
        if ( v7 > 0 )
        {
          v21 = a2[2];
          for ( k = 0; k != v7; ++k )
          {
            if ( v21 > 0 )
            {
              v23 = a3;
              v24 = 0;
              do
              {
                v25 = *v23++;
                v26 = v4;
                ++v24;
                v4 = (_WORD *)((char *)v4 + 3);
                memcpy(v26, (const void *)(v25 + 4 * k), 3u);
                v21 = a2[2];
              }
              while ( v21 > v24 );
            }
          }
        }
        else
        {
          v21 = a2[2];
        }
        *(_DWORD *)(a4 + 256) = v21 * 3 * v7;
        break;
    }
  }
  return 0;
}
