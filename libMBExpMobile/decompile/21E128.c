/*
 * func-name: _ZN13rglTab_widgetD0Ev
 * func-address: 0x21e128
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglTab_widget::~rglTab_widget(rglTab_widget *this)
{
  void *v2; // r0
  _DWORD *v3; // r5
  _DWORD *v4; // r1

  *(_DWORD *)this = off_3D3E08;
  v2 = (void *)*((_DWORD *)this + 220);
  if ( v2 )
    operator delete(v2);
  *(_DWORD *)this = off_3D37A8;
  v3 = (_DWORD *)*((_DWORD *)this + 215);
  v4 = (_DWORD *)*((_DWORD *)this + 216);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v3 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v3 + 4))(*v3);
        v4 = (_DWORD *)*((_DWORD *)this + 216);
      }
      ++v3;
    }
    while ( v3 != v4 );
    v3 = (_DWORD *)*((_DWORD *)this + 215);
  }
  *((_DWORD *)this + 216) = v3;
  if ( v3 )
    operator delete(v3);
  rglString::~rglString((rglTab_widget *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
