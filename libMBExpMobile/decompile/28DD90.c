/*
 * func-name: _Z24create_scrollable_widgetP19rglContainer_widgetRK7rglVec2S3_P19rglScrollbar_widget
 * func-address: 0x28dd90
 * export-type: decompile
 * callers: 0x28c008, 0x290b2c, 0x2e6790
 * callees: 0x512bc, 0x1b85dc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x21f3a4, 0x352b90
 */

rglScrollable_widget *__fastcall create_scrollable_widget(int a1, int *a2, int a3, int a4)
{
  rglScrollable_widget *v8; // r4
  int v9; // r1
  int v10; // r2
  int v11; // r0
  _BYTE v13[144]; // [sp+8h] [bp-148h] BYREF
  _DWORD v14[36]; // [sp+98h] [bp-B8h] BYREF

  v8 = (rglScrollable_widget *)operator new(0x760u);
  rglString::rglString((rglString *)v13, "_s");
  rglString::operator+(v14, a1 + 716, (int)v13);
  rglScrollable_widget::rglScrollable_widget(v8, (const rglString *)v14);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v13);
  if ( a4 )
    *((_DWORD *)v8 + 463) = a4;
  *((_DWORD *)v8 + 466) = a1;
  (*(void (__fastcall **)(rglScrollable_widget *, int))(*(_DWORD *)v8 + 252))(v8, a1);
  v9 = *a2;
  v10 = a2[1];
  *((_DWORD *)v8 + 105) = *a2;
  *((_DWORD *)v8 + 106) = v10;
  v11 = *((_DWORD *)v8 + 170);
  if ( v11 )
  {
    (*(void (__fastcall **)(int, rglScrollable_widget *))(*(_DWORD *)v11 + 112))(v11, v8);
  }
  else
  {
    *((_DWORD *)v8 + 103) = v9;
    *((_DWORD *)v8 + 104) = v10;
  }
  (*(void (__fastcall **)(rglScrollable_widget *))(*(_DWORD *)v8 + 116))(v8);
  (*(void (__fastcall **)(rglScrollable_widget *, int))(*(_DWORD *)v8 + 120))(v8, a3);
  rglScrollable_widget::update_sliders(v8);
  return v8;
}
