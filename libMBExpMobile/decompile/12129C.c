/*
 * func-name: _ZN12rglScene_mapD2Ev
 * func-address: 0x12129c
 * export-type: decompile
 * callers: 0x121220
 * callees: 0x352dec, 0x352e0c
 */

void __fastcall rglScene_map::~rglScene_map(rglScene_map *this)
{
  int v2; // r1
  _DWORD *v3; // r0
  int i; // r8
  void **v5; // r6
  int v6; // r0
  void **v7; // r4
  void *v8; // r0
  void **v9; // r0
  void **v10; // r5
  _DWORD *v11; // r5
  _DWORD **v12; // r6
  void *v13; // r0
  _DWORD *v14; // r4
  _DWORD *v15; // r5
  _DWORD **v16; // r7
  void *v17; // r0
  _DWORD *v18; // r4
  void *v19; // r0
  _DWORD *v20; // r5
  void *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r4
  _DWORD *v24; // r5
  void *v25; // r0
  _DWORD *v26; // r0
  _DWORD *v27; // r4

  v2 = *((_DWORD *)this + 2);
  v3 = (_DWORD *)*((_DWORD *)this + 10);
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v5 = (void **)v3[i];
      if ( v5 )
      {
        v6 = (int)*(v5 - 1);
        if ( v6 )
        {
          v7 = &v5[9 * v6];
          do
          {
            v8 = *(v7 - 4);
            if ( v8 )
              operator delete(v8);
            v9 = (void **)*(v7 - 6);
            if ( v9 != v7 - 6 )
            {
              do
              {
                v10 = (void **)*v9;
                operator delete(v9);
                v9 = v10;
              }
              while ( v10 != v7 - 6 );
            }
            v7 -= 9;
            if ( *v7 )
              operator delete(*v7);
          }
          while ( v7 != v5 );
        }
        operator delete[](v5 - 2);
        v2 = *((_DWORD *)this + 2);
        v3 = (_DWORD *)*((_DWORD *)this + 10);
      }
    }
  }
  if ( v3 )
    operator delete[](v3);
  v12 = (_DWORD **)((char *)this + 44);
  v11 = (_DWORD *)*((_DWORD *)this + 11);
  if ( v11 != (_DWORD *)((char *)this + 44) )
  {
    do
    {
      v13 = (void *)v11[2];
      if ( v13 )
        operator delete[](v13);
      v11 = (_DWORD *)*v11;
    }
    while ( v11 != v12 );
    v11 = *v12;
  }
  if ( v11 != v12 )
  {
    do
    {
      v14 = (_DWORD *)*v11;
      operator delete(v11);
      v11 = v14;
    }
    while ( v14 != v12 );
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 11) = v12;
  *((_DWORD *)this + 12) = v12;
  v16 = (_DWORD **)((char *)this + 60);
  v15 = (_DWORD *)*((_DWORD *)this + 15);
  if ( v15 != (_DWORD *)((char *)this + 60) )
  {
    do
    {
      v17 = (void *)v15[2];
      if ( v17 )
        operator delete[](v17);
      v15 = (_DWORD *)*v15;
    }
    while ( v15 != v16 );
    v15 = *v16;
  }
  if ( v15 != v16 )
  {
    do
    {
      v18 = (_DWORD *)*v15;
      operator delete(v15);
      v15 = v18;
    }
    while ( v18 != v16 );
  }
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 15) = v16;
  *((_DWORD *)this + 16) = v16;
  v19 = (void *)*((_DWORD *)this + 19);
  if ( v19 )
  {
    operator delete(v19);
    v20 = *v16;
    if ( *v16 != v16 )
    {
      do
      {
        v21 = (void *)v20[2];
        if ( v21 )
          operator delete[](v21);
        v20 = (_DWORD *)*v20;
      }
      while ( v20 != v16 );
      v22 = *v16;
      if ( *v16 != v16 )
      {
        do
        {
          v23 = (_DWORD *)*v22;
          operator delete(v22);
          v22 = v23;
        }
        while ( v23 != v16 );
      }
    }
  }
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 15) = v16;
  *((_DWORD *)this + 16) = v16;
  v24 = (_DWORD *)*((_DWORD *)this + 11);
  if ( v24 != v12 )
  {
    do
    {
      v25 = (void *)v24[2];
      if ( v25 )
        operator delete[](v25);
      v24 = (_DWORD *)*v24;
    }
    while ( v24 != v12 );
    v26 = *v12;
    if ( *v12 != v12 )
    {
      do
      {
        v27 = (_DWORD *)*v26;
        operator delete(v26);
        v26 = v27;
      }
      while ( v27 != v12 );
    }
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 11) = v12;
  *((_DWORD *)this + 12) = v12;
}
