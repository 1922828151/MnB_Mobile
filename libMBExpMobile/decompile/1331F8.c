/*
 * func-name: _Z23widget_create_check_boxP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_
 * func-address: 0x1331f8
 * export-type: decompile
 * callers: 0x12f06c, 0x29f534, 0x2a9a18
 * callees: 0x512bc, 0x76c70, 0x133480, 0x137400, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x352b90
 */

int __fastcall widget_create_check_box(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        const float *a4,
        const float *a5,
        const float *a6)
{
  int v10; // r4
  int v11; // s0
  int v12; // s2
  int v13; // r0
  void (**v14)(rglCheck_box_widget *__hidden); // r0
  void (__fastcall *v15)(int, float *); // r2
  float v16; // s4
  int v17; // r6
  void (__fastcall *v18)(char *, int, char *); // r5
  char *text; // r2
  char *v20; // r0
  int v21; // r1
  char v23; // [sp+8h] [bp-280h] BYREF
  char v24; // [sp+10h] [bp-278h] BYREF
  _BYTE v25[144]; // [sp+18h] [bp-270h] BYREF
  _BYTE v26[144]; // [sp+A8h] [bp-1E0h] BYREF
  _BYTE v27[144]; // [sp+138h] [bp-150h] BYREF
  _BYTE v28[144]; // [sp+1C8h] [bp-C0h] BYREF
  float v29[2]; // [sp+258h] [bp-30h] BYREF

  v10 = operator new(0x378u);
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v10, a2);
  *(_DWORD *)v10 = off_3D3AD8;
  *(_DWORD *)(v10 + 884) = 1014350479;
  *(_QWORD *)(v10 + 876) = 0;
  v11 = *(_DWORD *)a4;
  v12 = *(_DWORD *)a5;
  if ( *a4 == -1.0 && *a6 == 0.0 )
  {
    rglString::rglString((rglString *)v26, "_");
    rglString::operator+(v27, (char *)a1 + 716, v26);
    rglString::operator+(v28, v27, a2);
    sub_137400(v10, v28);
    rglString::~rglString((rglString *)v28);
    rglString::~rglString((rglString *)v27);
    rglString::~rglString((rglString *)v26);
  }
  else
  {
    *(_DWORD *)(v10 + 420) = v11;
    *(_DWORD *)(v10 + 424) = v12;
    v13 = *(_DWORD *)(v10 + 680);
    if ( v13 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 112))(v13, v10);
      v14 = *(void (***)(rglCheck_box_widget *__hidden))v10;
    }
    else
    {
      *(_DWORD *)(v10 + 412) = v11;
      *(_DWORD *)(v10 + 416) = v12;
      v14 = off_3D3AD8;
    }
    v14[29]((rglCheck_box_widget *)v10);
    v15 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 128);
    v29[0] = *a6;
    v29[1] = v29[0];
    v15(v10, v29);
  }
  v16 = *(float *)(v10 + 660) * 50.0;
  *(float *)(v10 + 404) = *(float *)(v10 + 656) * 50.0;
  *(float *)(v10 + 408) = v16;
  rglString::rglString((rglString *)v25, "ui_");
  v17 = rglString::begins_with(a3, (const rglString *)v25);
  rglString::~rglString((rglString *)v25);
  v18 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v10 + 204);
  if ( v17 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v20 = &v24;
    v21 = v10;
  }
  else
  {
    v20 = &v23;
    v21 = v10;
    text = (char *)a3;
  }
  v18(v20, v21, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
