/*
 * func-name: _ZN24rglHyperlink_text_widgetD2Ev
 * func-address: 0x28b89c
 * export-type: decompile
 * callers: 0x2899c0, 0x2899cc
 * callees: 0x214ae0, 0x352e0c
 */

void __fastcall rglHyperlink_text_widget::~rglHyperlink_text_widget(rglHyperlink_text_widget *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  *(_DWORD *)this = off_3D4998;
  v2 = (void *)*((_DWORD *)this + 191);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 188);
  if ( v3 )
    operator delete(v3);
  v4 = (void *)*((_DWORD *)this + 185);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 182);
  if ( v5 )
    operator delete(v5);
  v6 = (void *)*((_DWORD *)this + 179);
  if ( v6 )
    operator delete(v6);
  rglWidget_base::~rglWidget_base(this);
}
