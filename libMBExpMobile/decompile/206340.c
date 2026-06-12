/*
 * func-name: _ZN11rglSkeletonD2Ev
 * func-address: 0x206340
 * export-type: decompile
 * callers: 0x206184
 * callees: 0xa79a4, 0x352dec, 0x352e0c
 */

void __fastcall rglSkeleton::~rglSkeleton(rglSkeleton *this)
{
  int v1; // r9
  bool v3; // zf
  int v4; // r0
  int v5; // r7
  int v6; // r6
  int v7; // r5
  void *v8; // r0
  bool v9; // zf
  void *v10; // r0
  void *v11; // r0
  int v12; // r4
  int v13; // r0
  int v14; // r5
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  void *v18; // r0

  rglSkeleton::clear_all_meshes(this);
  v3 = *(_DWORD *)this == 0;
  if ( *(_DWORD *)this )
  {
    v1 = *((_DWORD *)this + 1);
    v3 = v1 == 0;
  }
  if ( !v3 )
  {
    v4 = *(_DWORD *)(v1 - 4);
    if ( v4 )
    {
      v5 = v1 - 20;
      v6 = -532 * v4;
      do
      {
        v7 = v5 - v6;
        *(_DWORD *)(v5 - v6 - 512) = off_3D34D8;
        v8 = *(void **)(v5 - v6 - 4);
        v9 = v8 == 0;
        if ( v8 )
        {
          v8 = *(void **)(v5 - v6);
          v9 = v8 == 0;
        }
        if ( !v9 )
          operator delete[](v8);
        v10 = *(void **)(v7 - 20);
        if ( v10 )
          operator delete(v10);
        v11 = *(void **)(v7 - 32);
        if ( v11 )
          operator delete(v11);
        v6 += 532;
      }
      while ( v6 );
    }
    operator delete[]((void *)(v1 - 8));
  }
  v12 = *((_DWORD *)this + 18);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 - 4);
    if ( v13 )
    {
      v14 = -200 * v13;
      do
      {
        v15 = *(void **)(v12 - 112 - v14);
        if ( v15 )
          operator delete[](v15);
        v14 += 200;
      }
      while ( v14 );
    }
    operator delete[]((void *)(v12 - 8));
    v16 = (void *)*((_DWORD *)this + 20);
    if ( v16 )
      operator delete[](v16);
  }
  v17 = (void *)*((_DWORD *)this + 15);
  if ( v17 )
    operator delete(v17);
  v18 = (void *)*((_DWORD *)this + 12);
  if ( v18 )
    operator delete(v18);
}
