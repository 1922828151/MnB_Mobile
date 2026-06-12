/*
 * func-name: _ZN12rglScene_map9clear_allEv
 * func-address: 0x202cf4
 * export-type: decompile
 * callers: 0x202c04
 * callees: 0x352e0c
 */

void __fastcall rglScene_map::clear_all(rglScene_map *this)
{
  _DWORD *v2; // r8
  unsigned int v3; // r1
  int v4; // r10
  int v5; // r1
  int v6; // r0
  int v7; // r7
  int v8; // r4
  int v9; // r11
  _DWORD *v10; // r5
  _DWORD *v11; // r0
  _DWORD *v12; // r5
  _DWORD *v13; // t1
  _DWORD *v14; // r6
  int v15; // r0
  _DWORD *v16; // r0
  _DWORD **v17; // r1
  int v18; // r3
  int v19; // r7
  int v20; // r6
  int v21; // r3
  _DWORD *v22; // r0
  _DWORD **v23; // r1
  int v24; // r3
  int v25; // r7
  int v26; // r6
  int v27; // r3
  int v28; // r5

  v2 = (_DWORD *)*((_DWORD *)this + 19);
  v3 = *((_DWORD *)this + 20);
  if ( (unsigned int)v2 < v3 )
  {
    do
    {
      if ( *v2 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v2 + 4))(*v2);
        v3 = *((_DWORD *)this + 20);
      }
      ++v2;
    }
    while ( (unsigned int)v2 < v3 );
    v2 = (_DWORD *)*((_DWORD *)this + 19);
  }
  v4 = 0;
  *(_QWORD *)((char *)this + 76) = 0;
  *((_DWORD *)this + 21) = 0;
  v5 = *((_DWORD *)this + 2);
  if ( v5 >= 1 )
  {
    v6 = *((_DWORD *)this + 3);
    do
    {
      v7 = 0;
      if ( v6 >= 1 )
      {
        do
        {
          v8 = 9 * v7;
          v9 = *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v4);
          v10 = (_DWORD *)(v9 + 36 * v7);
          v10[1] = *v10;
          v13 = (_DWORD *)v10[3];
          v12 = v10 + 3;
          v11 = v13;
          if ( v13 != v12 )
          {
            do
            {
              v14 = (_DWORD *)*v11;
              operator delete(v11);
              v11 = v14;
            }
            while ( v14 != v12 );
          }
          *v12 = v12;
          ++v7;
          *(_DWORD *)(v9 + 4 * v8 + 16) = v12;
          v15 = *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v4) + 4 * v8;
          *(_DWORD *)(v15 + 24) = *(_DWORD *)(v15 + 20);
          v6 = *((_DWORD *)this + 3);
        }
        while ( v7 < v6 );
        v5 = *((_DWORD *)this + 2);
      }
      ++v4;
    }
    while ( v4 < v5 );
  }
  v17 = (_DWORD **)((char *)this + 44);
  v16 = (_DWORD *)*((_DWORD *)this + 11);
  if ( v16 != (_DWORD *)((char *)this + 44) )
  {
    do
    {
      v18 = *((_DWORD *)this + 13) - 1;
      if ( v18 >= 1 )
      {
        v19 = 0;
        v20 = 12;
        do
        {
          ++v19;
          v21 = v16[2] + v20;
          v20 += 12;
          *(_DWORD *)(v21 - 12) = v21;
          v18 = *((_DWORD *)this + 13) - 1;
        }
        while ( v19 < v18 );
      }
      if ( (_DWORD **)*v16 == v17 )
        *(_DWORD *)(v16[2] + 12 * v18) = 0;
      else
        *(_DWORD *)(v16[2] + 12 * v18) = *(_DWORD *)(*v16 + 8);
      v16 = (_DWORD *)*v16;
    }
    while ( v16 != v17 );
    v16 = *v17;
  }
  if ( v16 != v17 )
    *((_DWORD *)this + 14) = v16[2];
  v23 = (_DWORD **)((char *)this + 60);
  v22 = (_DWORD *)*((_DWORD *)this + 15);
  if ( v22 != (_DWORD *)((char *)this + 60) )
  {
    do
    {
      v24 = *((_DWORD *)this + 17) - 1;
      if ( v24 >= 1 )
      {
        v25 = 0;
        v26 = 16;
        do
        {
          v27 = v22[2];
          v28 = v27 + v26;
          v26 += 16;
          *(_DWORD *)(v27 + 16 * v25++) = v28;
          v24 = *((_DWORD *)this + 17) - 1;
        }
        while ( v25 < v24 );
      }
      if ( (_DWORD **)*v22 == v23 )
        *(_DWORD *)(v22[2] + 16 * v24) = 0;
      else
        *(_DWORD *)(v22[2] + 16 * v24) = *(_DWORD *)(*v22 + 8);
      v22 = (_DWORD *)*v22;
    }
    while ( v22 != v23 );
    v22 = *v23;
  }
  if ( v22 != v23 )
    *((_DWORD *)this + 18) = v22[2];
  if ( v2 )
    operator delete(v2);
}
