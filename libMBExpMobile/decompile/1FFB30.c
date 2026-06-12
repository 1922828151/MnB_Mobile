/*
 * func-name: _ZN16rglSkeleton_animD2Ev
 * func-address: 0x1ffb30
 * export-type: decompile
 * callers: 0x1ffb04, 0x1ffb10
 * callees: 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall rglSkeleton_anim::~rglSkeleton_anim(rglSkeleton_anim *this)
{
  void *v2; // r0
  void *v3; // r0
  int v4; // r5
  int v5; // r6
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0

  *(_DWORD *)this = off_3D33A8;
  v2 = (void *)*((_DWORD *)this + 44);
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 45);
  if ( v3 )
    operator delete[](v3);
  v4 = *((_DWORD *)this + 40);
  v5 = *((_DWORD *)this + 41);
  if ( v4 != v5 )
  {
    do
    {
      v6 = *(void **)(v4 + 12);
      if ( v6 )
        operator delete[](v6);
      v7 = *(void **)(v4 + 16);
      if ( v7 )
        operator delete[](v7);
      if ( *(_DWORD *)v4 )
        operator delete[](*(void **)v4);
      v8 = *(void **)(v4 + 4);
      if ( v8 )
        operator delete[](v8);
      v4 += 28;
    }
    while ( v5 != v4 );
    v4 = *((_DWORD *)this + 40);
  }
  if ( v4 )
    operator delete((void *)v4);
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglSkeleton_anim *)((char *)this + 4));
}
