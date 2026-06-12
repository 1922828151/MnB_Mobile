/*
 * func-name: _Z24widget_create_slider_horP19rglContainer_widgetRK9rglStringRKfS5_S5_
 * func-address: 0x2a91b4
 * export-type: decompile
 * callers: 0x29f534, 0x2a9a18
 * callees: 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_slider_hor(
        rglContainer_widget *a1,
        const rglString *a2,
        float *a3,
        const float *a4,
        const float *a5)
{
  int v9; // r5
  __int64 v10; // r0
  int v11; // r1
  int v12; // r0
  __int64 *v13; // r6
  int v14; // r7
  int v15; // s2
  void (__fastcall *v16)(int, float *); // r2
  float v17; // s16
  void (__fastcall *v18)(int, float *); // r2
  void (__fastcall *v19)(int, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  int v22; // r0
  void (__fastcall *v23)(int, int, int); // r4
  rglMesh *v24; // r0
  int v25; // r0
  int v26; // r0
  void (__fastcall *v27)(int, float *); // r2
  float v28; // r0
  float v30[2]; // [sp+10h] [bp-348h] BYREF
  float v31[4]; // [sp+18h] [bp-340h] BYREF
  _BYTE v32[144]; // [sp+28h] [bp-330h] BYREF
  float v33[4]; // [sp+B8h] [bp-2A0h] BYREF
  _BYTE v34[144]; // [sp+C8h] [bp-290h] BYREF
  float v35[2]; // [sp+158h] [bp-200h] BYREF
  _BYTE v36[144]; // [sp+160h] [bp-1F8h] BYREF
  _DWORD v37[36]; // [sp+1F0h] [bp-168h] BYREF
  _DWORD v38[36]; // [sp+280h] [bp-D8h] BYREF
  float v39[2]; // [sp+310h] [bp-48h] BYREF
  int v40[16]; // [sp+318h] [bp-40h] BYREF

  v9 = operator new(0x2E0u);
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
  v13 = &rgl_cur_msec[*(_DWORD *)(v9 + 8)];
  v12 = *(_DWORD *)v13;
  v14 = *((_DWORD *)v13 + 1);
  *(_DWORD *)(v9 + 16) = *(_DWORD *)v13 - 100000;
  *(_DWORD *)(v9 + 20) = v14 - !__CFADD__(v12, -100000);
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
  *(_DWORD *)(v9 + 704) = 0;
  *(_DWORD *)(v9 + 708) = 1065353216;
  *(_BYTE *)(v9 + 498) = 0;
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
  *(_DWORD *)v9 = off_3D2E28;
  *(_DWORD *)(v9 + 716) = 0;
  *(_DWORD *)(v9 + 720) = 1006834287;
  *(_DWORD *)(v9 + 700) = 1065353216;
  *(_QWORD *)(v9 + 724) = 0;
  v15 = *(_DWORD *)a4;
  if ( *a3 == -1.0 && *a5 == 0.0 )
  {
    rglString::rglString((rglString *)v36, "_");
    rglString::operator+(v37, (int)a1 + 716, (int)v36);
    rglString::operator+(v38, (int)v37, (int)a2);
    sub_271F74(v9, (rglString *)v38);
    rglString::~rglString((rglString *)v38);
    rglString::~rglString((rglString *)v37);
    rglString::~rglString((rglString *)v36);
  }
  else
  {
    v40[0] = *(int *)a3;
    v40[1] = v15;
    rglWidget_base::set_position((_DWORD *)v9, v40);
    v16 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 128);
    v39[0] = *a5;
    v39[1] = v39[0];
    v16(v9, v39);
  }
  v17 = *(float *)(v9 + 660) / 0.02;
  v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 132);
  v35[0] = 0.0;
  v35[1] = v17 * 0.0115;
  v18(v9, v35);
  v19 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v9 + 152);
  rglString::rglString((rglString *)v34, "slider_hor");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v34);
  copy = rglMesh::create_copy(mesh);
  v19(v9, 0, copy);
  rglString::~rglString((rglString *)v34);
  v22 = *(_DWORD *)(v9 + 448);
  v33[0] = v17 * 0.89;
  v33[1] = v17;
  v33[2] = 1.0;
  rglMesh::scale_vertices(v22, v33, 0, 1.0);
  v23 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 152);
  rglString::rglString((rglString *)v32, "handle_hor");
  v24 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v32);
  v25 = rglMesh::create_copy(v24);
  v23(v9, 4, v25);
  rglString::~rglString((rglString *)v32);
  v26 = *(_DWORD *)(v9 + 464);
  v31[0] = v17 * 0.95;
  v31[1] = v17;
  v31[2] = 1.0;
  rglMesh::scale_vertices(v26, v31, 0, 1.0);
  (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 36))(v9);
  v27 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
  v28 = *(float *)(v9 + 432);
  v30[0] = v17 * 0.22;
  v30[1] = v28;
  v27(v9, v30);
  *(float *)(v9 + 404) = v17;
  *(float *)(v9 + 408) = v17;
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  return v9;
}
