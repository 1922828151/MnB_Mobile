/*
 * func-name: _Z19widget_create_imageP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_S5_
 * func-address: 0x2b4d20
 * export-type: decompile
 * callers: 0x2af904, 0x2c0464, 0x307b2c, 0x308d3c, 0x317bfc, 0x318fdc
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_image(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float *a4,
        const float *a5,
        const float *a6,
        const float *a7)
{
  int v9; // r5
  __int64 v10; // r0
  int v11; // r1
  __int64 *v12; // r6
  int v13; // r3
  bool v14; // cf
  int v15; // s2
  void (__fastcall *v16)(int, float *); // r2
  void (__fastcall *v17)(int, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  _BYTE v23[144]; // [sp+10h] [bp-1E8h] BYREF
  _DWORD v24[36]; // [sp+A0h] [bp-158h] BYREF
  _DWORD v25[36]; // [sp+130h] [bp-C8h] BYREF
  float v26[2]; // [sp+1C0h] [bp-38h] BYREF
  int v27[2]; // [sp+1C8h] [bp-30h] BYREF

  v9 = operator new(0x2D0u);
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
  v12 = &rgl_cur_msec[*(_DWORD *)(v9 + 8)];
  v13 = *((_DWORD *)v12 + 1);
  v14 = __CFADD__(*(_DWORD *)v12, -100000);
  *(_DWORD *)(v9 + 16) = *(_DWORD *)v12 - 100000;
  *(_DWORD *)(v9 + 20) = v13 - !v14;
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
  v15 = *(_DWORD *)a5;
  if ( *a4 == -1.0 && *a6 == 0.0 && *a7 == 0.0 )
  {
    rglString::rglString((rglString *)v23, "_");
    rglString::operator+(v24, (int)a1 + 716, (int)v23);
    rglString::operator+(v25, (int)v24, (int)a2);
    sub_271F74(v9, (rglString *)v25);
    rglString::~rglString((rglString *)v25);
    rglString::~rglString((rglString *)v24);
    rglString::~rglString((rglString *)v23);
  }
  else
  {
    v27[0] = *(int *)a4;
    v27[1] = v15;
    rglWidget_base::set_position((_DWORD *)v9, v27);
    v16 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
    v26[0] = *a6;
    v26[1] = *a7;
    v16(v9, v26);
  }
  if ( *(float *)(v9 + 428) == 0.0 && *(float *)(v9 + 432) == 0.0 )
    v17 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v9 + 152);
  else
    v17 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v9 + 144);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, a3);
  copy = rglMesh::create_copy(mesh);
  v17(v9, 0, copy);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  return v9;
}
