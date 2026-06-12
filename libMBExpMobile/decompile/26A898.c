/*
 * func-name: _ZN12Group_window8activateEv
 * func-address: 0x26a898
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x133480, 0x1dcf10, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x26bf50, 0x26c03c, 0x352b90
 */

int __fastcall Group_window::activate(Group_window *this)
{
  rglContainer_widget *v2; // r7
  _DWORD *v3; // r5
  int v4; // r0
  rglMesh *mesh; // r0
  int copy; // r5
  int v7; // r7
  int v8; // r5
  __int64 v9; // r0
  int v10; // r1
  __int64 *v11; // r6
  int v12; // r3
  bool v13; // cf
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD *); // r2
  int v16; // r9
  rglContainer_widget *v17; // r6
  const rglString *v18; // r5
  int new_button; // r6
  _BYTE v21[8]; // [sp+20h] [bp-2A0h] BYREF
  _DWORD v22[2]; // [sp+28h] [bp-298h] BYREF
  int v23[2]; // [sp+30h] [bp-290h] BYREF
  _BYTE v24[144]; // [sp+38h] [bp-288h] BYREF
  _DWORD v25[2]; // [sp+C8h] [bp-1F8h] BYREF
  _BYTE v26[144]; // [sp+D0h] [bp-1F0h] BYREF
  _BYTE v27[144]; // [sp+160h] [bp-160h] BYREF
  _BYTE v28[148]; // [sp+1F0h] [bp-D0h] BYREF

  rglKeys::set_controller_state((int)rgl_keys, 1);
  v2 = (rglContainer_widget *)operator new(0x370u);
  rglString::rglString((rglString *)v26, "group");
  rglContainer_widget::rglContainer_widget(v2, (const rglString *)v26);
  *(_DWORD *)v2 = off_3D38B8;
  *((_BYTE *)v2 + 876) = 0;
  *((_DWORD *)this + 110) = v2;
  rglString::~rglString((rglString *)v26);
  v25[0] = 1052770304;
  v25[1] = 1051260355;
  v3 = (_DWORD *)*((_DWORD *)this + 110);
  v3[105] = 1050253722;
  v3[106] = 1048576000;
  v4 = v3[170];
  if ( v4 )
  {
    (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v4 + 112))(v4, v3);
  }
  else
  {
    v3[103] = 1050253722;
    v3[104] = 1048576000;
  }
  (*(void (__fastcall **)(_DWORD *))(*v3 + 116))(v3);
  (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 110) + 120))(*((_DWORD *)this + 110), v25);
  rglString::rglString((rglString *)v24, "message_window");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v24);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v24);
  v7 = 0;
  (*(void (__fastcall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 110) + 144))(*((_DWORD *)this + 110), 0, copy);
  v8 = operator new(0x2D0u);
  *(_DWORD *)v8 = off_3D36A8;
  *(_DWORD *)(v8 + 8) = 0;
  v9 = rgl_cur_msec[0];
  *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 32) = v9;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)(v8 + 48) = v9;
  *(_DWORD *)(v8 + 56) = 0;
  *(_QWORD *)(v8 + 64) = v9;
  *(_DWORD *)(v8 + 72) = 0;
  *(_QWORD *)(v8 + 80) = v9;
  *(_DWORD *)(v8 + 88) = 0;
  *(_QWORD *)(v8 + 96) = v9;
  *(_DWORD *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 112) = v9;
  rglString::rglString((rglString *)(v8 + 232));
  *(_DWORD *)(v8 + 384) = 0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 396) = v10;
  rglString::rglString((rglString *)(v8 + 504));
  *(_BYTE *)(v8 + 400) = 1;
  v11 = &rgl_cur_msec[*(_DWORD *)(v8 + 8)];
  v12 = *((_DWORD *)v11 + 1);
  v13 = __CFADD__(*(_DWORD *)v11, -100000);
  *(_DWORD *)(v8 + 16) = *(_DWORD *)v11 - 100000;
  *(_DWORD *)(v8 + 20) = v12 - !v13;
  *(_DWORD *)(v8 + 680) = 0;
  *(_QWORD *)(v8 + 412) = 0;
  *(_QWORD *)(v8 + 420) = 0;
  *(_WORD *)(v8 + 496) = 0;
  *(_WORD *)(v8 + 494) = 0;
  *(_WORD *)(v8 + 492) = 0;
  *(_WORD *)(v8 + 490) = 0;
  *(_QWORD *)(v8 + 476) = 0;
  *(_QWORD *)(v8 + 484) = 0;
  *(_QWORD *)(v8 + 460) = 0;
  *(_QWORD *)(v8 + 468) = 0;
  *(_QWORD *)(v8 + 444) = 0;
  *(_QWORD *)(v8 + 452) = 0;
  *(_BYTE *)(v8 + 488) = 1;
  *(_BYTE *)(v8 + 492) = 1;
  *(_DWORD *)(v8 + 500) = 0;
  *(_DWORD *)(v8 + 668) = 17;
  *(_DWORD *)(v8 + 652) = 0;
  *(_DWORD *)(v8 + 648) = 1000593162;
  *(_DWORD *)(v8 + 660) = 1019517862;
  *(_DWORD *)(v8 + 656) = 1019517862;
  *(_DWORD *)(v8 + 672) = -16777216;
  *(_DWORD *)(v8 + 676) = -16777216;
  *(_BYTE *)(v8 + 664) = 0;
  *(_DWORD *)(v8 + 684) = 0;
  *(_DWORD *)(v8 + 688) = 0;
  *(_DWORD *)(v8 + 692) = 0;
  *(_QWORD *)(v8 + 216) = 0;
  *(_QWORD *)(v8 + 224) = 0;
  *(_DWORD *)(v8 + 696) = 1;
  *(_DWORD *)(v8 + 700) = 0;
  *(_DWORD *)(v8 + 704) = 0;
  *(_DWORD *)(v8 + 708) = 1065353216;
  *(_BYTE *)(v8 + 498) = 0;
  *(_BYTE *)(v8 + 499) = 0;
  *(_QWORD *)(v8 + 428) = 0;
  *(_QWORD *)(v8 + 436) = 0;
  *(_DWORD *)(v8 + 120) = -1082130432;
  *(_DWORD *)(v8 + 124) = -1082130432;
  *(_DWORD *)(v8 + 128) = -1082130432;
  *(_DWORD *)(v8 + 132) = -1082130432;
  *(_DWORD *)(v8 + 136) = -1082130432;
  *(_DWORD *)(v8 + 140) = -1082130432;
  *(_BYTE *)(v8 + 213) = 0;
  *(_BYTE *)(v8 + 212) = 0;
  *(_BYTE *)(v8 + 209) = 0;
  *(_BYTE *)(v8 + 208) = 0;
  *(_BYTE *)(v8 + 211) = 0;
  *(_BYTE *)(v8 + 210) = 0;
  *(_DWORD *)(v8 + 408) = 1065353216;
  *(_DWORD *)(v8 + 404) = 1065353216;
  *(_DWORD *)(v8 + 376) = 0;
  *(_DWORD *)(v8 + 712) = 0;
  *((_DWORD *)this + 112) = v8;
  v23[0] = 1028443341;
  v23[1] = 1049918177;
  rglWidget_base::set_position((_DWORD *)v8, v23);
  v14 = *((_DWORD *)this + 112);
  v15 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v14 + 120);
  v22[0] = 1053609165;
  v22[1] = 1036831949;
  v15(v14, v22);
  (*(void (__fastcall **)(_BYTE *, _DWORD, char *))(**((_DWORD **)this + 112) + 204))(
    v21,
    *((_DWORD *)this + 112),
    (char *)this + 28);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 112));
  *(_QWORD *)((char *)this + 452) = 0;
  *(_QWORD *)((char *)this + 460) = 0;
  *((_DWORD *)this + 117) = 0;
  *((_DWORD *)this + 118) = 0;
  v16 = *((_DWORD *)this + 127);
  v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
  if ( v16 >= 1 )
  {
    v18 = (Group_window *)((char *)this + 804);
    do
    {
      rglString::rglString((rglString *)v28, "longer_button");
      rglString::rglString((rglString *)v27, "longer_button_down");
      new_button = create_new_button(
                     v17,
                     v18,
                     0.05,
                     (float)((float)(v7 - v16 + 6) * -0.05) + 0.3,
                     0.04,
                     (const rglString *)v28,
                     (const rglString *)v27,
                     9.7,
                     0.072,
                     0.085);
      rglString::~rglString((rglString *)v27);
      rglString::~rglString((rglString *)v28);
      v18 = (const rglString *)((char *)v18 + 144);
      *((_DWORD *)this + v7++ + 113) = new_button;
      v16 = *((_DWORD *)this + 127);
      v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
    }
    while ( v7 < v16 );
  }
  rglWindow_manager::add_popup((rglWindow_manager *)rgl_window_manager, v17);
  *((_BYTE *)this + 656) = byte_3E6C48;
  return _stack_chk_guard;
}
