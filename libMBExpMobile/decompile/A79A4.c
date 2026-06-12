/*
 * func-name: _ZN11rglSkeleton16clear_all_meshesEv
 * func-address: 0xa79a4
 * export-type: decompile
 * callers: 0xa7948, 0x206340
 * callees: 0xab188, 0x352e0c
 */

rglMeta_mesh **__fastcall rglSkeleton::clear_all_meshes(rglSkeleton *this)
{
  int v2; // r5
  int v3; // r1
  int v4; // r0
  _DWORD *v5; // r7
  int v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // t1
  _DWORD *v9; // r1
  _DWORD *v10; // r5
  _DWORD *v11; // r1
  int v12; // r6
  int v13; // r0
  int v14; // r1
  rglMeta_mesh ***v15; // r1
  rglMeta_mesh **v16; // r2
  unsigned int v17; // t1
  rglMeta_mesh **v18; // r7
  rglMeta_mesh *v19; // r5
  int v20; // r1
  unsigned int v21; // t1
  rglMeta_mesh **v22; // r6
  rglMeta_mesh **result; // r0
  rglMeta_mesh *v24; // r5

  if ( *(int *)this >= 1 )
  {
    v2 = 0;
    do
    {
      v3 = *((_DWORD *)this + 1);
      v4 = v3 + 532 * v2;
      v5 = *(_DWORD **)(v4 + 480);
      if ( v5 != *(_DWORD **)(v4 + 484) )
      {
        do
        {
          if ( *v5 )
          {
            (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v5 + 4))(*v5);
            v3 = *((_DWORD *)this + 1);
          }
          ++v5;
          v6 = v3 + 532 * v2;
          v8 = *(_DWORD **)(v6 + 484);
          v7 = (_DWORD *)(v6 + 484);
        }
        while ( v5 != v8 );
        v9 = *(_DWORD **)(v3 + 532 * v2 + 480);
        if ( v9 != v5 )
          *v7 = v9;
      }
      ++v2;
    }
    while ( v2 < *(_DWORD *)this );
  }
  v10 = (_DWORD *)*((_DWORD *)this + 12);
  v11 = (_DWORD *)*((_DWORD *)this + 13);
  if ( v10 < v11 )
  {
    do
    {
      if ( *v10 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v10 + 4))(*v10);
        v11 = (_DWORD *)*((_DWORD *)this + 13);
      }
      ++v10;
    }
    while ( v10 < v11 );
    v10 = (_DWORD *)*((_DWORD *)this + 12);
  }
  if ( v11 != v10 )
    *((_DWORD *)this + 13) = v10;
  if ( *(int *)this >= 1 )
  {
    v12 = 0;
    do
    {
      v13 = *((_DWORD *)this + 1);
      v14 = v13 + 532 * v12;
      v17 = *(_DWORD *)(v14 + 496);
      v15 = (rglMeta_mesh ***)(v14 + 496);
      v16 = (rglMeta_mesh **)v17;
      v18 = *(v15 - 1);
      if ( (unsigned int)v18 < v17 )
      {
        do
        {
          v19 = *v18;
          if ( *v18 )
          {
            rglMeta_mesh::~rglMeta_mesh(*v18);
            operator delete(v19);
            v13 = *((_DWORD *)this + 1);
          }
          ++v18;
          v20 = v13 + 532 * v12;
          v21 = *(_DWORD *)(v20 + 496);
          v15 = (rglMeta_mesh ***)(v20 + 496);
          v16 = (rglMeta_mesh **)v21;
        }
        while ( (unsigned int)v18 < v21 );
        v18 = *(rglMeta_mesh ***)(v13 + 532 * v12 + 492);
      }
      ++v12;
      if ( v16 != v18 )
        *v15 = v18;
    }
    while ( v12 < *(_DWORD *)this );
  }
  v22 = (rglMeta_mesh **)*((_DWORD *)this + 15);
  result = (rglMeta_mesh **)*((_DWORD *)this + 16);
  if ( v22 < result )
  {
    do
    {
      v24 = *v22;
      if ( *v22 )
      {
        rglMeta_mesh::~rglMeta_mesh(*v22);
        operator delete(v24);
        result = (rglMeta_mesh **)*((_DWORD *)this + 16);
      }
      ++v22;
    }
    while ( v22 < result );
    v22 = (rglMeta_mesh **)*((_DWORD *)this + 15);
  }
  if ( result != v22 )
    *((_DWORD *)this + 16) = v22;
  return result;
}
