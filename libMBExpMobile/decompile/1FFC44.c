/*
 * func-name: _ZN17rglSkeleton_modelD2Ev
 * func-address: 0x1ffc44
 * export-type: decompile
 * callers: 0x1ffc18, 0x1ffc24
 * callees: 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall rglSkeleton_model::~rglSkeleton_model(rglSkeleton_model *this)
{
  int v1; // r9
  int v3; // r0
  bool v4; // zf
  int v5; // r0
  int v6; // r5
  int v7; // r6
  int v8; // r10
  int v9; // r7
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0

  *(_DWORD *)this = off_3D33C8;
  v3 = *((_DWORD *)this + 40);
  v4 = v3 == 0;
  if ( v3 )
  {
    v1 = *((_DWORD *)this + 42);
    v4 = v1 == 0;
  }
  if ( !v4 )
  {
    v5 = *(_DWORD *)(v1 - 4);
    if ( v5 )
    {
      v6 = 0;
      v7 = v1 + 396 * v5;
      v8 = 396 * v5;
      do
      {
        v9 = v7 + v6;
        v10 = *(void **)(v7 + v6 - 12);
        if ( v10 )
          operator delete(v10);
        v11 = *(void **)(v9 - 24);
        if ( v11 )
          operator delete(v11);
        v12 = *(void **)(v9 - 36);
        if ( v12 )
          operator delete(v12);
        rglString::~rglString((rglString *)(v7 - 256 + v6));
        v6 -= 396;
      }
      while ( v8 + v6 );
    }
    operator delete[]((void *)(v1 - 8));
  }
  v13 = (void *)*((_DWORD *)this + 43);
  if ( v13 )
    operator delete[](v13);
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglSkeleton_model *)((char *)this + 4));
}
