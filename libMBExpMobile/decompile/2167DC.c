/*
 * func-name: _ZN21rglCombo_label_widget15create_controlsEv
 * func-address: 0x2167dc
 * export-type: decompile
 * callers: 0x1320f0, 0x19a28c
 * callees: 0x512bc, 0xad160, 0x131d24, 0x1f7274, 0x20ddf0, 0x20df1c, 0x2163e8
 */

int __fastcall rglCombo_label_widget::create_controls(rglCombo_label_widget *this)
{
  float v2; // s0
  float v3; // s2
  float v4; // s0
  float v5; // s2
  float v6; // s0
  int v7; // r0
  void (__fastcall *v8)(_DWORD, _DWORD); // r2
  int v9; // r0
  float v10; // s0
  void (__fastcall *v11)(_DWORD, _DWORD); // r2
  int v12; // r5
  void (__fastcall *v13)(_DWORD, _DWORD, _DWORD); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  int v16; // r0
  void (__fastcall *v17)(_DWORD, _DWORD); // r2
  float v18; // s2
  int v19; // r0
  void (__fastcall *v20)(_DWORD, _DWORD); // r2
  float v21; // s2
  float v23[2]; // [sp+10h] [bp-240h] BYREF
  float v24[2]; // [sp+18h] [bp-238h] BYREF
  _BYTE v25[144]; // [sp+20h] [bp-230h] BYREF
  float v26[2]; // [sp+B0h] [bp-1A0h] BYREF
  int v27; // [sp+B8h] [bp-198h] BYREF
  float v28; // [sp+BCh] [bp-194h] BYREF
  float v29; // [sp+C0h] [bp-190h] BYREF
  float v30; // [sp+C4h] [bp-18Ch] BYREF
  _BYTE v31[56]; // [sp+C8h] [bp-188h] BYREF
  _BYTE v32[144]; // [sp+158h] [bp-F8h] BYREF
  float v33[3]; // [sp+1E8h] [bp-68h] BYREF
  int v34; // [sp+1F4h] [bp-5Ch] BYREF
  float v35; // [sp+1F8h] [bp-58h] BYREF
  char v36; // [sp+1FFh] [bp-51h] BYREF
  float v37[2]; // [sp+200h] [bp-50h] BYREF
  int v38; // [sp+208h] [bp-48h] BYREF
  int v39; // [sp+20Ch] [bp-44h] BYREF
  char v40; // [sp+213h] [bp-3Dh] BYREF

  v40 = 1;
  v39 = 0;
  v38 = 0;
  v2 = *((float *)this + 102);
  v37[0] = (float)(*((float *)this + 101) * 1.1) * 0.04;
  v37[1] = v2 * 0.04;
  *((_DWORD *)this + 219) = rglCombo_label_widget::create_combo_label_button(
                              (int)v37,
                              (int)this,
                              &v40,
                              &v39,
                              &v38,
                              (int)v37);
  v36 = 0;
  v3 = *((float *)this + 101);
  v34 = 0;
  v4 = v3 * 1.1;
  v35 = (float)(v3 * 7.1) * 0.04;
  v5 = *((float *)this + 102);
  v33[0] = v4 * 0.04;
  v33[1] = v5 * 0.04;
  *((_DWORD *)this + 220) = rglCombo_label_widget::create_combo_label_button(
                              (int)v33,
                              (int)this,
                              &v36,
                              (int *)&v35,
                              &v34,
                              (int)v33);
  rglString::rglString((rglString *)v32, "");
  rglString::rglString((rglString *)v31, "");
  v6 = *((float *)this + 101);
  v29 = 0.0;
  v30 = (float)(v6 * 1.1) * 0.04;
  v28 = *((float *)this + 102) * 0.02;
  *((_DWORD *)this + 221) = widget_create_text(this, (const rglString *)v32, (const rglString *)v31, &v30, &v29, &v28);
  rglString::~rglString((rglString *)v31);
  rglString::~rglString((rglString *)v32);
  v7 = *((_DWORD *)this + 221);
  v8 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v7 + 136);
  v27 = 16;
  v8(v7, &v27);
  v9 = *((_DWORD *)this + 221);
  v10 = *((float *)this + 102) * 0.04;
  v11 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v9 + 120);
  v26[0] = (float)(*((float *)this + 101) * 6.0) * 0.04;
  v26[1] = v10;
  v11(v9, v26);
  v12 = *((_DWORD *)this + 221);
  v13 = *(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v12 + 144);
  rglString::rglString((rglString *)v25, "cb_ui_title_panel");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v25);
  copy = rglMesh::create_copy(mesh);
  v13(v12, 4, copy);
  rglString::~rglString((rglString *)v25);
  v16 = *((_DWORD *)this + 221);
  v17 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v16 + 132);
  v18 = (float)(*((float *)this + 102) * 0.35) * 0.04;
  v24[0] = (float)(*((float *)this + 101) * 0.472) * 0.04;
  v24[1] = v18;
  v17(v16, v24);
  v19 = *((_DWORD *)this + 221);
  v20 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v19 + 120);
  v21 = (float)(*((float *)this + 102) * 0.707) * 0.04;
  v23[0] = (float)(*((float *)this + 101) * 5.528) * 0.04;
  v23[1] = v21;
  v20(v19, v23);
  return _stack_chk_guard;
}
