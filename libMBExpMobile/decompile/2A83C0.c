/*
 * func-name: _Z33widget_create_vertical_scrollableP19rglContainer_widgetRK9rglStringRKfS5_S5_S5_
 * func-address: 0x2a83c0
 * export-type: decompile
 * callers: 0x29f534, 0x2a9a18
 * callees: 0x512bc, 0x133480, 0x1b85dc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e59c, 0x2150bc, 0x21f3a4, 0x271f74, 0x27441c, 0x352b90
 */

int __fastcall widget_create_vertical_scrollable(
        rglContainer_widget *a1,
        const rglString *a2,
        const float *a3,
        const float *a4,
        const float *a5,
        const float *a6)
{
  int v9; // r4
  int v10; // s0
  int v11; // s2
  int v12; // r0
  void (__fastcall *v13)(int, _DWORD *); // r2
  int *v14; // r6
  _DWORD *v15; // r0
  int v16; // r0
  float v17; // s0
  void (__fastcall *v18)(int, float *); // r2
  rglContainer_widget *v19; // r6
  _DWORD *v20; // r5
  int v21; // r0
  int v22; // r0
  void (__fastcall *v23)(int, float *); // r2
  float v26[2]; // [sp+10h] [bp-7A0h] BYREF
  _BYTE v27[144]; // [sp+18h] [bp-798h] BYREF
  _DWORD v28[36]; // [sp+A8h] [bp-708h] BYREF
  float v29[2]; // [sp+138h] [bp-678h] BYREF
  int v30[2]; // [sp+140h] [bp-670h] BYREF
  int v31[36]; // [sp+148h] [bp-668h] BYREF
  int v32[36]; // [sp+1D8h] [bp-5D8h] BYREF
  int v33[36]; // [sp+268h] [bp-548h] BYREF
  int v34[36]; // [sp+2F8h] [bp-4B8h] BYREF
  int v35[30]; // [sp+388h] [bp-428h] BYREF
  int v36[36]; // [sp+418h] [bp-398h] BYREF
  _BYTE v37[144]; // [sp+4A8h] [bp-308h] BYREF
  _DWORD v38[36]; // [sp+538h] [bp-278h] BYREF
  _DWORD v39[36]; // [sp+5C8h] [bp-1E8h] BYREF
  _DWORD v40[2]; // [sp+658h] [bp-158h] BYREF
  _BYTE v41[144]; // [sp+660h] [bp-150h] BYREF
  _DWORD v42[48]; // [sp+6F0h] [bp-C0h] BYREF

  v9 = operator new(0x760u);
  rglString::rglString((rglString *)v41, "_vs");
  rglString::operator+(v42, (int)a2, (int)v41);
  rglScrollable_widget::rglScrollable_widget((rglScrollable_widget *)v9, (const rglString *)v42);
  *(_DWORD *)v9 = off_3D4C58;
  rglString::~rglString((rglString *)v42);
  rglString::~rglString((rglString *)v41);
  v10 = *(_DWORD *)a3;
  v11 = *(_DWORD *)a4;
  if ( *a3 == -1.0 && *a5 == 0.0 && *a6 == 0.0 )
  {
    rglString::rglString((rglString *)v37, "_");
    rglString::operator+(v38, (int)a1 + 716, (int)v37);
    rglString::operator+(v39, (int)v38, (int)a2);
    sub_271F74(v9, (rglString *)v39);
    rglString::~rglString((rglString *)v39);
    rglString::~rglString((rglString *)v38);
    rglString::~rglString((rglString *)v37);
  }
  else
  {
    *(_DWORD *)(v9 + 420) = v10;
    *(_DWORD *)(v9 + 424) = v11;
    v12 = *(_DWORD *)(v9 + 680);
    if ( v12 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v12 + 112))(v12, v9);
    }
    else
    {
      *(_DWORD *)(v9 + 412) = v10;
      *(_DWORD *)(v9 + 416) = v11;
    }
    (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 116))(v9);
    v13 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v9 + 120);
    *(float *)v40 = *a5;
    *(float *)&v40[1] = *a6;
    v13(v9, v40);
  }
  v14 = (int *)operator new(0x648u);
  rglScrollbar_widget::rglScrollbar_widget((rglScrollbar_widget *)v14);
  *(_DWORD *)(v9 + 1852) = v14;
  rglString::rglString((rglString *)v36, "slidebar_new_light");
  rglString::rglString((rglString *)v35, "slidebar_new_mid");
  rglString::rglString((rglString *)v34, "slidebar_new_dark");
  rglString::rglString((rglString *)v33, "scrollbar_new_light");
  rglString::rglString((rglString *)v32, "scrollbar_new_mid");
  rglString::rglString((rglString *)v31, "scrollbar_new_dark");
  v14[179] = 1050059106;
  rglString::operator=(v14 + 180, v36);
  rglString::operator=(v14 + 216, v35);
  rglString::operator=(v14 + 252, v34);
  rglString::operator=(v14 + 288, v33);
  rglString::operator=(v14 + 324, v32);
  rglString::operator=(v14 + 360, v31);
  rglString::~rglString((rglString *)v31);
  rglString::~rglString((rglString *)v32);
  rglString::~rglString((rglString *)v33);
  rglString::~rglString((rglString *)v34);
  rglString::~rglString((rglString *)v35);
  rglString::~rglString((rglString *)v36);
  *(_DWORD *)(*(_DWORD *)(v9 + 1852) + 1584) = 1;
  v15 = *(_DWORD **)(v9 + 1852);
  *(float *)v30 = *(float *)(v9 + 428) + -0.025;
  v30[1] = 1008981770;
  rglWidget_base::set_position(v15, v30);
  v16 = *(_DWORD *)(v9 + 1852);
  v17 = *(float *)(v9 + 432) + -0.02;
  v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v16 + 120);
  v29[0] = 0.025;
  v29[1] = v17;
  v18(v16, v29);
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v9 + 252))(v9, *(_DWORD *)(v9 + 1852));
  v19 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v27, "_t_c");
  rglString::operator+(v28, (int)a2, (int)v27);
  rglContainer_widget::rglContainer_widget(v19, (const rglString *)v28);
  *(_DWORD *)(v9 + 1864) = v19;
  rglString::~rglString((rglString *)v28);
  rglString::~rglString((rglString *)v27);
  v20 = *(_DWORD **)(v9 + 1864);
  v20[105] = 0;
  v20[106] = 0;
  v21 = v20[170];
  if ( v21 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 112))(v21, v20);
  }
  else
  {
    v20[103] = 0;
    v20[104] = 0;
  }
  (*(void (__fastcall **)(_DWORD *))(*v20 + 116))(v20);
  v22 = *(_DWORD *)(v9 + 1864);
  v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v22 + 120);
  v26[0] = *(float *)(v9 + 428) + -0.035;
  v26[1] = 0.0;
  v23(v22, v26);
  (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v9 + 252))(v9, *(_DWORD *)(v9 + 1864));
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  rglScrollable_widget::update_sliders((rglScrollable_widget *)v9);
  return v9;
}
