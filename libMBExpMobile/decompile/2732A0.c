/*
 * func-name: _Z16create_scrollbarP19rglContainer_widgetRK9rglString
 * func-address: 0x2732a0
 * export-type: decompile
 * callers: 0x26c880, 0x2816d0, 0x2af904, 0x2b54ac, 0x2f78c8, 0x2f931c, 0x2fad9c
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x271f74, 0x27441c, 0x352b90
 */

int *__fastcall create_scrollbar(rglContainer_widget *a1, const rglString *a2)
{
  int *v2; // r5
  _BYTE v6[144]; // [sp+10h] [bp-418h] BYREF
  int v7[36]; // [sp+A0h] [bp-388h] BYREF
  int v8[36]; // [sp+130h] [bp-2F8h] BYREF
  int v9[36]; // [sp+1C0h] [bp-268h] BYREF
  int v10[36]; // [sp+250h] [bp-1D8h] BYREF
  int v11[36]; // [sp+2E0h] [bp-148h] BYREF
  int v12[36]; // [sp+370h] [bp-B8h] BYREF

  v2 = (int *)operator new(0x648u);
  rglScrollbar_widget::rglScrollbar_widget((rglScrollbar_widget *)v2);
  rglString::rglString((rglString *)v12, "slidebar_new_light");
  rglString::rglString((rglString *)v11, "slidebar_new_mid");
  rglString::rglString((rglString *)v10, "slidebar_new_dark");
  rglString::rglString((rglString *)v9, "scrollbar_new_light");
  rglString::rglString((rglString *)v8, "scrollbar_new_mid");
  rglString::rglString((rglString *)v7, "scrollbar_new_dark");
  v2[179] = 1050059106;
  rglString::operator=(v2 + 180, v12);
  rglString::operator=(v2 + 216, v11);
  rglString::operator=(v2 + 252, v10);
  rglString::operator=(v2 + 288, v9);
  rglString::operator=(v2 + 324, v8);
  rglString::operator=(v2 + 360, v7);
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v8);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v10);
  rglString::~rglString((rglString *)v11);
  rglString::~rglString((rglString *)v12);
  v2[396] = 1;
  rglString::rglString((rglString *)v6, a2);
  sub_271F74((int)v2, (rglString *)v6);
  rglString::~rglString((rglString *)v6);
  (*(void (__fastcall **)(rglContainer_widget *, int *))(*(_DWORD *)a1 + 252))(a1, v2);
  return v2;
}
