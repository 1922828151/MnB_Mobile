/*
 * func-name: _ZN16Tableau_materialD2Ev
 * func-address: 0x265b04
 * export-type: decompile
 * callers: 0x24d05c, 0x2505ac, 0x267038, 0x3370e8
 * callees: 0x1f6d60, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall Tableau_material::~Tableau_material(Tableau_material *this)
{
  _DWORD *v2; // r1
  _DWORD *v3; // r0
  unsigned int v4; // r6
  void *v5; // r0

  v2 = (_DWORD *)*((_DWORD *)this + 85);
  v3 = (_DWORD *)*((_DWORD *)this + 86);
  if ( v3 != v2 )
  {
    v4 = 0;
    v3 = v2;
    do
    {
      *(_DWORD *)(v3[v4] + 364) = 0;
      rglResource_manager::return_render_target_material((int)rgl_rm, *(_DWORD *)(*((_DWORD *)this + 85) + 4 * v4));
      v3 = (_DWORD *)*((_DWORD *)this + 85);
      ++v4;
    }
    while ( v4 < (*((_DWORD *)this + 86) - (int)v3) >> 2 );
  }
  *((_DWORD *)this + 86) = v3;
  *((_DWORD *)this + 88) = 0;
  if ( v3 )
    operator delete(v3);
  v5 = (void *)*((_DWORD *)this + 46);
  if ( v5 )
    operator delete[](v5);
  rglString::~rglString((Tableau_material *)((char *)this + 196));
  rglString::~rglString(this);
}
