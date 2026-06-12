/*
 * func-name: _Z25widget_create_combo_labelP19rglContainer_widgetRK9rglStringRKfS5_S5_
 * func-address: 0x1320f0
 * export-type: decompile
 * callers: 0x12f06c, 0x1cfa24, 0x27adc0, 0x29f534, 0x2a9a18, 0x31b624
 * callees: 0x512bc, 0x133480, 0x137400, 0x20ddf0, 0x20df1c, 0x20e59c, 0x2167dc, 0x352b90
 */

int __fastcall widget_create_combo_label(
        rglContainer_widget *a1,
        const rglString *a2,
        const float *a3,
        const float *a4,
        const float *a5)
{
  int v9; // r4
  int v10; // s0
  int v11; // s2
  int v12; // r0
  void (**v13)(rglCombo_label_widget *__hidden); // r0
  void (__fastcall *v14)(int, float *); // r2
  float v15; // s0
  float v16; // s6
  void (__fastcall *v17)(int, float *); // r2
  float v18; // s0
  float v19; // s6
  void (__fastcall *v20)(int, float *); // r2
  float v22[2]; // [sp+8h] [bp-1F8h] BYREF
  _BYTE v23[144]; // [sp+10h] [bp-1F0h] BYREF
  _BYTE v24[144]; // [sp+A0h] [bp-160h] BYREF
  _BYTE v25[144]; // [sp+130h] [bp-D0h] BYREF
  float v26[2]; // [sp+1C0h] [bp-40h] BYREF
  float v27[14]; // [sp+1C8h] [bp-38h] BYREF

  v9 = operator new(0x388u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v9, a2);
  *(_DWORD *)v9 = off_3D3BE8;
  *(_DWORD *)(v9 + 692) = 0;
  *(_DWORD *)(v9 + 696) = 0;
  *(_QWORD *)(v9 + 876) = 0;
  *(_QWORD *)(v9 + 884) = 0;
  *(_DWORD *)(v9 + 892) = 0;
  *(_DWORD *)(v9 + 896) = 0;
  *(_BYTE *)(v9 + 900) = 1;
  v10 = *(_DWORD *)a3;
  v11 = *(_DWORD *)a4;
  if ( *a3 == -1.0 && *a5 == 0.0 )
  {
    rglString::rglString((rglString *)v23, "_");
    rglString::operator+(v24, (char *)a1 + 716, v23);
    rglString::operator+(v25, v24, a2);
    sub_137400(v9, v25);
    rglString::~rglString((rglString *)v25);
    rglString::~rglString((rglString *)v24);
    rglString::~rglString((rglString *)v23);
    v18 = *(float *)(v9 + 656) * 50.0;
    v19 = *(float *)(v9 + 660) * 50.0;
    *(float *)(v9 + 404) = v18;
    *(float *)(v9 + 408) = v19;
    v20 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
    v22[0] = (float)(v18 * 0.04) * 8.2;
    v22[1] = v19 * 0.04;
    v20(v9, v22);
  }
  else
  {
    *(_DWORD *)(v9 + 420) = v10;
    *(_DWORD *)(v9 + 424) = v11;
    v12 = *(_DWORD *)(v9 + 680);
    if ( v12 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v12 + 112))(v12, v9);
      v13 = *(void (***)(rglCombo_label_widget *__hidden))v9;
    }
    else
    {
      *(_DWORD *)(v9 + 412) = v10;
      *(_DWORD *)(v9 + 416) = v11;
      v13 = off_3D3BE8;
    }
    v13[29]((rglCombo_label_widget *)v9);
    v14 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 128);
    v27[0] = *a5;
    v27[1] = v27[0];
    v14(v9, v27);
    v15 = *(float *)(v9 + 656) * 50.0;
    v16 = *(float *)(v9 + 660) * 50.0;
    *(float *)(v9 + 404) = v15;
    *(float *)(v9 + 408) = v16;
    v17 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
    v26[0] = (float)(v15 * 0.04) * 8.2;
    v26[1] = v16 * 0.04;
    v17(v9, v26);
  }
  rglCombo_label_widget::create_controls((rglCombo_label_widget *)v9);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  return v9;
}
