/*
 * func-name: _ZN22Presentation_container37add_mesh_object_with_tableau_materialEiii
 * func-address: 0x19b9c4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x51be0, 0xacce0, 0xe43b4, 0x136700, 0x1afeb4, 0x20ddcc, 0x2150bc, 0x234670, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_mesh_object_with_tableau_material(
        Presentation_container *this,
        int a2,
        int a3,
        int a4)
{
  int v6; // r5
  __int64 v7; // r0
  int v8; // r1
  __int64 *v9; // r4
  int v10; // r6
  bool v11; // cf
  void (__fastcall *v12)(int, int *); // r2
  int mesh_via_copy; // r4
  int v14; // r0
  void (__fastcall *v15)(int, _DWORD, rglMesh *); // r10
  rglMesh *v16; // r6
  int v17; // r0
  int tableau_material; // r0
  int v19; // r0
  int v20; // r0
  _DWORD *v21; // r0
  int v22; // r1
  char *v23; // r4
  char *v24; // r6
  void *v25; // r9
  signed int v26; // r4
  __int64 v27; // r0
  unsigned int v28; // r7
  char *v29; // r10
  int v31; // [sp+Ch] [bp-6Ch] BYREF
  _DWORD v32[3]; // [sp+10h] [bp-68h] BYREF
  int v33; // [sp+1Ch] [bp-5Ch] BYREF
  int v34; // [sp+20h] [bp-58h] BYREF
  int v35; // [sp+24h] [bp-54h] BYREF
  _DWORD v36[2]; // [sp+28h] [bp-50h] BYREF
  _DWORD v37[2]; // [sp+30h] [bp-48h] BYREF
  _DWORD v38[4]; // [sp+38h] [bp-40h] BYREF
  float v39[12]; // [sp+48h] [bp-30h] BYREF

  v34 = a3;
  v33 = a4;
  v6 = operator new(0x2D0u);
  memset((void *)v6, 0, 0x2D0u);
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
  v9 = &rgl_cur_msec[*(_DWORD *)(v6 + 8)];
  v10 = *((_DWORD *)v9 + 1);
  v11 = __CFADD__(*(_DWORD *)v9, -100000);
  *(_DWORD *)(v6 + 16) = *(_DWORD *)v9 - 100000;
  *(_DWORD *)(v6 + 20) = v10 - !v11;
  *(_DWORD *)(v6 + 680) = 0;
  *(_QWORD *)(v6 + 412) = 0;
  *(_QWORD *)(v6 + 420) = 0;
  *(_WORD *)(v6 + 496) = 0;
  *(_WORD *)(v6 + 494) = 0;
  *(_WORD *)(v6 + 492) = 0;
  *(_WORD *)(v6 + 490) = 0;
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
  *(_BYTE *)(v6 + 498) = 0;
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
  *(_DWORD *)v6 = off_3D2A08;
  v32[0] = 0;
  v32[1] = 0;
  rglWidget_base::set_position(v6, v32);
  v12 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 136);
  v31 = (*((_DWORD *)this + 4) >> 7) & 0x100 ^ 0x300;
  v12(v6, &v31);
  if ( a2 < 0 )
  {
    v15 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v6 + 152);
    v16 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v16);
    v17 = tableau_manager + 356 * v34;
    v39[0] = *(float *)(v17 + 168);
    v39[1] = *(float *)(v17 + 172);
    v39[2] = 0.0;
    v38[0] = *(_DWORD *)(v17 + 176);
    v38[1] = *(_DWORD *)(v17 + 180);
    v37[0] = 0;
    v36[0] = 1065353216;
    v35 = -1;
    v38[2] = 0;
    v37[1] = 0;
    v36[1] = 1065353216;
    rglMesh::add_rect((int)v16, (int)v39, v38, v37, v36, &v35);
    tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v34, &v33);
    rglMesh::set_material((int)v16, tableau_material);
    v15(v6, 0, v16);
  }
  else
  {
    mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
    v14 = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v34, &v33);
    rglMesh::set_material(mesh_via_copy, v14);
    (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v6 + 152))(v6, 0, mesh_via_copy);
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 36))(v6);
  v19 = *((_DWORD *)this + 12);
  if ( v19 < 0 )
    v20 = *((_DWORD *)this + 11);
  else
    v20 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v19) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v20 + 252))(v20, v6);
  v21 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v21 == *((_DWORD **)this + 2) )
  {
    v25 = *(void **)this;
    v24 = 0;
    v26 = (signed int)v21 - *(_DWORD *)this;
    v27 = 0x100000001LL;
    if ( v26 >> 2 )
      HIDWORD(v27) = v26 >> 2;
    v28 = HIDWORD(v27) + (v26 >> 2);
    if ( !(v28 >> 30) )
      LODWORD(v27) = v28 >> 30;
    HIDWORD(v27) = v28 < v26 >> 2;
    if ( v27 )
      v28 = 0x3FFFFFFF;
    if ( v28 )
    {
      if ( v28 >= 0x40000000 )
        sub_3890B0();
      v24 = (char *)operator new(4 * v28);
    }
    v29 = &v24[4 * (v26 >> 2)];
    if ( v29 )
      *(_DWORD *)v29 = v6;
    if ( v26 >> 2 )
      memmove(v24, v25, v26);
    v23 = v29 + 4;
    if ( v25 )
      operator delete(v25);
    *(_DWORD *)this = v24;
    *((_DWORD *)this + 1) = v23;
    *((_DWORD *)this + 2) = &v24[4 * v28];
  }
  else
  {
    v22 = 0;
    if ( v21 )
    {
      *v21 = v6;
      v22 = *((_DWORD *)this + 1);
    }
    v23 = (char *)(v22 + 4);
    *((_DWORD *)this + 1) = v22 + 4;
    v24 = *(char **)this;
  }
  return ((v23 - v24) >> 2) - 1;
}
