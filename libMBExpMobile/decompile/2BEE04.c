/*
 * func-name: _Z30widget_create_increment_buttonP19rglContainer_widgetRK9rglStringRKfS5_S5_
 * func-address: 0x2bee04
 * export-type: decompile
 * callers: 0x2b54ac
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int __fastcall widget_create_increment_button(
        rglContainer_widget *a1,
        const rglString *a2,
        float *a3,
        const float *a4,
        const float *a5)
{
  int v8; // r6
  __int64 v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  void (__fastcall *v13)(int, float *); // r2
  void (__fastcall *v14)(int, int, int); // r9
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v17)(int, int, int); // r9
  rglMesh *v18; // r0
  int v19; // r0
  void (__fastcall *v20)(int, int, int); // r9
  rglMesh *v21; // r0
  int v22; // r0
  void (__fastcall *v23)(int, int *); // r2
  float v24; // s2
  void (__fastcall *v25)(int, float *); // r2
  void (__fastcall *v26)(int, float *); // r2
  _BYTE v29[8]; // [sp+10h] [bp-210h] BYREF
  float v30[2]; // [sp+18h] [bp-208h] BYREF
  float v31[3]; // [sp+20h] [bp-200h] BYREF
  int v32; // [sp+2Ch] [bp-1F4h] BYREF
  _BYTE v33[144]; // [sp+30h] [bp-1F0h] BYREF
  _BYTE v34[144]; // [sp+C0h] [bp-160h] BYREF
  _BYTE v35[144]; // [sp+150h] [bp-D0h] BYREF
  float v36[2]; // [sp+1E0h] [bp-40h] BYREF
  int v37[14]; // [sp+1E8h] [bp-38h] BYREF

  v8 = operator new(0x2D8u);
  *(_DWORD *)v8 = off_3D36A8;
  *(_DWORD *)(v8 + 8) = 0;
  v9 = rgl_cur_msec[0];
  *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 32) = v9;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)(v8 + 48) = v9;
  *(_DWORD *)(v8 + 56) = 0;
  *(_QWORD *)(v8 + 64) = v9;
  *(_DWORD *)(v8 + 72) = 0;
  *(_QWORD *)(v8 + 80) = v9;
  *(_DWORD *)(v8 + 88) = 0;
  *(_QWORD *)(v8 + 96) = v9;
  *(_DWORD *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 112) = v9;
  rglString::rglString((rglString *)(v8 + 232));
  *(_DWORD *)(v8 + 384) = 0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 396) = v10;
  rglString::rglString((rglString *)(v8 + 504));
  *(_BYTE *)(v8 + 400) = 1;
  v11 = rgl_cur_msec[*(_DWORD *)(v8 + 8)];
  v12 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v8 + 8)]);
  *(_DWORD *)(v8 + 16) = v11 - 100000;
  *(_DWORD *)(v8 + 20) = v12 - !__CFADD__(v11, -100000);
  *(_DWORD *)(v8 + 680) = 0;
  *(_QWORD *)(v8 + 412) = 0;
  *(_QWORD *)(v8 + 420) = 0;
  *(_WORD *)(v8 + 496) = 0;
  *(_WORD *)(v8 + 494) = 0;
  *(_WORD *)(v8 + 492) = 0;
  *(_WORD *)(v8 + 490) = 0;
  *(_QWORD *)(v8 + 476) = 0;
  *(_QWORD *)(v8 + 484) = 0;
  *(_QWORD *)(v8 + 460) = 0;
  *(_QWORD *)(v8 + 468) = 0;
  *(_QWORD *)(v8 + 444) = 0;
  *(_QWORD *)(v8 + 452) = 0;
  *(_BYTE *)(v8 + 488) = 1;
  *(_BYTE *)(v8 + 492) = 1;
  *(_DWORD *)(v8 + 500) = 0;
  *(_DWORD *)(v8 + 668) = 17;
  *(_DWORD *)(v8 + 652) = 0;
  *(_DWORD *)(v8 + 648) = 1000593162;
  *(_DWORD *)(v8 + 660) = 1019517862;
  *(_DWORD *)(v8 + 656) = 1019517862;
  *(_DWORD *)(v8 + 672) = -16777216;
  *(_DWORD *)(v8 + 676) = -16777216;
  *(_BYTE *)(v8 + 664) = 0;
  *(_DWORD *)(v8 + 684) = 0;
  *(_DWORD *)(v8 + 688) = 0;
  *(_DWORD *)(v8 + 692) = 0;
  *(_QWORD *)(v8 + 216) = 0;
  *(_QWORD *)(v8 + 224) = 0;
  *(_DWORD *)(v8 + 696) = 1;
  *(_DWORD *)(v8 + 700) = 0;
  *(_DWORD *)(v8 + 704) = 0;
  *(_DWORD *)(v8 + 708) = 1065353216;
  *(_BYTE *)(v8 + 499) = 0;
  *(_QWORD *)(v8 + 428) = 0;
  *(_QWORD *)(v8 + 436) = 0;
  *(_DWORD *)(v8 + 120) = -1082130432;
  *(_DWORD *)(v8 + 124) = -1082130432;
  *(_DWORD *)(v8 + 128) = -1082130432;
  *(_DWORD *)(v8 + 132) = -1082130432;
  *(_DWORD *)(v8 + 136) = -1082130432;
  *(_DWORD *)(v8 + 140) = -1082130432;
  *(_BYTE *)(v8 + 213) = 0;
  *(_BYTE *)(v8 + 212) = 0;
  *(_BYTE *)(v8 + 209) = 0;
  *(_BYTE *)(v8 + 208) = 0;
  *(_BYTE *)(v8 + 211) = 0;
  *(_BYTE *)(v8 + 210) = 0;
  *(_DWORD *)(v8 + 408) = 1065353216;
  *(_DWORD *)(v8 + 404) = 1065353216;
  *(_DWORD *)(v8 + 376) = 0;
  *(_DWORD *)(v8 + 712) = 0;
  *(_DWORD *)(v8 + 716) = 0;
  *(_BYTE *)(v8 + 498) = 0;
  *(_DWORD *)v8 = off_3D2908;
  *(_BYTE *)(v8 + 720) = 0;
  *(_DWORD *)(v8 + 724) = 0;
  v37[0] = *(int *)a3;
  *(float *)&v37[1] = *a4;
  rglWidget_base::set_position((_DWORD *)v8, v37);
  v13 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120);
  v36[0] = *a5;
  v36[1] = v36[0];
  v13(v8, v36);
  v14 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v35, "button1_up");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v35);
  copy = rglMesh::create_copy(mesh);
  v14(v8, 4, copy);
  rglString::~rglString((rglString *)v35);
  v17 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v34, "button1_down");
  v18 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v34);
  v19 = rglMesh::create_copy(v18);
  v17(v8, 3, v19);
  rglString::~rglString((rglString *)v34);
  v20 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v33, "button1_hl");
  v21 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v33);
  v22 = rglMesh::create_copy(v21);
  v20(v8, 5, v22);
  rglString::~rglString((rglString *)v33);
  v23 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v8 + 136);
  v32 = 16;
  v23(v8, &v32);
  v24 = *a5;
  v25 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 132);
  v31[0] = 0.0;
  v31[1] = v24 * 0.25;
  v25(v8, v31);
  v26 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 128);
  v30[0] = *a5 * 0.6;
  v30[1] = v30[0];
  v26(v8, v30);
  (*(void (__fastcall **)(_BYTE *, int, const rglString *))(*(_DWORD *)v8 + 204))(v29, v8, a2);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v8);
  return v8;
}
