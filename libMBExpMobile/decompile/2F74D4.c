/*
 * func-name: _ZN12Party_window22create_character_imageEii
 * func-address: 0x2f74d4
 * export-type: decompile
 * callers: 0x2ee8ec
 * callees: 0x512bc, 0xa5254, 0xacce0, 0xe43b4, 0x136700, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x234670, 0x271f74, 0x2ee75c, 0x352b90
 */

int __fastcall Party_window::create_character_image(Party_window *this, int a2, int a3)
{
  int v5; // r4
  rglWidget_base *v6; // r7
  rglWidget_base **v7; // r10
  int v8; // r7
  __int64 v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r6
  void (__fastcall *v13)(rglWidget_base *, _DWORD, rglMesh *); // r11
  rglMesh *v14; // r6
  int v15; // r0
  int tableau_material; // r0
  int v17; // r5
  int (__fastcall *v18)(_BYTE *, int, char *); // r6
  char *name; // r0
  Party_window *v20; // r0
  _BYTE v23[12]; // [sp+10h] [bp-100h] BYREF
  int v24; // [sp+1Ch] [bp-F4h] BYREF
  _BYTE v25[144]; // [sp+20h] [bp-F0h] BYREF
  int v26; // [sp+B0h] [bp-60h] BYREF
  int v27; // [sp+B4h] [bp-5Ch] BYREF
  _DWORD v28[2]; // [sp+B8h] [bp-58h] BYREF
  _DWORD v29[2]; // [sp+C0h] [bp-50h] BYREF
  _DWORD v30[4]; // [sp+C8h] [bp-48h] BYREF
  float v31[4]; // [sp+D8h] [bp-38h] BYREF

  v5 = dword_7BABCC;
  v26 = dword_7BABCC;
  if ( dword_7BABCC >= 0 )
  {
    v7 = (rglWidget_base **)((char *)this + 53924);
    v6 = (rglWidget_base *)*((_DWORD *)this + 13481);
    if ( !v6 )
    {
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
      v11 = rgl_cur_msec[*(_DWORD *)(v8 + 8)];
      v12 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v8 + 8)]);
      *(_DWORD *)(v8 + 16) = v11 - 100000;
      *(_DWORD *)(v8 + 20) = v12 - !__CFADD__(v11, -100000);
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
      *v7 = (rglWidget_base *)v8;
      rglString::rglString((rglString *)v25, "party_i_character");
      sub_271F74(v8, (rglString *)v25);
      rglString::~rglString((rglString *)v25);
      (*(void (__fastcall **)(_DWORD, rglWidget_base *))(**((_DWORD **)this + 110) + 252))(*((_DWORD *)this + 110), *v7);
      v6 = *v7;
      v5 = v26;
    }
    v13 = *(void (__fastcall **)(rglWidget_base *, _DWORD, rglMesh *))(*(_DWORD *)v6 + 152);
    v24 = a3 + 2 * a2;
    v14 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v14);
    v15 = tableau_manager + 356 * v5;
    v31[0] = *(float *)(v15 + 168);
    v31[1] = *(float *)(v15 + 172);
    v31[2] = 0.0;
    v30[0] = *(_DWORD *)(v15 + 176);
    v30[1] = *(_DWORD *)(v15 + 180);
    v29[0] = 0;
    v28[0] = 1065353216;
    v28[1] = 1065353216;
    v30[2] = 0;
    v29[1] = 0;
    v27 = -1;
    rglMesh::add_rect((int)v14, (int)v31, v30, v29, v28, &v27);
    tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v26, &v24);
    rglMesh::set_material((int)v14, tableau_material);
    v13(v6, 0, v14);
    v17 = *((_DWORD *)this + 130);
    v18 = *(int (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v17 + 204);
    name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a2));
    v20 = (Party_window *)v18(v23, v17, name);
    Party_window::adjust_character_image_ratio(v20, *v7, &v26, 1);
  }
  return _stack_chk_guard;
}
