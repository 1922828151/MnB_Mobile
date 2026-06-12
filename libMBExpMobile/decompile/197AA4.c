/*
 * func-name: _ZN22Presentation_container23add_image_button_objectEii
 * func-address: 0x197aa4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x1afeb4, 0x20ddcc, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_image_button_object(Presentation_container *this, int a2, int a3)
{
  int v6; // r5
  __int64 v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r7
  void (__fastcall *v11)(int, int *); // r2
  void (__fastcall *v12)(int, int, int); // r6
  int mesh_via_copy; // r0
  void (__fastcall *v14)(int, int, int); // r6
  int v15; // r0
  int v16; // r0
  int v17; // r0
  _DWORD *v18; // r0
  int v19; // r1
  char *v20; // r4
  char *v21; // r6
  void *v22; // r9
  signed int v23; // r4
  __int64 v24; // r0
  unsigned int v25; // r7
  char *v26; // r10
  int v28; // [sp+4h] [bp-2Ch] BYREF
  _DWORD v29[10]; // [sp+8h] [bp-28h] BYREF

  v6 = operator new(0x2D8u);
  *(_DWORD *)v6 = off_3D36A8;
  *(_DWORD *)(v6 + 8) = 0;
  v7 = rgl_cur_msec[0];
  *(_QWORD *)(v6 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 32) = v7;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 48) = v7;
  *(_DWORD *)(v6 + 56) = 0;
  *(_QWORD *)(v6 + 64) = v7;
  *(_DWORD *)(v6 + 72) = 0;
  *(_QWORD *)(v6 + 80) = v7;
  *(_DWORD *)(v6 + 88) = 0;
  *(_QWORD *)(v6 + 96) = v7;
  *(_DWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 112) = v7;
  rglString::rglString((rglString *)(v6 + 232));
  *(_DWORD *)(v6 + 384) = 0;
  v8 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v6 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 396) = v8;
  rglString::rglString((rglString *)(v6 + 504));
  *(_BYTE *)(v6 + 400) = 1;
  v9 = rgl_cur_msec[*(_DWORD *)(v6 + 8)];
  v10 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v6 + 8)]);
  *(_DWORD *)(v6 + 16) = v9 - 100000;
  *(_DWORD *)(v6 + 20) = v10 - !__CFADD__(v9, -100000);
  *(_DWORD *)(v6 + 680) = 0;
  v29[0] = 0;
  *(_QWORD *)(v6 + 412) = 0;
  *(_QWORD *)(v6 + 420) = 0;
  *(_WORD *)(v6 + 496) = 0;
  *(_WORD *)(v6 + 494) = 0;
  *(_WORD *)(v6 + 492) = 0;
  *(_WORD *)(v6 + 490) = 0;
  v29[1] = 0;
  *(_QWORD *)(v6 + 476) = 0;
  *(_QWORD *)(v6 + 484) = 0;
  *(_QWORD *)(v6 + 460) = 0;
  *(_QWORD *)(v6 + 468) = 0;
  *(_QWORD *)(v6 + 444) = 0;
  *(_QWORD *)(v6 + 452) = 0;
  *(_BYTE *)(v6 + 488) = 1;
  *(_BYTE *)(v6 + 492) = 1;
  *(_DWORD *)(v6 + 500) = 0;
  *(_DWORD *)(v6 + 668) = 17;
  *(_DWORD *)(v6 + 652) = 0;
  *(_DWORD *)(v6 + 648) = 1000593162;
  *(_DWORD *)(v6 + 660) = 1019517862;
  *(_DWORD *)(v6 + 656) = 1019517862;
  *(_DWORD *)(v6 + 672) = -16777216;
  *(_DWORD *)(v6 + 676) = -16777216;
  *(_BYTE *)(v6 + 664) = 0;
  *(_DWORD *)(v6 + 684) = 0;
  *(_DWORD *)(v6 + 688) = 0;
  *(_DWORD *)(v6 + 692) = 0;
  *(_QWORD *)(v6 + 216) = 0;
  *(_QWORD *)(v6 + 224) = 0;
  *(_DWORD *)(v6 + 696) = 1;
  *(_DWORD *)(v6 + 700) = 0;
  *(_DWORD *)(v6 + 704) = 0;
  *(_DWORD *)(v6 + 708) = 1065353216;
  *(_BYTE *)(v6 + 499) = 0;
  *(_QWORD *)(v6 + 428) = 0;
  *(_QWORD *)(v6 + 436) = 0;
  *(_DWORD *)(v6 + 120) = -1082130432;
  *(_DWORD *)(v6 + 124) = -1082130432;
  *(_DWORD *)(v6 + 128) = -1082130432;
  *(_DWORD *)(v6 + 132) = -1082130432;
  *(_DWORD *)(v6 + 136) = -1082130432;
  *(_DWORD *)(v6 + 140) = -1082130432;
  *(_BYTE *)(v6 + 213) = 0;
  *(_BYTE *)(v6 + 212) = 0;
  *(_BYTE *)(v6 + 209) = 0;
  *(_BYTE *)(v6 + 208) = 0;
  *(_BYTE *)(v6 + 211) = 0;
  *(_BYTE *)(v6 + 210) = 0;
  *(_DWORD *)(v6 + 408) = 1065353216;
  *(_DWORD *)(v6 + 404) = 1065353216;
  *(_DWORD *)(v6 + 376) = 0;
  *(_DWORD *)(v6 + 712) = 0;
  *(_DWORD *)(v6 + 716) = 0;
  *(_BYTE *)(v6 + 498) = 0;
  *(_BYTE *)(v6 + 720) = 0;
  *(_DWORD *)(v6 + 724) = 0;
  *(_DWORD *)v6 = off_3D2B08;
  rglWidget_base::set_position(v6, v29);
  v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 136);
  v28 = (*((_DWORD *)this + 4) >> 7) & 0x100 ^ 0x300;
  v11(v6, &v28);
  v12 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 152);
  mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
  v12(v6, 4, mesh_via_copy);
  v14 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 152);
  v15 = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a3);
  v14(v6, 3, v15);
  (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 36))(v6);
  v16 = *((_DWORD *)this + 12);
  if ( v16 < 0 )
    v17 = *((_DWORD *)this + 11);
  else
    v17 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v16) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v17 + 252))(v17, v6);
  v18 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v18 == *((_DWORD **)this + 2) )
  {
    v22 = *(void **)this;
    v21 = 0;
    v23 = (signed int)v18 - *(_DWORD *)this;
    v24 = 0x100000001LL;
    if ( v23 >> 2 )
      HIDWORD(v24) = v23 >> 2;
    v25 = HIDWORD(v24) + (v23 >> 2);
    if ( !(v25 >> 30) )
      LODWORD(v24) = v25 >> 30;
    HIDWORD(v24) = v25 < v23 >> 2;
    if ( v24 )
      v25 = 0x3FFFFFFF;
    if ( v25 )
    {
      if ( v25 >= 0x40000000 )
        sub_3890B0();
      v21 = (char *)operator new(4 * v25);
    }
    v26 = &v21[4 * (v23 >> 2)];
    if ( v26 )
      *(_DWORD *)v26 = v6;
    if ( v23 >> 2 )
      memmove(v21, v22, v23);
    v20 = v26 + 4;
    if ( v22 )
      operator delete(v22);
    *(_DWORD *)this = v21;
    *((_DWORD *)this + 1) = v20;
    *((_DWORD *)this + 2) = &v21[4 * v25];
  }
  else
  {
    v19 = 0;
    if ( v18 )
    {
      *v18 = v6;
      v19 = *((_DWORD *)this + 1);
    }
    v20 = (char *)(v19 + 4);
    *((_DWORD *)this + 1) = v19 + 4;
    v21 = *(char **)this;
  }
  return ((v20 - v21) >> 2) - 1;
}
