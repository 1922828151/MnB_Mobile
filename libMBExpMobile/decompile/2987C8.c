/*
 * func-name: _Z17create_slider_horP19rglContainer_widgetfff
 * func-address: 0x2987c8
 * export-type: decompile
 * callers: 0x293808
 * callees: 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int __fastcall create_slider_hor(rglContainer_widget *a1, float a2, int a3, float a4)
{
  int v7; // r5
  __int64 v8; // r0
  int v9; // r1
  __int64 *v10; // r9
  int v11; // r6
  bool v12; // cf
  float v13; // s16
  void (__fastcall *v14)(int, float *); // r2
  rglMesh *mesh; // r0
  int copy; // r10
  rglMesh *v17; // r0
  int v18; // r6
  float v21[4]; // [sp+8h] [bp-188h] BYREF
  float v22[4]; // [sp+18h] [bp-178h] BYREF
  _BYTE v23[144]; // [sp+28h] [bp-168h] BYREF
  _BYTE v24[144]; // [sp+B8h] [bp-D8h] BYREF
  float v25[2]; // [sp+148h] [bp-48h] BYREF
  int v26[3]; // [sp+150h] [bp-40h] BYREF

  v7 = operator new(0x2E0u);
  *(_DWORD *)v7 = off_3D36A8;
  *(_DWORD *)(v7 + 8) = 0;
  v8 = rgl_cur_msec[0];
  *(_QWORD *)(v7 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v7 + 24) = 0;
  *(_QWORD *)(v7 + 32) = v8;
  *(_DWORD *)(v7 + 40) = 0;
  *(_QWORD *)(v7 + 48) = v8;
  *(_DWORD *)(v7 + 56) = 0;
  *(_QWORD *)(v7 + 64) = v8;
  *(_DWORD *)(v7 + 72) = 0;
  *(_QWORD *)(v7 + 80) = v8;
  *(_DWORD *)(v7 + 88) = 0;
  *(_QWORD *)(v7 + 96) = v8;
  *(_DWORD *)(v7 + 104) = 0;
  *(_QWORD *)(v7 + 112) = v8;
  rglString::rglString((rglString *)(v7 + 232));
  *(_DWORD *)(v7 + 384) = 0;
  v9 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v7 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v7 + 396) = v9;
  rglString::rglString((rglString *)(v7 + 504));
  *(_BYTE *)(v7 + 400) = 1;
  v10 = &rgl_cur_msec[*(_DWORD *)(v7 + 8)];
  v11 = *((_DWORD *)v10 + 1);
  v12 = __CFADD__(*(_DWORD *)v10, -100000);
  *(_DWORD *)(v7 + 16) = *(_DWORD *)v10 - 100000;
  *(_DWORD *)(v7 + 20) = v11 - !v12;
  *(_DWORD *)(v7 + 680) = 0;
  *(float *)v26 = a2;
  *(_QWORD *)(v7 + 412) = 0;
  *(_QWORD *)(v7 + 420) = 0;
  *(_WORD *)(v7 + 496) = 0;
  *(_WORD *)(v7 + 494) = 0;
  *(_WORD *)(v7 + 492) = 0;
  *(_WORD *)(v7 + 490) = 0;
  v26[1] = a3;
  *(_QWORD *)(v7 + 476) = 0;
  *(_QWORD *)(v7 + 484) = 0;
  *(_QWORD *)(v7 + 460) = 0;
  *(_QWORD *)(v7 + 468) = 0;
  *(_QWORD *)(v7 + 444) = 0;
  *(_QWORD *)(v7 + 452) = 0;
  *(_BYTE *)(v7 + 488) = 1;
  *(_BYTE *)(v7 + 492) = 1;
  *(_DWORD *)(v7 + 500) = 0;
  *(_DWORD *)(v7 + 668) = 17;
  *(_DWORD *)(v7 + 652) = 0;
  *(_DWORD *)(v7 + 648) = 1000593162;
  *(_DWORD *)(v7 + 660) = 1019517862;
  *(_DWORD *)(v7 + 656) = 1019517862;
  *(_DWORD *)(v7 + 672) = -16777216;
  *(_DWORD *)(v7 + 676) = -16777216;
  *(_BYTE *)(v7 + 664) = 0;
  *(_DWORD *)(v7 + 684) = 0;
  *(_DWORD *)(v7 + 688) = 0;
  *(_DWORD *)(v7 + 692) = 0;
  *(_QWORD *)(v7 + 216) = 0;
  *(_QWORD *)(v7 + 224) = 0;
  *(_DWORD *)(v7 + 696) = 1;
  *(_DWORD *)(v7 + 704) = 0;
  *(_DWORD *)(v7 + 708) = 1065353216;
  *(_BYTE *)(v7 + 498) = 0;
  *(_BYTE *)(v7 + 499) = 0;
  *(_QWORD *)(v7 + 428) = 0;
  *(_QWORD *)(v7 + 436) = 0;
  *(_DWORD *)(v7 + 120) = -1082130432;
  *(_DWORD *)(v7 + 124) = -1082130432;
  *(_DWORD *)(v7 + 128) = -1082130432;
  *(_DWORD *)(v7 + 132) = -1082130432;
  *(_DWORD *)(v7 + 136) = -1082130432;
  *(_DWORD *)(v7 + 140) = -1082130432;
  *(_BYTE *)(v7 + 213) = 0;
  *(_BYTE *)(v7 + 212) = 0;
  *(_BYTE *)(v7 + 209) = 0;
  *(_BYTE *)(v7 + 208) = 0;
  *(_BYTE *)(v7 + 211) = 0;
  *(_BYTE *)(v7 + 210) = 0;
  *(_DWORD *)(v7 + 408) = 1065353216;
  *(_DWORD *)(v7 + 404) = 1065353216;
  *(_DWORD *)(v7 + 376) = 0;
  *(_DWORD *)(v7 + 712) = 0;
  *(_DWORD *)v7 = off_3D2E28;
  *(_DWORD *)(v7 + 716) = 0;
  *(_DWORD *)(v7 + 720) = 1006834287;
  *(_DWORD *)(v7 + 700) = 1065353216;
  *(_DWORD *)(v7 + 724) = 0;
  *(_DWORD *)(v7 + 728) = 0;
  rglWidget_base::set_position((_DWORD *)v7, v26);
  v13 = a4;
  v14 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v7 + 120);
  v25[0] = a4 * 0.25;
  v25[1] = a4 * 0.03;
  v14(v7, v25);
  rglString::rglString((rglString *)v24, "slider_hor");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v24);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v24);
  rglString::rglString((rglString *)v23, "handle_hor");
  v17 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v23);
  v18 = rglMesh::create_copy(v17);
  rglString::~rglString((rglString *)v23);
  if ( v13 != 1.0 )
  {
    v22[0] = v13;
    v22[1] = v13;
    v22[2] = v13;
    rglMesh::scale_vertices(copy, v22, 0, 1.0);
    v21[0] = v13;
    v21[1] = v13;
    v21[2] = v13;
    rglMesh::scale_vertices(v18, v21, 0, 1.0);
  }
  (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v7 + 152))(v7, 0, copy);
  (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 152))(v7, 4, v18);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v7);
  return v7;
}
