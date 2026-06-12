/*
 * func-name: _ZN22Presentation_container15add_mesh_objectEi
 * func-address: 0x197358
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x51be0, 0x1afeb4, 0x20ddcc, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_mesh_object(Presentation_container *this, int a2)
{
  int v4; // r5
  __int64 v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r6
  void (__fastcall *v9)(int, int *); // r2
  void (__fastcall *v10)(int, _DWORD, int); // r4
  int mesh_via_copy; // r0
  int v12; // r0
  int v13; // r0
  _DWORD *v14; // r0
  int v15; // r1
  char *v16; // r4
  char *v17; // r6
  void *v18; // r9
  signed int v19; // r4
  __int64 v20; // r0
  unsigned int v21; // r7
  char *v22; // r10
  int v24; // [sp+4h] [bp-2Ch] BYREF
  _DWORD v25[10]; // [sp+8h] [bp-28h] BYREF

  v4 = operator new(0x2D0u);
  memset((void *)v4, 0, 0x2D0u);
  *(_DWORD *)v4 = off_3D36A8;
  *(_DWORD *)(v4 + 8) = 0;
  v5 = rgl_cur_msec[0];
  *(_QWORD *)(v4 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v4 + 24) = 0;
  *(_QWORD *)(v4 + 32) = v5;
  *(_DWORD *)(v4 + 40) = 0;
  *(_QWORD *)(v4 + 48) = v5;
  *(_DWORD *)(v4 + 56) = 0;
  *(_QWORD *)(v4 + 64) = v5;
  *(_DWORD *)(v4 + 72) = 0;
  *(_QWORD *)(v4 + 80) = v5;
  *(_DWORD *)(v4 + 88) = 0;
  *(_QWORD *)(v4 + 96) = v5;
  *(_DWORD *)(v4 + 104) = 0;
  *(_QWORD *)(v4 + 112) = v5;
  rglString::rglString((rglString *)(v4 + 232));
  *(_DWORD *)(v4 + 384) = 0;
  v6 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v4 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v4 + 396) = v6;
  rglString::rglString((rglString *)(v4 + 504));
  *(_BYTE *)(v4 + 400) = 1;
  v7 = rgl_cur_msec[*(_DWORD *)(v4 + 8)];
  v8 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v4 + 8)]);
  *(_DWORD *)(v4 + 16) = v7 - 100000;
  *(_DWORD *)(v4 + 20) = v8 - !__CFADD__(v7, -100000);
  *(_DWORD *)(v4 + 680) = 0;
  v25[0] = 0;
  *(_QWORD *)(v4 + 412) = 0;
  *(_QWORD *)(v4 + 420) = 0;
  *(_WORD *)(v4 + 496) = 0;
  *(_WORD *)(v4 + 494) = 0;
  *(_WORD *)(v4 + 492) = 0;
  *(_WORD *)(v4 + 490) = 0;
  v25[1] = 0;
  *(_QWORD *)(v4 + 476) = 0;
  *(_QWORD *)(v4 + 484) = 0;
  *(_QWORD *)(v4 + 460) = 0;
  *(_QWORD *)(v4 + 468) = 0;
  *(_QWORD *)(v4 + 444) = 0;
  *(_QWORD *)(v4 + 452) = 0;
  *(_BYTE *)(v4 + 488) = 1;
  *(_BYTE *)(v4 + 492) = 1;
  *(_DWORD *)(v4 + 500) = 0;
  *(_DWORD *)(v4 + 668) = 17;
  *(_DWORD *)(v4 + 652) = 0;
  *(_DWORD *)(v4 + 648) = 1000593162;
  *(_DWORD *)(v4 + 660) = 1019517862;
  *(_DWORD *)(v4 + 656) = 1019517862;
  *(_DWORD *)(v4 + 672) = -16777216;
  *(_DWORD *)(v4 + 676) = -16777216;
  *(_BYTE *)(v4 + 664) = 0;
  *(_DWORD *)(v4 + 684) = 0;
  *(_DWORD *)(v4 + 688) = 0;
  *(_DWORD *)(v4 + 692) = 0;
  *(_QWORD *)(v4 + 216) = 0;
  *(_QWORD *)(v4 + 224) = 0;
  *(_DWORD *)(v4 + 696) = 1;
  *(_DWORD *)(v4 + 700) = 0;
  *(_DWORD *)(v4 + 704) = 0;
  *(_DWORD *)(v4 + 708) = 1065353216;
  *(_BYTE *)(v4 + 498) = 0;
  *(_BYTE *)(v4 + 499) = 0;
  *(_QWORD *)(v4 + 428) = 0;
  *(_QWORD *)(v4 + 436) = 0;
  *(_DWORD *)(v4 + 120) = -1082130432;
  *(_DWORD *)(v4 + 124) = -1082130432;
  *(_DWORD *)(v4 + 128) = -1082130432;
  *(_DWORD *)(v4 + 132) = -1082130432;
  *(_DWORD *)(v4 + 136) = -1082130432;
  *(_DWORD *)(v4 + 140) = -1082130432;
  *(_BYTE *)(v4 + 213) = 0;
  *(_BYTE *)(v4 + 212) = 0;
  *(_BYTE *)(v4 + 209) = 0;
  *(_BYTE *)(v4 + 208) = 0;
  *(_BYTE *)(v4 + 211) = 0;
  *(_BYTE *)(v4 + 210) = 0;
  *(_DWORD *)(v4 + 408) = 1065353216;
  *(_DWORD *)(v4 + 404) = 1065353216;
  *(_DWORD *)(v4 + 376) = 0;
  *(_DWORD *)(v4 + 712) = 0;
  *(_DWORD *)v4 = off_3D2A08;
  rglWidget_base::set_position(v4, v25);
  v9 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v4 + 136);
  v24 = (*((_DWORD *)this + 4) >> 7) & 0x100 ^ 0x300;
  v9(v4, &v24);
  v10 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v4 + 152);
  mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
  v10(v4, 0, mesh_via_copy);
  (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 36))(v4);
  v12 = *((_DWORD *)this + 12);
  if ( v12 < 0 )
    v13 = *((_DWORD *)this + 11);
  else
    v13 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v12) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 252))(v13, v4);
  v14 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v14 == *((_DWORD **)this + 2) )
  {
    v18 = *(void **)this;
    v17 = 0;
    v19 = (signed int)v14 - *(_DWORD *)this;
    v20 = 0x100000001LL;
    if ( v19 >> 2 )
      HIDWORD(v20) = v19 >> 2;
    v21 = HIDWORD(v20) + (v19 >> 2);
    if ( !(v21 >> 30) )
      LODWORD(v20) = v21 >> 30;
    HIDWORD(v20) = v21 < v19 >> 2;
    if ( v20 )
      v21 = 0x3FFFFFFF;
    if ( v21 )
    {
      if ( v21 >= 0x40000000 )
        sub_3890B0();
      v17 = (char *)operator new(4 * v21);
    }
    v22 = &v17[4 * (v19 >> 2)];
    if ( v22 )
      *(_DWORD *)v22 = v4;
    if ( v19 >> 2 )
      memmove(v17, v18, v19);
    v16 = v22 + 4;
    if ( v18 )
      operator delete(v18);
    *(_DWORD *)this = v17;
    *((_DWORD *)this + 1) = v16;
    *((_DWORD *)this + 2) = &v17[4 * v21];
  }
  else
  {
    v15 = 0;
    if ( v14 )
    {
      *v14 = v4;
      v15 = *((_DWORD *)this + 1);
    }
    v16 = (char *)(v15 + 4);
    *((_DWORD *)this + 1) = v15 + 4;
    v17 = *(char **)this;
  }
  return ((v16 - v17) >> 2) - 1;
}
