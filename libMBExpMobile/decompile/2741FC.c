/*
 * func-name: _ZN15rglScene_widgetD0Ev
 * func-address: 0x2741fc
 * export-type: decompile
 * callers: none
 * callees: 0x1bd2bc, 0x214ae0, 0x352e0c
 */

void __fastcall rglScene_widget::~rglScene_widget(rglScene_widget *this)
{
  *(_DWORD *)this = off_3D4588;
  rglRender_context::~rglRender_context((rglScene_widget *)((char *)this + 720));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
