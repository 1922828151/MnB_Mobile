/*
 * func-name: _ZN21rglCombo_label_widget25create_combo_label_buttonEP19rglContainer_widgetRKbRKfS5_RK7rglVec2
 * func-address: 0x2163e8
 * export-type: decompile
 * callers: 0x2167dc
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall rglCombo_label_widget::create_combo_label_button(int a1, int a2, _BYTE *a3, int *a4, int *a5, int a6)
{
  int v9; // r5
  __int64 v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r6
  int v14; // r3
  int v15; // r6
  int v16; // r0
  void (**v17)(rglSimple_button *__hidden); // r0
  const char *v18; // r1
  void (__fastcall *v19)(int, int, int); // r11
  rglMesh *mesh; // r0
  int copy; // r0
  const char *v22; // r1
  void (__fastcall *v23)(int, int, int); // r11
  rglMesh *v24; // r0
  int v25; // r0
  const char *v26; // r1
  void (__fastcall *v27)(int, int, int); // r10
  rglMesh *v28; // r0
  int v29; // r0
  _BYTE v31[144]; // [sp+8h] [bp-1D8h] BYREF
  _BYTE v32[144]; // [sp+98h] [bp-148h] BYREF
  _BYTE v33[144]; // [sp+128h] [bp-B8h] BYREF

  v9 = operator new(0x2D8u);
  *(_DWORD *)v9 = off_3D36A8;
  *(_DWORD *)(v9 + 8) = 0;
  v10 = rgl_cur_msec[0];
  *(_QWORD *)(v9 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v9 + 24) = 0;
  *(_QWORD *)(v9 + 32) = v10;
  *(_DWORD *)(v9 + 40) = 0;
  *(_QWORD *)(v9 + 48) = v10;
  *(_DWORD *)(v9 + 56) = 0;
  *(_QWORD *)(v9 + 64) = v10;
  *(_DWORD *)(v9 + 72) = 0;
  *(_QWORD *)(v9 + 80) = v10;
  *(_DWORD *)(v9 + 88) = 0;
  *(_QWORD *)(v9 + 96) = v10;
  *(_DWORD *)(v9 + 104) = 0;
  *(_QWORD *)(v9 + 112) = v10;
  rglString::rglString((rglString *)(v9 + 232));
  *(_DWORD *)(v9 + 384) = 0;
  v11 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v9 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v9 + 396) = v11;
  rglString::rglString((rglString *)(v9 + 504));
  *(_BYTE *)(v9 + 400) = 1;
  v12 = rgl_cur_msec[*(_DWORD *)(v9 + 8)];
  v13 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v9 + 8)]);
  *(_DWORD *)(v9 + 16) = v12 - 100000;
  *(_DWORD *)(v9 + 20) = v13 - !__CFADD__(v12, -100000);
  *(_DWORD *)(v9 + 680) = 0;
  *(_DWORD *)(v9 + 416) = 0;
  *(_DWORD *)(v9 + 412) = 0;
  *(_WORD *)(v9 + 496) = 0;
  *(_WORD *)(v9 + 494) = 0;
  *(_WORD *)(v9 + 492) = 0;
  *(_WORD *)(v9 + 490) = 0;
  *(_QWORD *)(v9 + 476) = 0;
  *(_QWORD *)(v9 + 484) = 0;
  *(_QWORD *)(v9 + 460) = 0;
  *(_QWORD *)(v9 + 468) = 0;
  *(_QWORD *)(v9 + 444) = 0;
  *(_QWORD *)(v9 + 452) = 0;
  *(_BYTE *)(v9 + 488) = 1;
  *(_BYTE *)(v9 + 492) = 1;
  *(_DWORD *)(v9 + 500) = 0;
  *(_DWORD *)(v9 + 668) = 17;
  *(_DWORD *)(v9 + 652) = 0;
  *(_DWORD *)(v9 + 648) = 1000593162;
  *(_DWORD *)(v9 + 660) = 1019517862;
  *(_DWORD *)(v9 + 656) = 1019517862;
  *(_DWORD *)(v9 + 672) = -16777216;
  *(_DWORD *)(v9 + 676) = -16777216;
  *(_BYTE *)(v9 + 664) = 0;
  *(_DWORD *)(v9 + 684) = 0;
  *(_DWORD *)(v9 + 688) = 0;
  *(_DWORD *)(v9 + 692) = 0;
  *(_QWORD *)(v9 + 216) = 0;
  *(_QWORD *)(v9 + 224) = 0;
  *(_DWORD *)(v9 + 696) = 1;
  *(_DWORD *)(v9 + 700) = 0;
  *(_DWORD *)(v9 + 704) = 0;
  *(_DWORD *)(v9 + 708) = 1065353216;
  *(_BYTE *)(v9 + 499) = 0;
  *(_QWORD *)(v9 + 428) = 0;
  *(_QWORD *)(v9 + 436) = 0;
  *(_DWORD *)(v9 + 120) = -1082130432;
  *(_DWORD *)(v9 + 124) = -1082130432;
  *(_DWORD *)(v9 + 128) = -1082130432;
  *(_DWORD *)(v9 + 132) = -1082130432;
  *(_DWORD *)(v9 + 136) = -1082130432;
  *(_DWORD *)(v9 + 140) = -1082130432;
  *(_BYTE *)(v9 + 213) = 0;
  *(_BYTE *)(v9 + 212) = 0;
  *(_BYTE *)(v9 + 209) = 0;
  *(_BYTE *)(v9 + 208) = 0;
  *(_BYTE *)(v9 + 211) = 0;
  *(_BYTE *)(v9 + 210) = 0;
  *(_DWORD *)(v9 + 408) = 1065353216;
  *(_DWORD *)(v9 + 404) = 1065353216;
  *(_DWORD *)(v9 + 376) = 0;
  *(_DWORD *)(v9 + 712) = 0;
  *(_DWORD *)(v9 + 716) = 0;
  *(_BYTE *)(v9 + 498) = 0;
  *(_DWORD *)v9 = off_3D2908;
  *(_BYTE *)(v9 + 720) = 0;
  *(_DWORD *)(v9 + 724) = 0;
  v14 = *a4;
  v15 = *a5;
  *(_DWORD *)(v9 + 424) = *a5;
  *(_DWORD *)(v9 + 420) = v14;
  v16 = *(_DWORD *)(v9 + 680);
  if ( v16 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v16 + 112))(v16, v9);
    v17 = *(void (***)(rglSimple_button *__hidden))v9;
  }
  else
  {
    *(_DWORD *)(v9 + 412) = v14;
    *(_DWORD *)(v9 + 416) = v15;
    v17 = off_3D2908;
  }
  v17[29]((rglSimple_button *)v9);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v9 + 120))(v9, a6);
  v18 = "cb_ui_comp_arrow_r_d";
  if ( *a3 )
    v18 = "cb_ui_comp_arrow_l_d";
  v19 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v33, v18);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v33);
  copy = rglMesh::create_copy(mesh);
  v19(v9, 4, copy);
  rglString::~rglString((rglString *)v33);
  v22 = "cb_ui_comp_arrow_r_p";
  if ( *a3 )
    v22 = "cb_ui_comp_arrow_l_p";
  v23 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v32, v22);
  v24 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v32);
  v25 = rglMesh::create_copy(v24);
  v23(v9, 3, v25);
  rglString::~rglString((rglString *)v32);
  v26 = "cb_ui_comp_arrow_r_hl";
  if ( *a3 )
    v26 = "cb_ui_comp_arrow_l_hl";
  v27 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v31, v26);
  v28 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v31);
  v29 = rglMesh::create_copy(v28);
  v27(v9, 5, v29);
  rglString::~rglString((rglString *)v31);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 252))(a2, v9);
  return v9;
}
