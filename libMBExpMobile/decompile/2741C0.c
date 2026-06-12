/*
 * func-name: _ZN15rglScene_widgetD1Ev
 * func-address: 0x2741c0
 * export-type: decompile
 * callers: none
 * callees: 0x1bd2bc, 0x214ae0
 */

void __fastcall rglScene_widget::~rglScene_widget(rglScene_widget *this)
{
  *(_DWORD *)this = off_3D4588;
  rglRender_context::~rglRender_context((rglScene_widget *)((char *)this + 720));
  rglWidget_base::~rglWidget_base(this);
}
