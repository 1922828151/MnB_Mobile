/*
 * func-name: _ZN15rglCombo_buttonD0Ev
 * func-address: 0x1b8dbc
 * export-type: decompile
 * callers: none
 * callees: 0x1b9dd0, 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglCombo_button::~rglCombo_button(rglCombo_button *this)
{
  rglPopup *v2; // r1
  rglString *v3; // r5
  rglString *v4; // r6

  *(_DWORD *)this = off_3D2C08;
  v2 = (rglPopup *)*((_DWORD *)this + 182);
  if ( v2 )
    rglWindow_manager::remove_popup((rglWindow_manager *)rgl_window_manager, v2);
  *((_DWORD *)this + 182) = 0;
  v3 = (rglString *)*((_DWORD *)this + 183);
  v4 = (rglString *)*((_DWORD *)this + 184);
  if ( v3 != v4 )
  {
    do
    {
      rglString::~rglString(v3);
      v3 = (rglString *)((char *)v3 + 144);
    }
    while ( v4 != v3 );
    v3 = (rglString *)*((_DWORD *)this + 183);
  }
  if ( v3 )
    operator delete(v3);
  rglWidget_base::~rglWidget_base(this);
  operator delete(this);
}
