/*
 * func-name: _Z24create_scrollable_widgetP19rglContainer_widgetRK9rglStringP19rglScrollbar_widget
 * func-address: 0x273460
 * export-type: decompile
 * callers: 0x26c880, 0x2816d0, 0x2af904, 0x2b54ac, 0x2f78c8, 0x2f931c, 0x2fad9c
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e59c, 0x21f3a4, 0x271f74, 0x352b90
 */

rglScrollable_widget *__fastcall create_scrollable_widget(
        rglContainer_widget *a1,
        const rglString *a2,
        rglScrollbar_widget *a3)
{
  rglScrollable_widget *v6; // r4
  _BYTE v8[144]; // [sp+8h] [bp-1D8h] BYREF
  _BYTE v9[144]; // [sp+98h] [bp-148h] BYREF
  _DWORD v10[37]; // [sp+128h] [bp-B8h] BYREF

  v6 = (rglScrollable_widget *)operator new(0x760u);
  rglString::rglString((rglString *)v9, "_s");
  rglString::operator+(v10, (int)a1 + 716, (int)v9);
  rglScrollable_widget::rglScrollable_widget(v6, (const rglString *)v10);
  rglString::~rglString((rglString *)v10);
  rglString::~rglString((rglString *)v9);
  if ( a3 )
    *((_DWORD *)v6 + 463) = a3;
  *((_DWORD *)v6 + 466) = a1;
  (*(void (__fastcall **)(rglScrollable_widget *, rglContainer_widget *))(*(_DWORD *)v6 + 252))(v6, a1);
  rglString::rglString((rglString *)v8, a2);
  sub_271F74((int)v6, (rglString *)v8);
  rglString::~rglString((rglString *)v8);
  return v6;
}
