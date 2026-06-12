/*
 * func-name: _ZN11rglSkeleton25set_factor_for_all_meshesERKj
 * func-address: 0x2046b4
 * export-type: decompile
 * callers: 0x203f94
 * callees: none
 */

int *__fastcall rglSkeleton::set_factor_for_all_meshes(int *this, const unsigned int *a2)
{
  int *i; // r2
  int v3; // r7
  unsigned int v4; // r12
  unsigned int j; // r4
  int v6; // lr
  int v7; // r7
  int v8; // r6
  int v9; // r4
  _DWORD *v10; // r4
  unsigned int v11; // t1
  int *v12; // r2
  int v13; // r6
  int v14; // lr
  _DWORD *v15; // r8
  int v16; // r4
  int *k; // r2
  int v18; // r5
  unsigned int *v19; // r8
  unsigned int v20; // r9
  unsigned int v21; // t1
  int *m; // r10
  int v23; // r12
  int v24; // r7
  int v25; // r3
  int v26; // r5
  _DWORD *v27; // r5
  unsigned int v28; // t1
  int *v29; // r2
  int v30; // r3

  for ( i = (int *)this[12]; (unsigned int)i < this[13]; ++i )
  {
    v3 = *i;
    *(_DWORD *)(v3 + 324) = *a2;
    if ( (*(_DWORD *)(*(_DWORD *)(v3 + 308) + 164) & 0x700) == 0x700 )
      *(_BYTE *)(v3 + 781) = 0;
  }
  v4 = this[15];
  for ( j = this[16]; v4 < j; v4 += 4 )
  {
    v6 = *(_DWORD *)v4;
    v7 = 0;
    v8 = *(_DWORD *)(*(_DWORD *)v4 + 112);
    if ( v8 >= 1 )
    {
      do
      {
        v9 = v6 + 12 * v7;
        v11 = *(_DWORD *)(v9 + 56);
        v10 = (_DWORD *)(v9 + 56);
        v12 = (int *)*(v10 - 1);
        if ( (unsigned int)v12 < v11 )
        {
          do
          {
            v13 = *v12++;
            *(_DWORD *)(v13 + 324) = *a2;
            if ( (*(_DWORD *)(*(_DWORD *)(v13 + 308) + 164) & 0x700) == 0x700 )
              *(_BYTE *)(v13 + 781) = 0;
          }
          while ( (unsigned int)v12 < *v10 );
          v8 = *(_DWORD *)(v6 + 112);
        }
        ++v7;
      }
      while ( v7 < v8 );
      j = this[16];
    }
  }
  if ( *this >= 1 )
  {
    v14 = 0;
    do
    {
      v15 = (_DWORD *)(this[1] + 532 * v14);
      v16 = *a2;
      for ( k = (int *)v15[120]; (unsigned int)k < v15[121]; ++k )
      {
        v18 = *k;
        *(_DWORD *)(v18 + 324) = v16;
        if ( (*(_DWORD *)(*(_DWORD *)(v18 + 308) + 164) & 0x700) == 0x700 )
          *(_BYTE *)(v18 + 781) = 0;
      }
      v21 = v15[124];
      v19 = v15 + 124;
      v20 = v21;
      for ( m = (int *)*(v19 - 1); (unsigned int)m < v20; ++m )
      {
        v23 = *m;
        v24 = 0;
        v25 = *(_DWORD *)(*m + 112);
        if ( v25 >= 1 )
        {
          do
          {
            v26 = v23 + 12 * v24;
            v28 = *(_DWORD *)(v26 + 56);
            v27 = (_DWORD *)(v26 + 56);
            v29 = (int *)*(v27 - 1);
            if ( (unsigned int)v29 < v28 )
            {
              do
              {
                v30 = *v29++;
                *(_DWORD *)(v30 + 324) = v16;
                if ( (*(_DWORD *)(*(_DWORD *)(v30 + 308) + 164) & 0x700) == 0x700 )
                  *(_BYTE *)(v30 + 781) = 0;
              }
              while ( (unsigned int)v29 < *v27 );
              v25 = *(_DWORD *)(v23 + 112);
            }
            ++v24;
          }
          while ( v24 < v25 );
          v20 = *v19;
        }
      }
      ++v14;
    }
    while ( v14 < *this );
  }
  return this;
}
