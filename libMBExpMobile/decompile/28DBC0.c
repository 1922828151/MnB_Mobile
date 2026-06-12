/*
 * func-name: _Z16create_scrollbarP19rglContainer_widgetffff
 * func-address: 0x28dbc0
 * export-type: decompile
 * callers: 0x28c008, 0x290b2c, 0x2e6790
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x2150bc, 0x27441c, 0x352b90
 */

int *__fastcall create_scrollbar(rglContainer_widget *a1, float a2, int a3, float a4, float a5)
{
  int *v5; // r5
  void (__fastcall *v6)(int *, _DWORD *); // r2
  _DWORD v12[2]; // [sp+18h] [bp-398h] BYREF
  int v13[2]; // [sp+20h] [bp-390h] BYREF
  int v14[36]; // [sp+28h] [bp-388h] BYREF
  int v15[36]; // [sp+B8h] [bp-2F8h] BYREF
  int v16[36]; // [sp+148h] [bp-268h] BYREF
  int v17[36]; // [sp+1D8h] [bp-1D8h] BYREF
  int v18[36]; // [sp+268h] [bp-148h] BYREF
  int v19[36]; // [sp+2F8h] [bp-B8h] BYREF

  v5 = (int *)operator new(0x648u);
  rglScrollbar_widget::rglScrollbar_widget((rglScrollbar_widget *)v5);
  rglString::rglString((rglString *)v19, "slidebar_new_light");
  rglString::rglString((rglString *)v18, "slidebar_new_mid");
  rglString::rglString((rglString *)v17, "slidebar_new_dark");
  rglString::rglString((rglString *)v16, "scrollbar_new_light");
  rglString::rglString((rglString *)v15, "scrollbar_new_mid");
  rglString::rglString((rglString *)v14, "scrollbar_new_dark");
  v5[179] = 1050059106;
  rglString::operator=(v5 + 180, v19);
  rglString::operator=(v5 + 216, v18);
  rglString::operator=(v5 + 252, v17);
  rglString::operator=(v5 + 288, v16);
  rglString::operator=(v5 + 324, v15);
  rglString::operator=(v5 + 360, v14);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v16);
  rglString::~rglString((rglString *)v17);
  rglString::~rglString((rglString *)v18);
  rglString::~rglString((rglString *)v19);
  v5[396] = 1;
  *(float *)v13 = a2;
  v13[1] = a3;
  rglWidget_base::set_position(v5, v13);
  v6 = *(void (__fastcall **)(int *, _DWORD *))(*v5 + 120);
  *(float *)v12 = a4;
  *(float *)&v12[1] = a5;
  v6(v5, v12);
  (*(void (__fastcall **)(rglContainer_widget *, int *))(*(_DWORD *)a1 + 252))(a1, v5);
  return v5;
}
