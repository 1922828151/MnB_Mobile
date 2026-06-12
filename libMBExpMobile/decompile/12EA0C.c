/*
 * func-name: _Z19widget_create_tableP19rglContainer_widgetRK9rglStringRKfS5_S5_S5_S5_RKiS5_
 * func-address: 0x12ea0c
 * export-type: decompile
 * callers: 0x12b1bc
 * callees: 0x512bc, 0x137400, 0x13cc1c, 0x20ddf0, 0x20df1c, 0x20e59c, 0x352b90
 */

int __fastcall widget_create_table(
        rglContainer_widget *a1,
        const rglString *a2,
        const float *a3,
        const float *a4,
        const float *a5,
        const float *a6,
        const float *a7,
        const int *a8,
        const float *a9)
{
  int v13; // r4
  void (__fastcall *v14)(int, int *); // r2
  void (__fastcall *v15)(int, int *); // r2
  int v16; // s0
  int v17; // s2
  int v18; // r0
  void (__fastcall *v19)(int, int *); // r2
  void (__fastcall *v20)(int, float *); // r2
  void (__fastcall *v21)(int, float *); // r2
  _BYTE v23[144]; // [sp+8h] [bp-1F8h] BYREF
  _BYTE v24[144]; // [sp+98h] [bp-168h] BYREF
  _BYTE v25[144]; // [sp+128h] [bp-D8h] BYREF
  float v26[2]; // [sp+1B8h] [bp-48h] BYREF
  float v27[3]; // [sp+1C0h] [bp-40h] BYREF
  int v28; // [sp+1CCh] [bp-34h] BYREF
  int v29; // [sp+1D0h] [bp-30h] BYREF
  int v30; // [sp+1D4h] [bp-2Ch] BYREF

  v13 = operator new(0x1668u);
  rglTable_widget::rglTable_widget((rglTable_widget *)v13, a2);
  v14 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v13 + 192);
  v30 = -16777216;
  v14(v13, &v30);
  v15 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v13 + 196);
  v29 = -16777216;
  v15(v13, &v29);
  v16 = *(_DWORD *)a3;
  v17 = *(_DWORD *)a4;
  if ( *a3 == -1.0 && *a5 == 0.0 && *a6 == 0.0 && *a7 == 0.0 && *a9 == 0.0 )
  {
    rglString::rglString((rglString *)v23, "_");
    rglString::operator+(v24, (char *)a1 + 716, v23);
    rglString::operator+(v25, v24, a2);
    sub_137400(v13, v25);
    rglString::~rglString((rglString *)v25);
    rglString::~rglString((rglString *)v24);
    rglString::~rglString((rglString *)v23);
  }
  else
  {
    *(_DWORD *)(v13 + 420) = v16;
    *(_DWORD *)(v13 + 424) = v17;
    v18 = *(_DWORD *)(v13 + 680);
    if ( v18 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v18 + 112))(v18, v13);
    }
    else
    {
      *(_DWORD *)(v13 + 412) = v16;
      *(_DWORD *)(v13 + 416) = v17;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v13 + 116))(v13);
    v19 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v13 + 136);
    v28 = *a8 | 0x4000;
    v19(v13, &v28);
    v20 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v13 + 128);
    v27[0] = *a7;
    v27[1] = v27[0];
    v20(v13, v27);
    v21 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v13 + 120);
    v26[0] = *a5;
    v26[1] = *a6;
    v21(v13, v26);
    *(float *)(v13 + 5660) = *a9;
  }
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v13);
  return v13;
}
