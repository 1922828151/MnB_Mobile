/*
 * func-name: _ZN15rglTable_widgetD2Ev
 * func-address: 0x13cf84
 * export-type: decompile
 * callers: 0x13ce30, 0x13ce3c
 * callees: 0x20df1c, 0x214ae0, 0x352e0c
 */

void __fastcall rglTable_widget::~rglTable_widget(rglTable_widget *this)
{
  _DWORD *v2; // r0
  bool v3; // zf
  _DWORD *v4; // r5
  _DWORD *v5; // r6
  _DWORD *v6; // r7
  _DWORD *v7; // r1
  void *v8; // r0
  _DWORD *v9; // r5
  _DWORD *v10; // r1

  *(_DWORD *)this = off_3D3F28;
  v2 = (_DWORD *)*((_DWORD *)this + 219);
  v3 = v2 == 0;
  if ( v2 )
  {
    v2 = (_DWORD *)v2[466];
    v3 = v2 == 0;
  }
  if ( v3 )
  {
    v5 = (_DWORD *)((char *)this + 5636);
    v6 = (_DWORD *)*((_DWORD *)this + 1409);
    v4 = (_DWORD *)((char *)this + 5640);
    v7 = (_DWORD *)*((_DWORD *)this + 1410);
    while ( v6 != v7 )
    {
      if ( *v6 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v6 + 4))(*v6);
        v7 = (_DWORD *)*v4;
      }
      ++v6;
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *))(*v2 + 244))(v2);
    v4 = (_DWORD *)((char *)this + 5640);
    v5 = (_DWORD *)((char *)this + 5636);
  }
  *v4 = *v5;
  v8 = (void *)*((_DWORD *)this + 1409);
  if ( v8 )
    operator delete(v8);
  rglString::~rglString((rglTable_widget *)((char *)this + 5348));
  rglString::~rglString((rglTable_widget *)((char *)this + 5204));
  rglString::~rglString((rglTable_widget *)((char *)this + 5060));
  rglString::~rglString((rglTable_widget *)((char *)this + 4916));
  rglString::~rglString((rglTable_widget *)((char *)this + 4772));
  rglString::~rglString((rglTable_widget *)((char *)this + 4628));
  rglString::~rglString((rglTable_widget *)((char *)this + 4484));
  rglString::~rglString((rglTable_widget *)((char *)this + 4340));
  rglString::~rglString((rglTable_widget *)((char *)this + 4196));
  rglString::~rglString((rglTable_widget *)((char *)this + 4052));
  rglString::~rglString((rglTable_widget *)((char *)this + 3908));
  rglString::~rglString((rglTable_widget *)((char *)this + 3764));
  rglString::~rglString((rglTable_widget *)((char *)this + 3620));
  rglString::~rglString((rglTable_widget *)((char *)this + 3476));
  rglString::~rglString((rglTable_widget *)((char *)this + 3332));
  rglString::~rglString((rglTable_widget *)((char *)this + 3188));
  rglString::~rglString((rglTable_widget *)((char *)this + 3044));
  rglString::~rglString((rglTable_widget *)((char *)this + 2900));
  rglString::~rglString((rglTable_widget *)((char *)this + 2756));
  rglString::~rglString((rglTable_widget *)((char *)this + 2612));
  rglString::~rglString((rglTable_widget *)((char *)this + 2468));
  rglString::~rglString((rglTable_widget *)((char *)this + 2324));
  rglString::~rglString((rglTable_widget *)((char *)this + 2180));
  rglString::~rglString((rglTable_widget *)((char *)this + 2036));
  rglString::~rglString((rglTable_widget *)((char *)this + 1892));
  rglString::~rglString((rglTable_widget *)((char *)this + 1748));
  rglString::~rglString((rglTable_widget *)((char *)this + 1604));
  rglString::~rglString((rglTable_widget *)((char *)this + 1460));
  rglString::~rglString((rglTable_widget *)((char *)this + 1316));
  rglString::~rglString((rglTable_widget *)((char *)this + 1172));
  rglString::~rglString((rglTable_widget *)((char *)this + 1028));
  rglString::~rglString((rglTable_widget *)((char *)this + 884));
  *(_DWORD *)this = off_3D37A8;
  v9 = (_DWORD *)*((_DWORD *)this + 215);
  v10 = (_DWORD *)*((_DWORD *)this + 216);
  if ( v9 != v10 )
  {
    do
    {
      if ( *v9 )
      {
        (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v9 + 4))(*v9);
        v10 = (_DWORD *)*((_DWORD *)this + 216);
      }
      ++v9;
    }
    while ( v9 != v10 );
    v9 = (_DWORD *)*((_DWORD *)this + 215);
  }
  *((_DWORD *)this + 216) = v9;
  if ( v9 )
    operator delete(v9);
  rglString::~rglString((rglTable_widget *)((char *)this + 716));
  rglWidget_base::~rglWidget_base(this);
}
