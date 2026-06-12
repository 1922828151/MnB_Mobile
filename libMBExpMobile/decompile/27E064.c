/*
 * func-name: _ZN14Profile_window22create_character_imageEv
 * func-address: 0x27e064
 * export-type: decompile
 * callers: 0x27adc0, 0x27c070
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x271f74, 0x27ded0, 0x27ec00, 0x352b90
 */

int __fastcall Profile_window::create_character_image(Profile_window *this)
{
  int v2; // r1
  int v3; // r0
  void (__fastcall *v4)(int, int, char *); // r3
  int v5; // r5
  __int64 v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r6
  int v10; // r5
  void (__fastcall *v11)(int, _DWORD, int); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  int v14; // r1
  int v15; // r0
  void (__fastcall *v16)(int, int, char *); // r3
  rglContainer_widget *v17; // r6
  Profile_window *v18; // r0
  float v20; // [sp+14h] [bp-1FCh] BYREF
  float v21; // [sp+18h] [bp-1F8h] BYREF
  float v22; // [sp+1Ch] [bp-1F4h] BYREF
  float v23; // [sp+20h] [bp-1F0h] BYREF
  int v24; // [sp+24h] [bp-1ECh] BYREF
  _BYTE v25[144]; // [sp+28h] [bp-1E8h] BYREF
  int v26; // [sp+B8h] [bp-158h] BYREF
  char v27; // [sp+BFh] [bp-151h] BYREF
  _BYTE v28[64]; // [sp+C0h] [bp-150h] BYREF
  _BYTE v29[151]; // [sp+150h] [bp-C0h] BYREF
  char v30; // [sp+1E7h] [bp-29h] BYREF

  v2 = *((_DWORD *)this + 161);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 110);
    v4 = *(void (__fastcall **)(int, int, char *))(*(_DWORD *)v3 + 260);
    v30 = 1;
    v4(v3, v2, &v30);
    *((_DWORD *)this + 161) = 0;
  }
  v5 = operator new(0x2D8u);
  *(_DWORD *)v5 = off_3D36A8;
  *(_DWORD *)(v5 + 8) = 0;
  v6 = rgl_cur_msec[0];
  *(_QWORD *)(v5 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v5 + 24) = 0;
  *(_QWORD *)(v5 + 32) = v6;
  *(_DWORD *)(v5 + 40) = 0;
  *(_QWORD *)(v5 + 48) = v6;
  *(_DWORD *)(v5 + 56) = 0;
  *(_QWORD *)(v5 + 64) = v6;
  *(_DWORD *)(v5 + 72) = 0;
  *(_QWORD *)(v5 + 80) = v6;
  *(_DWORD *)(v5 + 88) = 0;
  *(_QWORD *)(v5 + 96) = v6;
  *(_DWORD *)(v5 + 104) = 0;
  *(_QWORD *)(v5 + 112) = v6;
  rglString::rglString((rglString *)(v5 + 232));
  *(_DWORD *)(v5 + 384) = 0;
  v7 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v5 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v5 + 396) = v7;
  rglString::rglString((rglString *)(v5 + 504));
  *(_BYTE *)(v5 + 400) = 1;
  v8 = rgl_cur_msec[*(_DWORD *)(v5 + 8)];
  v9 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v5 + 8)]);
  *(_DWORD *)(v5 + 16) = v8 - 100000;
  *(_DWORD *)(v5 + 20) = v9 - !__CFADD__(v8, -100000);
  *(_DWORD *)(v5 + 680) = 0;
  *(_QWORD *)(v5 + 412) = 0;
  *(_QWORD *)(v5 + 420) = 0;
  *(_WORD *)(v5 + 496) = 0;
  *(_WORD *)(v5 + 494) = 0;
  *(_WORD *)(v5 + 492) = 0;
  *(_WORD *)(v5 + 490) = 0;
  *(_QWORD *)(v5 + 476) = 0;
  *(_QWORD *)(v5 + 484) = 0;
  *(_QWORD *)(v5 + 460) = 0;
  *(_QWORD *)(v5 + 468) = 0;
  *(_QWORD *)(v5 + 444) = 0;
  *(_QWORD *)(v5 + 452) = 0;
  *(_BYTE *)(v5 + 488) = 1;
  *(_BYTE *)(v5 + 492) = 1;
  *(_DWORD *)(v5 + 500) = 0;
  *(_DWORD *)(v5 + 668) = 17;
  *(_DWORD *)(v5 + 652) = 0;
  *(_DWORD *)(v5 + 648) = 1000593162;
  *(_DWORD *)(v5 + 660) = 1019517862;
  *(_DWORD *)(v5 + 656) = 1019517862;
  *(_DWORD *)(v5 + 672) = -16777216;
  *(_DWORD *)(v5 + 676) = -16777216;
  *(_BYTE *)(v5 + 664) = 0;
  *(_DWORD *)(v5 + 684) = 0;
  *(_DWORD *)(v5 + 688) = 0;
  *(_DWORD *)(v5 + 692) = 0;
  *(_QWORD *)(v5 + 216) = 0;
  *(_QWORD *)(v5 + 224) = 0;
  *(_DWORD *)(v5 + 696) = 1;
  *(_DWORD *)(v5 + 700) = 0;
  *(_DWORD *)(v5 + 704) = 0;
  *(_DWORD *)(v5 + 708) = 1065353216;
  *(_BYTE *)(v5 + 499) = 0;
  *(_QWORD *)(v5 + 428) = 0;
  *(_QWORD *)(v5 + 436) = 0;
  *(_DWORD *)(v5 + 120) = -1082130432;
  *(_DWORD *)(v5 + 124) = -1082130432;
  *(_DWORD *)(v5 + 128) = -1082130432;
  *(_DWORD *)(v5 + 132) = -1082130432;
  *(_DWORD *)(v5 + 136) = -1082130432;
  *(_DWORD *)(v5 + 140) = -1082130432;
  *(_BYTE *)(v5 + 213) = 0;
  *(_BYTE *)(v5 + 212) = 0;
  *(_BYTE *)(v5 + 209) = 0;
  *(_BYTE *)(v5 + 208) = 0;
  *(_BYTE *)(v5 + 211) = 0;
  *(_BYTE *)(v5 + 210) = 0;
  *(_DWORD *)(v5 + 408) = 1065353216;
  *(_DWORD *)(v5 + 404) = 1065353216;
  *(_DWORD *)(v5 + 376) = 0;
  *(_DWORD *)(v5 + 712) = 0;
  *(_DWORD *)(v5 + 716) = 0;
  *(_BYTE *)(v5 + 498) = 0;
  *(_BYTE *)(v5 + 720) = 0;
  *(_DWORD *)(v5 + 724) = 0;
  *(_DWORD *)v5 = off_3D2B08;
  *((_DWORD *)this + 161) = v5;
  rglString::rglString((rglString *)v29, "profile_character_shadow");
  sub_271F74(v5, (rglString *)v29);
  rglString::~rglString((rglString *)v29);
  v10 = *((_DWORD *)this + 161);
  v11 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v10 + 144);
  rglString::rglString((rglString *)v28, "character_window_shadow");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v28);
  copy = rglMesh::create_copy(mesh);
  v11(v10, 0, copy);
  rglString::~rglString((rglString *)v28);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 161));
  *(_BYTE *)(*((_DWORD *)this + 161) + 488) = 1;
  v14 = *((_DWORD *)this + 160);
  if ( v14 )
  {
    v15 = *((_DWORD *)this + 110);
    v16 = *(void (__fastcall **)(int, int, char *))(*(_DWORD *)v15 + 260);
    v27 = 1;
    v16(v15, v14, &v27);
    *((_DWORD *)this + 160) = 0;
  }
  if ( multiplayer_data[0] >= 0 && (_UNKNOWN *)((char *)off_7BACE4 + 248 * multiplayer_data[0]) )
  {
    v26 = dword_7BABD4;
    if ( dword_7BABD4 >= 0 )
    {
      v17 = (rglContainer_widget *)*((_DWORD *)this + 110);
      rglString::rglString((rglString *)v25, "character_image");
      v24 = *((_DWORD *)off_7BACE4 + 62 * multiplayer_data[0] + 36) + 2 * multiplayer_data[0];
      v21 = 0.0;
      v20 = 0.0;
      v23 = -1.0;
      v22 = -1.0;
      *((_DWORD *)this + 160) = widget_create_image_from_tableau_mesh(
                                  v17,
                                  (const rglString *)v25,
                                  &v26,
                                  &v24,
                                  &v23,
                                  &v22,
                                  &v21,
                                  &v20);
      rglString::~rglString((rglString *)v25);
      Profile_window::adjust_character_image_ratio(v18, *((rglWidget_base **)this + 160), &v26, 1);
    }
  }
  else
  {
    *(_BYTE *)(*((_DWORD *)this + 161) + 488) = 0;
  }
  return _stack_chk_guard;
}
