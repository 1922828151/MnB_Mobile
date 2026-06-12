/*
 * func-name: _Z37widget_create_image_from_tableau_meshP19rglContainer_widgetRK9rglStringRKiS5_RKfS7_S7_S7_
 * func-address: 0x27ec00
 * export-type: decompile
 * callers: 0x27e064
 * callees: 0x512bc, 0xacce0, 0xe43b4, 0x136700, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x2150bc, 0x234670, 0x271f74, 0x352b90
 */

int __fastcall widget_create_image_from_tableau_mesh(
        rglContainer_widget *a1,
        const rglString *a2,
        const int *a3,
        const int *a4,
        const float *a5,
        const float *a6,
        const float *a7,
        const float *a8)
{
  int v10; // r5
  __int64 v11; // r0
  int v12; // r1
  __int64 *v13; // r6
  int v14; // r3
  bool v15; // cf
  int v16; // s2
  void (__fastcall *v17)(int, float *); // r2
  void (__fastcall *v18)(int, _DWORD, rglMesh *); // r7
  rglMesh *v19; // r6
  int v20; // r0
  int tableau_material; // r0
  _BYTE v25[144]; // [sp+18h] [bp-220h] BYREF
  _DWORD v26[36]; // [sp+A8h] [bp-190h] BYREF
  _DWORD v27[36]; // [sp+138h] [bp-100h] BYREF
  float v28[2]; // [sp+1C8h] [bp-70h] BYREF
  int v29[3]; // [sp+1D0h] [bp-68h] BYREF
  int v30; // [sp+1DCh] [bp-5Ch] BYREF
  _DWORD v31[2]; // [sp+1E0h] [bp-58h] BYREF
  _DWORD v32[2]; // [sp+1E8h] [bp-50h] BYREF
  _DWORD v33[4]; // [sp+1F0h] [bp-48h] BYREF
  float v34[4]; // [sp+200h] [bp-38h] BYREF

  v10 = operator new(0x2D0u);
  *(_DWORD *)v10 = off_3D36A8;
  *(_DWORD *)(v10 + 8) = 0;
  v11 = rgl_cur_msec[0];
  *(_QWORD *)(v10 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v10 + 24) = 0;
  *(_QWORD *)(v10 + 32) = v11;
  *(_DWORD *)(v10 + 40) = 0;
  *(_QWORD *)(v10 + 48) = v11;
  *(_DWORD *)(v10 + 56) = 0;
  *(_QWORD *)(v10 + 64) = v11;
  *(_DWORD *)(v10 + 72) = 0;
  *(_QWORD *)(v10 + 80) = v11;
  *(_DWORD *)(v10 + 88) = 0;
  *(_QWORD *)(v10 + 96) = v11;
  *(_DWORD *)(v10 + 104) = 0;
  *(_QWORD *)(v10 + 112) = v11;
  rglString::rglString((rglString *)(v10 + 232));
  *(_DWORD *)(v10 + 384) = 0;
  v12 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v10 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v10 + 396) = v12;
  rglString::rglString((rglString *)(v10 + 504));
  *(_BYTE *)(v10 + 400) = 1;
  v13 = &rgl_cur_msec[*(_DWORD *)(v10 + 8)];
  v14 = *((_DWORD *)v13 + 1);
  v15 = __CFADD__(*(_DWORD *)v13, -100000);
  *(_DWORD *)(v10 + 16) = *(_DWORD *)v13 - 100000;
  *(_DWORD *)(v10 + 20) = v14 - !v15;
  *(_DWORD *)(v10 + 680) = 0;
  *(_QWORD *)(v10 + 412) = 0;
  *(_QWORD *)(v10 + 420) = 0;
  *(_WORD *)(v10 + 496) = 0;
  *(_WORD *)(v10 + 494) = 0;
  *(_WORD *)(v10 + 492) = 0;
  *(_WORD *)(v10 + 490) = 0;
  *(_QWORD *)(v10 + 476) = 0;
  *(_QWORD *)(v10 + 484) = 0;
  *(_QWORD *)(v10 + 460) = 0;
  *(_QWORD *)(v10 + 468) = 0;
  *(_QWORD *)(v10 + 444) = 0;
  *(_QWORD *)(v10 + 452) = 0;
  *(_BYTE *)(v10 + 488) = 1;
  *(_BYTE *)(v10 + 492) = 1;
  *(_DWORD *)(v10 + 500) = 0;
  *(_DWORD *)(v10 + 668) = 17;
  *(_DWORD *)(v10 + 648) = 1000593162;
  *(_DWORD *)(v10 + 652) = 0;
  *(_DWORD *)(v10 + 660) = 1019517862;
  *(_DWORD *)(v10 + 656) = 1019517862;
  *(_DWORD *)(v10 + 672) = -16777216;
  *(_DWORD *)(v10 + 676) = -16777216;
  *(_BYTE *)(v10 + 664) = 0;
  *(_DWORD *)(v10 + 684) = 0;
  *(_DWORD *)(v10 + 688) = 0;
  *(_DWORD *)(v10 + 692) = 0;
  *(_QWORD *)(v10 + 216) = 0;
  *(_QWORD *)(v10 + 224) = 0;
  *(_DWORD *)(v10 + 696) = 1;
  *(_DWORD *)(v10 + 700) = 0;
  *(_DWORD *)(v10 + 704) = 0;
  *(_DWORD *)(v10 + 708) = 1065353216;
  *(_BYTE *)(v10 + 498) = 0;
  *(_BYTE *)(v10 + 499) = 0;
  *(_QWORD *)(v10 + 428) = 0;
  *(_QWORD *)(v10 + 436) = 0;
  *(_DWORD *)(v10 + 120) = -1082130432;
  *(_DWORD *)(v10 + 124) = -1082130432;
  *(_DWORD *)(v10 + 128) = -1082130432;
  *(_DWORD *)(v10 + 132) = -1082130432;
  *(_DWORD *)(v10 + 136) = -1082130432;
  *(_DWORD *)(v10 + 140) = -1082130432;
  *(_BYTE *)(v10 + 213) = 0;
  *(_BYTE *)(v10 + 212) = 0;
  *(_BYTE *)(v10 + 209) = 0;
  *(_BYTE *)(v10 + 208) = 0;
  *(_BYTE *)(v10 + 211) = 0;
  *(_BYTE *)(v10 + 210) = 0;
  *(_DWORD *)(v10 + 408) = 1065353216;
  *(_DWORD *)(v10 + 404) = 1065353216;
  *(_DWORD *)(v10 + 376) = 0;
  *(_DWORD *)(v10 + 712) = 0;
  v16 = *(_DWORD *)a6;
  if ( *a5 == -1.0 && *a7 == 0.0 && *a8 == 0.0 )
  {
    rglString::rglString((rglString *)v25, "_");
    rglString::operator+(v26, (int)a1 + 716, (int)v25);
    rglString::operator+(v27, (int)v26, (int)a2);
    sub_271F74(v10, (rglString *)v27);
    rglString::~rglString((rglString *)v27);
    rglString::~rglString((rglString *)v26);
    rglString::~rglString((rglString *)v25);
  }
  else
  {
    *(float *)v29 = *a5;
    v29[1] = v16;
    rglWidget_base::set_position((_DWORD *)v10, v29);
    v17 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 120);
    v28[0] = *a7;
    v28[1] = *a8;
    v17(v10, v28);
  }
  if ( *(float *)(v10 + 428) == 0.0 && *(float *)(v10 + 432) == 0.0 )
  {
    v18 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v10 + 152);
    v19 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v19);
  }
  else
  {
    v18 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v10 + 144);
    v19 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v19);
  }
  v20 = tableau_manager + 356 * *a3;
  v34[0] = *(float *)(v20 + 168);
  v34[1] = *(float *)(v20 + 172);
  v34[2] = 0.0;
  v33[0] = *(_DWORD *)(v20 + 176);
  v33[1] = *(_DWORD *)(v20 + 180);
  v32[0] = 0;
  v31[0] = 1065353216;
  v31[1] = 1065353216;
  v33[2] = 0;
  v32[1] = 0;
  v30 = -1;
  rglMesh::add_rect((int)v19, (int)v34, v33, v32, v31, &v30);
  tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, a3, a4);
  rglMesh::set_material((int)v19, tableau_material);
  v18(v10, 0, v19);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
