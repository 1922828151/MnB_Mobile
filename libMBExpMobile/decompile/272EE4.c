/*
 * func-name: _Z17create_slider_horP19rglContainer_widgetRK9rglString
 * func-address: 0x272ee4
 * export-type: decompile
 * callers: 0x26c880
 * callees: 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x271f74, 0x352b90
 */

int __fastcall create_slider_hor(rglContainer_widget *a1, const rglString *a2)
{
  int v4; // r5
  __int64 v5; // r0
  int v6; // r1
  int v7; // r3
  int v8; // r7
  float v9; // s16
  void (__fastcall *v10)(int, float *); // r2
  rglMesh *mesh; // r0
  int copy; // r10
  rglMesh *v13; // r0
  int v14; // r7
  float v16[4]; // [sp+8h] [bp-208h] BYREF
  float v17[4]; // [sp+18h] [bp-1F8h] BYREF
  _BYTE v18[144]; // [sp+28h] [bp-1E8h] BYREF
  _BYTE v19[144]; // [sp+B8h] [bp-158h] BYREF
  float v20[2]; // [sp+148h] [bp-C8h] BYREF
  _BYTE v21[192]; // [sp+150h] [bp-C0h] BYREF

  v4 = operator new(0x2E0u);
  *(_DWORD *)v4 = off_3D36A8;
  *(_DWORD *)(v4 + 8) = 0;
  v5 = rgl_cur_msec[0];
  *(_QWORD *)(v4 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 32) = v5;
  *(_DWORD *)(v4 + 40) = 0;
  *(_QWORD *)(v4 + 48) = v5;
  *(_DWORD *)(v4 + 56) = 0;
  *(_QWORD *)(v4 + 64) = v5;
  *(_DWORD *)(v4 + 72) = 0;
  *(_QWORD *)(v4 + 80) = v5;
  *(_DWORD *)(v4 + 88) = 0;
  *(_QWORD *)(v4 + 96) = v5;
  *(_DWORD *)(v4 + 104) = 0;
  *(_QWORD *)(v4 + 112) = v5;
  rglString::rglString((rglString *)(v4 + 232));
  *(_DWORD *)(v4 + 384) = 0;
  v6 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v4 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v4 + 396) = v6;
  rglString::rglString((rglString *)(v4 + 504));
  *(_BYTE *)(v4 + 400) = 1;
  v7 = rgl_cur_msec[*(_DWORD *)(v4 + 8)];
  v8 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v4 + 8)]);
  *(_DWORD *)(v4 + 16) = v7 - 100000;
  *(_DWORD *)(v4 + 20) = v8 - !__CFADD__(v7, -100000);
  *(_DWORD *)(v4 + 680) = 0;
  *(_QWORD *)(v4 + 412) = 0;
  *(_QWORD *)(v4 + 420) = 0;
  *(_WORD *)(v4 + 496) = 0;
  *(_WORD *)(v4 + 494) = 0;
  *(_WORD *)(v4 + 492) = 0;
  *(_WORD *)(v4 + 490) = 0;
  *(_QWORD *)(v4 + 476) = 0;
  *(_QWORD *)(v4 + 484) = 0;
  *(_QWORD *)(v4 + 460) = 0;
  *(_QWORD *)(v4 + 468) = 0;
  *(_QWORD *)(v4 + 444) = 0;
  *(_QWORD *)(v4 + 452) = 0;
  *(_BYTE *)(v4 + 488) = 1;
  *(_BYTE *)(v4 + 492) = 1;
  *(_DWORD *)(v4 + 500) = 0;
  *(_DWORD *)(v4 + 668) = 17;
  *(_DWORD *)(v4 + 652) = 0;
  *(_DWORD *)(v4 + 648) = 1000593162;
  *(_DWORD *)(v4 + 660) = 1019517862;
  *(_DWORD *)(v4 + 656) = 1019517862;
  *(_DWORD *)(v4 + 672) = -16777216;
  *(_DWORD *)(v4 + 676) = -16777216;
  *(_BYTE *)(v4 + 664) = 0;
  *(_DWORD *)(v4 + 684) = 0;
  *(_DWORD *)(v4 + 688) = 0;
  *(_DWORD *)(v4 + 692) = 0;
  *(_QWORD *)(v4 + 216) = 0;
  *(_QWORD *)(v4 + 224) = 0;
  *(_DWORD *)(v4 + 696) = 1;
  *(_DWORD *)(v4 + 704) = 0;
  *(_DWORD *)(v4 + 708) = 1065353216;
  *(_BYTE *)(v4 + 498) = 0;
  *(_BYTE *)(v4 + 499) = 0;
  *(_QWORD *)(v4 + 428) = 0;
  *(_QWORD *)(v4 + 436) = 0;
  *(_DWORD *)(v4 + 120) = -1082130432;
  *(_DWORD *)(v4 + 124) = -1082130432;
  *(_DWORD *)(v4 + 128) = -1082130432;
  *(_DWORD *)(v4 + 132) = -1082130432;
  *(_DWORD *)(v4 + 136) = -1082130432;
  *(_DWORD *)(v4 + 140) = -1082130432;
  *(_BYTE *)(v4 + 213) = 0;
  *(_BYTE *)(v4 + 212) = 0;
  *(_BYTE *)(v4 + 209) = 0;
  *(_BYTE *)(v4 + 208) = 0;
  *(_BYTE *)(v4 + 211) = 0;
  *(_BYTE *)(v4 + 210) = 0;
  *(_DWORD *)(v4 + 408) = 1065353216;
  *(_DWORD *)(v4 + 404) = 1065353216;
  *(_DWORD *)(v4 + 376) = 0;
  *(_DWORD *)(v4 + 712) = 0;
  *(_DWORD *)v4 = off_3D2E28;
  *(_DWORD *)(v4 + 716) = 0;
  *(_DWORD *)(v4 + 720) = 1006834287;
  *(_DWORD *)(v4 + 700) = 1065353216;
  *(_QWORD *)(v4 + 724) = 0;
  rglString::rglString((rglString *)v21, a2);
  sub_271F74(v4, (rglString *)v21);
  rglString::~rglString((rglString *)v21);
  v9 = *(float *)(v4 + 428);
  v10 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v4 + 120);
  v20[0] = v9 * 0.25;
  v20[1] = v9 * 0.03;
  v10(v4, v20);
  rglString::rglString((rglString *)v19, "slider_hor");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v19);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v19);
  rglString::rglString((rglString *)v18, "handle_hor");
  v13 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v18);
  v14 = rglMesh::create_copy(v13);
  rglString::~rglString((rglString *)v18);
  if ( v9 != 1.0 )
  {
    v17[0] = v9;
    v17[1] = v9;
    v17[2] = v9;
    rglMesh::scale_vertices(copy, v17, 0, 1.0);
    v16[0] = v9;
    v16[1] = v9;
    v16[2] = v9;
    rglMesh::scale_vertices(v14, v16, 0, 1.0);
  }
  (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v4 + 152))(v4, 0, copy);
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v4 + 152))(v4, 4, v14);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v4);
  return v4;
}
