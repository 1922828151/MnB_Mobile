/*
 * func-name: _ZN10rglListboxD0Ev
 * func-address: 0x1b5930
 * export-type: decompile
 * callers: none
 * callees: 0x1355bc, 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglListbox::~rglListbox(rglListbox *this)
{
  rglString *v2; // r5
  rglString *v3; // r6
  void *v4; // r0

  *(_DWORD *)this = off_3D27D8;
  v2 = (rglString *)*((_DWORD *)this + 221);
  v3 = (rglString *)*((_DWORD *)this + 222);
  if ( v2 != v3 )
  {
    do
    {
      rglString::~rglString(v2);
      v2 = (rglString *)((char *)v2 + 144);
    }
    while ( v3 != v2 );
    v2 = (rglString *)*((_DWORD *)this + 221);
  }
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = off_3D37A8;
  rglContainer_widget::clear_all(this);
  v4 = (void *)*((_DWORD *)this + 215);
  if ( v4 )
    operator delete(v4);
  rglString::~rglString((rglListbox *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
