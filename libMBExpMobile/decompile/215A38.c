/*
 * func-name: _Z31widget_create_number_box_buttonP19rglContainer_widgetRKbRKfS4_
 * func-address: 0x215a38
 * export-type: decompile
 * callers: 0x2158e0
 * callees: 0x512bc, 0xad160, 0x1e03a8, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall widget_create_number_box_button(rglContainer_widget *a1, const bool *a2, const float *a3, float *a4)
{
  float v4; // s2
  int v9; // r5
  __int64 v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r7
  float v14; // r1
  int v15; // r2
  float v16; // s0
  int v17; // r4
  float v18; // s0
  const char *v19; // r1
  rglMesh *mesh; // r0
  int copy; // r6
  const char *v22; // r1
  void (__fastcall *v23)(int, int, int); // r7
  rglMesh *v24; // r0
  int v25; // r0
  const char *v26; // r1
  void (__fastcall *v27)(int, int, int); // r7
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
  *(_QWORD *)(v9 + 412) = 0;
  *(_QWORD *)(v9 + 420) = 0;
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
  v14 = 0.0;
  *(_BYTE *)(v9 + 720) = 0;
  *(_DWORD *)(v9 + 724) = 0;
  v15 = *(unsigned __int8 *)a2;
  v16 = *a4;
  if ( *a2 )
    v4 = 0.7;
  v17 = *(_DWORD *)a3;
  if ( *a2 )
    v4 = v16 * v4;
  *(_DWORD *)(v9 + 420) = v17;
  if ( v15 )
    v14 = v4;
  v18 = v16 * 0.6;
  *(float *)(v9 + 424) = v14;
  *(_DWORD *)(v9 + 412) = v17;
  *(float *)(v9 + 416) = v14;
  v19 = "small_arrow_down";
  if ( v15 )
    v19 = "small_arrow_up";
  *(float *)(v9 + 428) = v18;
  *(float *)(v9 + 432) = v18;
  rglString::rglString((rglString *)v33, v19);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v33);
  copy = rglMesh::create_copy(mesh);
  rglMesh::rescale_mesh_2d(copy, (float *)(v9 + 436), (float *)(v9 + 428));
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 152))(v9, 4, copy);
  rglString::~rglString((rglString *)v33);
  v22 = "small_arrow_down_clicked";
  if ( *a2 )
    v22 = "small_arrow_up_clicked";
  v23 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v32, v22);
  v24 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v32);
  v25 = rglMesh::create_copy(v24);
  v23(v9, 3, v25);
  rglString::~rglString((rglString *)v32);
  v26 = "small_arrow_down_hl";
  if ( *a2 )
    v26 = "small_arrow_up_hl";
  v27 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v31, v26);
  v28 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v31);
  v29 = rglMesh::create_copy(v28);
  v27(v9, 5, v29);
  rglString::~rglString((rglString *)v31);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  return v9;
}
