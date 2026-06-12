/*
 * func-name: _Z25create_custom_size_buttonP19rglContainer_widgetRK9rglStringffff
 * func-address: 0x273558
 * export-type: decompile
 * callers: 0x26c880
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int __fastcall create_custom_size_button(
        rglContainer_widget *a1,
        const rglString *a2,
        float a3,
        int a4,
        float a5,
        float a6)
{
  int v9; // r6
  __int64 v10; // r0
  int v11; // r1
  __int64 *v12; // r8
  int v13; // r3
  bool v14; // cf
  void (__fastcall *v15)(int, float *); // r2
  void (__fastcall *v16)(int, int, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v19)(int, int, int); // r4
  rglMesh *v20; // r0
  int v21; // r0
  void (__fastcall *v22)(int, int, int); // r4
  rglMesh *v23; // r0
  int v24; // r0
  _BYTE v27[8]; // [sp+10h] [bp-1F0h] BYREF
  _BYTE v28[144]; // [sp+18h] [bp-1E8h] BYREF
  _BYTE v29[144]; // [sp+A8h] [bp-158h] BYREF
  _BYTE v30[144]; // [sp+138h] [bp-C8h] BYREF
  float v31[2]; // [sp+1C8h] [bp-38h] BYREF
  int v32[2]; // [sp+1D0h] [bp-30h] BYREF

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
  v12 = &rgl_cur_msec[*(_DWORD *)(v9 + 8)];
  v13 = *((_DWORD *)v12 + 1);
  v14 = __CFADD__(*(_DWORD *)v12, -100000);
  *(_DWORD *)(v9 + 16) = *(_DWORD *)v12 - 100000;
  *(_DWORD *)(v9 + 20) = v13 - !v14;
  *(_DWORD *)(v9 + 680) = 0;
  *(float *)v32 = a3;
  *(_QWORD *)(v9 + 412) = 0;
  *(_QWORD *)(v9 + 420) = 0;
  *(_WORD *)(v9 + 496) = 0;
  *(_WORD *)(v9 + 494) = 0;
  *(_WORD *)(v9 + 492) = 0;
  *(_WORD *)(v9 + 490) = 0;
  v32[1] = a4;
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
  rglWidget_base::set_position((_DWORD *)v9, v32);
  v15 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 120);
  v31[0] = a5;
  v31[1] = a6;
  v15(v9, v31);
  v16 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v30, "button5_up");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v30);
  copy = rglMesh::create_copy(mesh);
  v16(v9, 4, copy);
  rglString::~rglString((rglString *)v30);
  v19 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v29, "button5_down");
  v20 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v29);
  v21 = rglMesh::create_copy(v20);
  v19(v9, 3, v21);
  rglString::~rglString((rglString *)v29);
  v22 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 144);
  rglString::rglString((rglString *)v28, "button5_hl");
  v23 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v28);
  v24 = rglMesh::create_copy(v23);
  v22(v9, 5, v24);
  rglString::~rglString((rglString *)v28);
  (*(void (__fastcall **)(_BYTE *, int, const rglString *))(*(_DWORD *)v9 + 204))(v27, v9, a2);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v9);
  return v9;
}
