/*
 * func-name: _ZN16Inventory_window18create_slot_widgetER4Item
 * func-address: 0x307464
 * export-type: decompile
 * callers: 0x306028, 0x3062dc
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x215180, 0x352b90
 */

int __fastcall Inventory_window::create_slot_widget(Inventory_window *this, Item *a2)
{
  int v2; // r4
  __int64 v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  void (__fastcall *v7)(int, _DWORD, int); // r6
  rglMesh *mesh; // r0
  int copy; // r0
  _BYTE v11[144]; // [sp+0h] [bp-B8h] BYREF
  int v12[3]; // [sp+90h] [bp-28h] BYREF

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
  v4 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v2 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v2 + 396) = v4;
  rglString::rglString((rglString *)(v2 + 504));
  *(_BYTE *)(v2 + 400) = 1;
  v5 = rgl_cur_msec[*(_DWORD *)(v2 + 8)];
  v6 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v2 + 8)]);
  *(_DWORD *)(v2 + 16) = v5 - 100000;
  *(_DWORD *)(v2 + 20) = v6 - !__CFADD__(v5, -100000);
  *(_DWORD *)(v2 + 680) = 0;
  *(_QWORD *)(v2 + 412) = 0;
  *(_QWORD *)(v2 + 420) = 0;
  *(_WORD *)(v2 + 496) = 0;
  *(_WORD *)(v2 + 494) = 0;
  *(_WORD *)(v2 + 492) = 0;
  *(_WORD *)(v2 + 490) = 0;
  *(_QWORD *)(v2 + 476) = 0;
  *(_QWORD *)(v2 + 484) = 0;
  *(_QWORD *)(v2 + 460) = 0;
  *(_QWORD *)(v2 + 468) = 0;
  *(_QWORD *)(v2 + 444) = 0;
  *(_QWORD *)(v2 + 452) = 0;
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
  *(_BYTE *)(v2 + 213) = 0;
  *(_BYTE *)(v2 + 212) = 0;
  *(_BYTE *)(v2 + 209) = 0;
  *(_BYTE *)(v2 + 208) = 0;
  *(_BYTE *)(v2 + 211) = 0;
  *(_BYTE *)(v2 + 210) = 0;
  *(_DWORD *)(v2 + 408) = 1065353216;
  *(_DWORD *)(v2 + 404) = 1065353216;
  *(_DWORD *)(v2 + 376) = 0;
  *(_DWORD *)(v2 + 712) = 0;
  *(_DWORD *)v2 = off_3D5028;
  v12[0] = 1035221336;
  v12[1] = 1035221336;
  rglWidget_base::set_size((_DWORD *)v2, v12);
  v7 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v2 + 144);
  rglString::rglString((rglString *)v11, "inv_slot");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v11);
  copy = rglMesh::create_copy(mesh);
  v7(v2, 0, copy);
  rglString::~rglString((rglString *)v11);
  return v2;
}
