/*
 * func-name: _ZN16Inventory_window22create_character_imageERP22rglImage_button_widgetRP14rglWidget_baseRK9rglStringS8_ii
 * func-address: 0x3011f4
 * export-type: decompile
 * callers: 0x2fad9c, 0x2ff8b8, 0x3039c4
 * callees: 0x512bc, 0xacce0, 0xad160, 0xe43b4, 0x136700, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x234670, 0x271f74, 0x300f30, 0x352b90
 */

int __fastcall Inventory_window::create_character_image(
        Inventory_window *this,
        rglImage_button_widget **a2,
        rglWidget_base **a3,
        const rglString *a4,
        const rglString *a5,
        int a6,
        int a7)
{
  int v10; // r6
  __int64 v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r5
  int v15; // r6
  void (__fastcall *v16)(int, _DWORD, int); // r4
  rglMesh *mesh; // r0
  int copy; // r0
  int v19; // r4
  int v20; // r0
  int v21; // r6
  __int64 v22; // r0
  int v23; // r1
  __int64 *v24; // r5
  int v25; // r7
  bool v26; // cf
  int v27; // r9
  int (__fastcall *v28)(int, _DWORD, rglMesh *); // r8
  rglMesh *v29; // r6
  int v30; // r0
  int tableau_material; // r0
  Inventory_window *v32; // r0
  int v35; // [sp+14h] [bp-21Ch] BYREF
  _BYTE v36[148]; // [sp+18h] [bp-218h] BYREF
  int v37; // [sp+ACh] [bp-184h] BYREF
  _BYTE v38[144]; // [sp+B0h] [bp-180h] BYREF
  _BYTE v39[148]; // [sp+140h] [bp-F0h] BYREF
  int v40; // [sp+1D4h] [bp-5Ch] BYREF
  _DWORD v41[2]; // [sp+1D8h] [bp-58h] BYREF
  _DWORD v42[2]; // [sp+1E0h] [bp-50h] BYREF
  _DWORD v43[4]; // [sp+1E8h] [bp-48h] BYREF
  float v44[4]; // [sp+1F8h] [bp-38h] BYREF

  if ( !*a3 )
  {
    v10 = operator new(0x2D8u);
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
    v13 = rgl_cur_msec[*(_DWORD *)(v10 + 8)];
    v14 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v10 + 8)]);
    *(_DWORD *)(v10 + 16) = v13 - 100000;
    *(_DWORD *)(v10 + 20) = v14 - !__CFADD__(v13, -100000);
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
    *(_DWORD *)(v10 + 652) = 0;
    *(_DWORD *)(v10 + 648) = 1000593162;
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
    *(_DWORD *)(v10 + 716) = 0;
    *(_BYTE *)(v10 + 498) = 0;
    *(_BYTE *)(v10 + 720) = 0;
    *(_DWORD *)(v10 + 724) = 0;
    *(_DWORD *)v10 = off_3D2B08;
    *a3 = (rglWidget_base *)v10;
    rglString::rglString((rglString *)v39, a5);
    sub_271F74(v10, (rglString *)v39);
    rglString::~rglString((rglString *)v39);
    v15 = (int)*a3;
    v16 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)*a3 + 144);
    rglString::rglString((rglString *)v38, "character_window_shadow");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v38);
    copy = rglMesh::create_copy(mesh);
    v16(v15, 0, copy);
    rglString::~rglString((rglString *)v38);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 704) + 252))(*((_DWORD *)this + 704), *a3);
  }
  v19 = dword_7BABC8;
  v37 = dword_7BABC8;
  if ( dword_7BABC8 >= 0 )
  {
    v20 = (int)*a2;
    if ( !*a2 )
    {
      v21 = operator new(0x2D8u);
      *(_DWORD *)v21 = off_3D36A8;
      *(_DWORD *)(v21 + 8) = 0;
      v22 = rgl_cur_msec[0];
      *(_QWORD *)(v21 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v21 + 24) = 0;
      *(_QWORD *)(v21 + 32) = v22;
      *(_DWORD *)(v21 + 40) = 0;
      *(_QWORD *)(v21 + 48) = v22;
      *(_DWORD *)(v21 + 56) = 0;
      *(_QWORD *)(v21 + 64) = v22;
      *(_DWORD *)(v21 + 72) = 0;
      *(_QWORD *)(v21 + 80) = v22;
      *(_DWORD *)(v21 + 88) = 0;
      *(_QWORD *)(v21 + 96) = v22;
      *(_DWORD *)(v21 + 104) = 0;
      *(_QWORD *)(v21 + 112) = v22;
      rglString::rglString((rglString *)(v21 + 232));
      *(_DWORD *)(v21 + 384) = 0;
      v23 = HIDWORD(rgl_cur_msec[0]);
      *(_DWORD *)(v21 + 392) = rgl_cur_msec[0];
      *(_DWORD *)(v21 + 396) = v23;
      rglString::rglString((rglString *)(v21 + 504));
      *(_BYTE *)(v21 + 400) = 1;
      v24 = &rgl_cur_msec[*(_DWORD *)(v21 + 8)];
      v25 = *((_DWORD *)v24 + 1);
      v26 = __CFADD__(*(_DWORD *)v24, -100000);
      *(_DWORD *)(v21 + 16) = *(_DWORD *)v24 - 100000;
      *(_DWORD *)(v21 + 20) = v25 - !v26;
      *(_DWORD *)(v21 + 680) = 0;
      *(_QWORD *)(v21 + 412) = 0;
      *(_QWORD *)(v21 + 420) = 0;
      *(_WORD *)(v21 + 496) = 0;
      *(_WORD *)(v21 + 494) = 0;
      *(_WORD *)(v21 + 492) = 0;
      *(_WORD *)(v21 + 490) = 0;
      *(_QWORD *)(v21 + 476) = 0;
      *(_QWORD *)(v21 + 484) = 0;
      *(_QWORD *)(v21 + 460) = 0;
      *(_QWORD *)(v21 + 468) = 0;
      *(_QWORD *)(v21 + 444) = 0;
      *(_QWORD *)(v21 + 452) = 0;
      *(_BYTE *)(v21 + 488) = 1;
      *(_BYTE *)(v21 + 492) = 1;
      *(_DWORD *)(v21 + 500) = 0;
      *(_DWORD *)(v21 + 668) = 17;
      *(_DWORD *)(v21 + 652) = 0;
      *(_DWORD *)(v21 + 648) = 1000593162;
      *(_DWORD *)(v21 + 660) = 1019517862;
      *(_DWORD *)(v21 + 656) = 1019517862;
      *(_DWORD *)(v21 + 672) = -16777216;
      *(_DWORD *)(v21 + 676) = -16777216;
      *(_BYTE *)(v21 + 664) = 0;
      *(_DWORD *)(v21 + 684) = 0;
      *(_DWORD *)(v21 + 688) = 0;
      *(_DWORD *)(v21 + 692) = 0;
      *(_QWORD *)(v21 + 216) = 0;
      *(_QWORD *)(v21 + 224) = 0;
      *(_DWORD *)(v21 + 696) = 1;
      *(_DWORD *)(v21 + 700) = 0;
      *(_DWORD *)(v21 + 704) = 0;
      *(_DWORD *)(v21 + 708) = 1065353216;
      *(_BYTE *)(v21 + 499) = 0;
      *(_QWORD *)(v21 + 428) = 0;
      *(_QWORD *)(v21 + 436) = 0;
      *(_DWORD *)(v21 + 120) = -1082130432;
      *(_DWORD *)(v21 + 124) = -1082130432;
      *(_DWORD *)(v21 + 128) = -1082130432;
      *(_DWORD *)(v21 + 132) = -1082130432;
      *(_DWORD *)(v21 + 136) = -1082130432;
      *(_DWORD *)(v21 + 140) = -1082130432;
      *(_BYTE *)(v21 + 213) = 0;
      *(_BYTE *)(v21 + 212) = 0;
      *(_BYTE *)(v21 + 209) = 0;
      *(_BYTE *)(v21 + 208) = 0;
      *(_BYTE *)(v21 + 211) = 0;
      *(_BYTE *)(v21 + 210) = 0;
      *(_DWORD *)(v21 + 408) = 1065353216;
      *(_DWORD *)(v21 + 404) = 1065353216;
      *(_DWORD *)(v21 + 376) = 0;
      *(_DWORD *)(v21 + 712) = 0;
      *(_DWORD *)(v21 + 716) = 0;
      *(_BYTE *)(v21 + 498) = 0;
      *(_BYTE *)(v21 + 720) = 0;
      *(_DWORD *)(v21 + 724) = 0;
      *(_DWORD *)v21 = off_3D2B08;
      *a2 = (rglImage_button_widget *)v21;
      rglString::rglString((rglString *)v36, a4);
      sub_271F74(v21, (rglString *)v36);
      rglString::~rglString((rglString *)v36);
      (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 704) + 252))(*((_DWORD *)this + 704), *a2);
      v20 = (int)*a2;
      v19 = v37;
    }
    (*(void (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)v20 + 152))(v20, 0, 0);
    v27 = (int)*a2;
    v28 = *(int (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)*a2 + 152);
    v35 = a7 + 4 * a6;
    v29 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v29);
    v30 = tableau_manager + 356 * v19;
    v44[0] = *(float *)(v30 + 168);
    v44[1] = *(float *)(v30 + 172);
    v44[2] = 0.0;
    v43[0] = *(_DWORD *)(v30 + 176);
    v43[1] = *(_DWORD *)(v30 + 180);
    v41[0] = 1065353216;
    v41[1] = 1065353216;
    v42[0] = 0;
    v40 = -1;
    v43[2] = 0;
    v42[1] = 0;
    rglMesh::add_rect((int)v29, (int)v44, v43, v42, v41, &v40);
    tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v37, &v35);
    rglMesh::set_material((int)v29, tableau_material);
    v32 = (Inventory_window *)v28(v27, 0, v29);
    Inventory_window::adjust_character_image_ratio(v32, *a2, &v37, 1);
  }
  return _stack_chk_guard;
}
