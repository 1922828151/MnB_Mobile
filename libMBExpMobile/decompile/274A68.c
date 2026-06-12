/*
 * func-name: _ZN19Quick_battle_window8activateEv
 * func-address: 0x274a68
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x2794ac, 0x352b90
 */

int __fastcall Quick_battle_window::activate(Quick_battle_window *this)
{
  int v2; // r5
  __int64 v3; // r0
  int v4; // r1
  int v5; // r0
  int v6; // r0
  void (__fastcall *v7)(int, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r7
  int v10; // r6
  __int64 v11; // r0
  __int64 *v12; // r8
  int v13; // r0
  bool v14; // cf
  int v15; // r0
  void (__fastcall *v16)(int, _DWORD *); // r2
  rglMesh *v17; // r0
  int v18; // r5
  _BYTE v20[144]; // [sp+10h] [bp-180h] BYREF
  _DWORD v21[2]; // [sp+A0h] [bp-F0h] BYREF
  int v22[2]; // [sp+A8h] [bp-E8h] BYREF
  _BYTE v23[144]; // [sp+B0h] [bp-E0h] BYREF
  _DWORD v24[2]; // [sp+140h] [bp-50h] BYREF
  int v25[3]; // [sp+148h] [bp-48h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  Quick_battle_window::create_window(this);
  v2 = operator new(0x2D0u);
  *(_DWORD *)v2 = off_3D36A8;
  *(_DWORD *)(v2 + 8) = 0;
  v3 = rgl_cur_msec[0];
  *(_QWORD *)(v2 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v2 + 24) = 0;
  *(_QWORD *)(v2 + 32) = v3;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 48) = v3;
  *(_DWORD *)(v2 + 56) = 0;
  *(_QWORD *)(v2 + 64) = v3;
  *(_DWORD *)(v2 + 72) = 0;
  *(_QWORD *)(v2 + 80) = v3;
  *(_DWORD *)(v2 + 88) = 0;
  *(_QWORD *)(v2 + 96) = v3;
  *(_DWORD *)(v2 + 104) = 0;
  *(_QWORD *)(v2 + 112) = v3;
  rglString::rglString((rglString *)(v2 + 232));
  *(_DWORD *)(v2 + 384) = 0;
  *(_QWORD *)(v2 + 392) = rgl_cur_msec[0];
  rglString::rglString((rglString *)(v2 + 504));
  *(_BYTE *)(v2 + 400) = 1;
  v4 = rgl_cur_msec[*(_DWORD *)(v2 + 8)];
  v5 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v2 + 8)]) - !__CFADD__(v4, -100000);
  *(_DWORD *)(v2 + 16) = v4 - 100000;
  *(_DWORD *)(v2 + 20) = v5;
  *(_DWORD *)(v2 + 680) = 0;
  *(_QWORD *)(v2 + 412) = 0;
  *(_QWORD *)(v2 + 420) = 0;
  *(_QWORD *)(v2 + 476) = 0;
  *(_QWORD *)(v2 + 484) = 0;
  *(_QWORD *)(v2 + 460) = 0;
  *(_QWORD *)(v2 + 468) = 0;
  *(_QWORD *)(v2 + 444) = 0;
  *(_QWORD *)(v2 + 452) = 0;
  *(_WORD *)(v2 + 496) = 0;
  *(_WORD *)(v2 + 494) = 0;
  *(_WORD *)(v2 + 492) = 0;
  *(_WORD *)(v2 + 490) = 0;
  *(_BYTE *)(v2 + 488) = 1;
  *(_BYTE *)(v2 + 492) = 1;
  *(_DWORD *)(v2 + 500) = 0;
  *(_DWORD *)(v2 + 668) = 17;
  *(_DWORD *)(v2 + 652) = 0;
  *(_DWORD *)(v2 + 648) = 1000593162;
  *(_DWORD *)(v2 + 660) = 1019517862;
  *(_DWORD *)(v2 + 656) = 1019517862;
  *(_DWORD *)(v2 + 672) = -16777216;
  *(_DWORD *)(v2 + 676) = -16777216;
  *(_BYTE *)(v2 + 664) = 0;
  *(_DWORD *)(v2 + 684) = 0;
  *(_DWORD *)(v2 + 688) = 0;
  *(_DWORD *)(v2 + 692) = 0;
  *(_QWORD *)(v2 + 216) = 0;
  *(_QWORD *)(v2 + 224) = 0;
  *(_DWORD *)(v2 + 696) = 1;
  *(_DWORD *)(v2 + 700) = 0;
  *(_DWORD *)(v2 + 704) = 0;
  *(_DWORD *)(v2 + 708) = 1065353216;
  *(_BYTE *)(v2 + 498) = 0;
  *(_BYTE *)(v2 + 499) = 0;
  *(_QWORD *)(v2 + 428) = 0;
  *(_QWORD *)(v2 + 436) = 0;
  *(_DWORD *)(v2 + 120) = -1082130432;
  *(_DWORD *)(v2 + 124) = -1082130432;
  *(_DWORD *)(v2 + 128) = -1082130432;
  *(_DWORD *)(v2 + 132) = -1082130432;
  *(_DWORD *)(v2 + 136) = -1082130432;
  *(_DWORD *)(v2 + 140) = -1082130432;
  *(_BYTE *)(v2 + 208) = 0;
  *(_BYTE *)(v2 + 211) = 0;
  *(_BYTE *)(v2 + 210) = 0;
  *(_BYTE *)(v2 + 213) = 0;
  *(_BYTE *)(v2 + 212) = 0;
  *(_BYTE *)(v2 + 209) = 0;
  *(_DWORD *)(v2 + 408) = 1065353216;
  *(_DWORD *)(v2 + 404) = 1065353216;
  *(_DWORD *)(v2 + 376) = 0;
  *(_DWORD *)(v2 + 712) = 0;
  *((_DWORD *)this + 126) = v2;
  v25[0] = 1011666125;
  v25[1] = 1060320051;
  rglWidget_base::set_position((_DWORD *)v2, v25);
  v6 = *((_DWORD *)this + 126);
  v7 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 120);
  v24[0] = 1024416809;
  v24[1] = 1024416809;
  v7(v6, v24);
  rglString::rglString((rglString *)v23, "g_buttons_lb");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v23);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v23);
  *(_DWORD *)(copy + 704) = 255;
  *(_BYTE *)(copy + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 126) + 144))(*((_DWORD *)this + 126), 0, copy);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 123) + 252))(
    *((_DWORD *)this + 123),
    *((_DWORD *)this + 126));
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
  *(_QWORD *)(v10 + 392) = rgl_cur_msec[0];
  rglString::rglString((rglString *)(v10 + 504));
  *(_BYTE *)(v10 + 400) = 1;
  v12 = &rgl_cur_msec[*(_DWORD *)(v10 + 8)];
  v13 = *((_DWORD *)v12 + 1);
  v14 = __CFADD__(*(_DWORD *)v12, -100000);
  *(_DWORD *)(v10 + 16) = *(_DWORD *)v12 - 100000;
  *(_DWORD *)(v10 + 20) = v13 - !v14;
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
  *(_BYTE *)(v10 + 208) = 0;
  *(_BYTE *)(v10 + 211) = 0;
  *(_BYTE *)(v10 + 210) = 0;
  *(_BYTE *)(v10 + 213) = 0;
  *(_BYTE *)(v10 + 212) = 0;
  *(_BYTE *)(v10 + 209) = 0;
  *(_DWORD *)(v10 + 408) = 1065353216;
  *(_DWORD *)(v10 + 404) = 1065353216;
  *(_DWORD *)(v10 + 376) = 0;
  *(_DWORD *)(v10 + 712) = 0;
  *((_DWORD *)this + 127) = v10;
  qmemcpy(v22, "33s?333?", sizeof(v22));
  rglWidget_base::set_position((_DWORD *)v10, v22);
  v15 = *((_DWORD *)this + 127);
  v16 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v15 + 120);
  v21[0] = 1024416809;
  v21[1] = 1024416809;
  v16(v15, v21);
  rglString::rglString((rglString *)v20, "g_buttons_rb");
  v17 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v20);
  v18 = rglMesh::create_copy(v17);
  rglString::~rglString((rglString *)v20);
  *(_DWORD *)(v18 + 704) = 255;
  *(_BYTE *)(v18 + 781) = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 127) + 144))(*((_DWORD *)this + 127), 0, v18);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 123) + 252))(
    *((_DWORD *)this + 123),
    *((_DWORD *)this + 127));
  return _stack_chk_guard;
}
