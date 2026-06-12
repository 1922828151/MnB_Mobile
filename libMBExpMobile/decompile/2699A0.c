/*
 * func-name: _ZN14Vertex_map_recD2Ev
 * func-address: 0x2699a0
 * export-type: decompile
 * callers: 0x269534
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Vertex_map_rec::~Vertex_map_rec(Vertex_map_rec *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  v2 = (void *)*((_DWORD *)this + 41);
  if ( v2 )
    operator delete[](v2);
  v3 = (void *)*((_DWORD *)this + 42);
  if ( v3 )
    operator delete[](v3);
  v4 = (void *)*((_DWORD *)this + 43);
  if ( v4 )
    operator delete[](v4);
  v5 = (void *)*((_DWORD *)this + 44);
  if ( v5 )
    operator delete[](v5);
  v6 = (void *)*((_DWORD *)this + 45);
  if ( v6 )
    operator delete[](v6);
  rglString::~rglString(this);
}
