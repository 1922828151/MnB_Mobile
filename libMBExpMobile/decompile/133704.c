/*
 * func-name: _ZN19rglContainer_widgetD0Ev
 * func-address: 0x133704
 * export-type: decompile
 * callers: none
 * callees: 0x1355bc, 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglContainer_widget::~rglContainer_widget(rglContainer_widget *this)
{
  void *v2; // r0

  *(_DWORD *)this = off_3D37A8;
  rglContainer_widget::clear_all(this);
  v2 = (void *)*((_DWORD *)this + 215);
  if ( v2 )
    operator delete(v2);
  rglString::~rglString((rglContainer_widget *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
