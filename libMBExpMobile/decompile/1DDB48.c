/*
 * func-name: _ZN7rglMeshD2Ev
 * func-address: 0x1ddb48
 * export-type: decompile
 * callers: 0x1ddb30, 0x1f2fc4, 0x22078c
 * callees: 0x51868, 0x1dd1c4, 0x1f3ee0, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall rglMesh::~rglMesh(rglMesh *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r1
  unsigned int v5; // r6
  _DWORD *v6; // r5
  void *v7; // r0
  void *v8; // r5
  void *v9; // r0
  int v10; // r5
  int v11; // r0
  int v12; // r6
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0
  void *v17; // r0
  int v18; // r0
  int v19; // r1
  int v20; // r5
  int v21; // r6
  void *v22; // r0
  void *v23; // r0
  void *v24; // r0
  void *v25; // r0

  *(_DWORD *)this = off_3D32A8;
  v2 = *((_DWORD *)this + 77);
  if ( v2 )
    --*(_DWORD *)(v2 + 364);
  v3 = *((_DWORD *)this + 102);
  v4 = *((_DWORD *)this + 103);
  if ( v4 != v3 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD **)(v3 + 4 * v5);
      if ( v6 )
      {
        v7 = (void *)v6[3];
        if ( v7 )
          operator delete(v7);
        operator delete(v6);
        v3 = *((_DWORD *)this + 102);
        v4 = *((_DWORD *)this + 103);
      }
      ++v5;
    }
    while ( v5 < (v4 - v3) >> 2 );
  }
  v8 = (void *)*((_DWORD *)this + 105);
  if ( v8 )
  {
    rglLight::~rglLight(*((rglLight **)this + 105));
    operator delete(v8);
    *((_DWORD *)this + 105) = 0;
  }
  v9 = (void *)*((_DWORD *)this + 180);
  if ( v9 )
  {
    operator delete[](v9);
    *((_DWORD *)this + 180) = 0;
  }
  if ( *((_DWORD *)this + 133) )
  {
    glDeleteBuffers();
    *((_DWORD *)this + 133) = 0;
  }
  if ( *((_DWORD *)this + 142) )
  {
    glDeleteBuffers();
    *((_DWORD *)this + 142) = 0;
  }
  v10 = *((_DWORD *)this + 108);
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 - 4);
    if ( v11 )
    {
      v12 = 24 * v11;
      do
      {
        v13 = *(void **)(v10 + v12 - 12);
        if ( v13 )
          operator delete(v13);
        v14 = *(void **)(v10 + v12 - 24);
        if ( v14 )
          operator delete(v14);
        v12 -= 24;
      }
      while ( v12 );
    }
    operator delete[]((void *)(v10 - 8));
  }
  v15 = (void *)*((_DWORD *)this + 109);
  if ( v15 )
    operator delete[](v15);
  v16 = (void *)*((_DWORD *)this + 102);
  if ( v16 )
    operator delete(v16);
  v17 = (void *)*((_DWORD *)this + 97);
  if ( v17 )
    operator delete(v17);
  v18 = *((_DWORD *)this + 94);
  v19 = *((_DWORD *)this + 95);
  if ( v18 != v19 )
  {
    v20 = -v18;
    v21 = -v19;
    do
    {
      v22 = *(void **)(4 - v20);
      if ( v22 )
        operator delete(v22);
      v20 -= 16;
    }
    while ( v21 != v20 );
    v18 = *((_DWORD *)this + 94);
  }
  if ( v18 )
    operator delete((void *)v18);
  v23 = (void *)*((_DWORD *)this + 91);
  if ( v23 )
    operator delete(v23);
  v24 = (void *)*((_DWORD *)this + 88);
  if ( v24 )
    operator delete(v24);
  v25 = (void *)*((_DWORD *)this + 85);
  if ( v25 )
    operator delete(v25);
  rglString::~rglString((rglMesh *)((char *)this + 164));
  rglResource::~rglResource(this);
}
