/*
 * func-name: _ZN21rglCombo_label_widgetD2Ev
 * func-address: 0x21f2c0
 * export-type: decompile
 * callers: 0x21e024, 0x21e030
 * callees: 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglCombo_label_widget::~rglCombo_label_widget(rglCombo_label_widget *this)
{
  rglString *v2; // r5
  rglString *v3; // r6
  _DWORD *v4; // r5
  _DWORD *v5; // r1

  *(_DWORD *)this = off_3D3BE8;
  v2 = (rglString *)*((_DWORD *)this + 222);
  v3 = (rglString *)*((_DWORD *)this + 223);
  if ( v2 != v3 )
  {
    do
    {
      rglString::~rglString(v2);
      v2 = (rglString *)((char *)v2 + 144);
    }
    while ( v3 != v2 );
    v2 = (rglString *)*((_DWORD *)this + 222);
  }
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = off_3D37A8;
  v4 = (_DWORD *)*((_DWORD *)this + 215);
  v5 = (_DWORD *)*((_DWORD *)this + 216);
  if ( v4 != v5 )
  {
    do
    {
      if ( *v4 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v4 + 4))(*v4);
        v5 = (_DWORD *)*((_DWORD *)this + 216);
      }
      ++v4;
    }
    while ( v4 != v5 );
    v4 = (_DWORD *)*((_DWORD *)this + 215);
  }
  *((_DWORD *)this + 216) = v4;
  if ( v4 )
    operator delete(v4);
  rglString::~rglString((rglCombo_label_widget *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
}
