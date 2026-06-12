/*
 * func-name: _ZN22Presentation_container45add_image_button_object_with_tableau_materialEiii
 * func-address: 0x19b3fc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0xacce0, 0xe43b4, 0x136700, 0x1afeb4, 0x20ddcc, 0x2150bc, 0x234670, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_image_button_object_with_tableau_material(
        Presentation_container *this,
        int a2,
        int a3,
        int a4)
{
  int v6; // r5
  __int64 v7; // r0
  int v8; // r1
  __int64 *v9; // r6
  int v10; // r7
  bool v11; // cf
  void (__fastcall *v12)(int, int *); // r2
  int mesh_via_copy; // r6
  int v14; // r0
  int v15; // r4
  int v16; // r0
  void (__fastcall *v17)(int, int, rglMesh *); // r8
  rglMesh *v18; // r7
  int v19; // r0
  int tableau_material; // r0
  void (__fastcall *v21)(int, int, rglMesh *); // r8
  rglMesh *v22; // r7
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  _DWORD *v27; // r0
  int v28; // r1
  char *v29; // r4
  char *v30; // r6
  void *v31; // r8
  signed int v32; // r4
  __int64 v33; // r0
  unsigned int v34; // r7
  char *v35; // r9
  int v37; // [sp+Ch] [bp-74h] BYREF
  _DWORD v38[3]; // [sp+10h] [bp-70h] BYREF
  int v39; // [sp+1Ch] [bp-64h] BYREF
  int v40; // [sp+20h] [bp-60h] BYREF
  int v41; // [sp+24h] [bp-5Ch] BYREF
  int v42; // [sp+28h] [bp-58h] BYREF
  int v43; // [sp+2Ch] [bp-54h]
  int v44; // [sp+30h] [bp-50h] BYREF
  int v45; // [sp+34h] [bp-4Ch]
  int v46; // [sp+38h] [bp-48h] BYREF
  int v47; // [sp+3Ch] [bp-44h]
  int v48; // [sp+40h] [bp-40h]
  float v49; // [sp+48h] [bp-38h] BYREF
  int v50; // [sp+4Ch] [bp-34h]
  int v51; // [sp+50h] [bp-30h]

  v40 = a3;
  v39 = a4;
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
  v38[0] = 0;
  v38[1] = 0;
  rglWidget_base::set_position(v6, v38);
  v12 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 136);
  v37 = (*((_DWORD *)this + 4) >> 7) & 0x100 ^ 0x300;
  v12(v6, &v37);
  if ( a2 < 0 )
  {
    v17 = *(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)v6 + 152);
    v18 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v18);
    v19 = tableau_manager + 356 * v40;
    v49 = *(float *)(v19 + 168);
    v50 = *(_DWORD *)(v19 + 172);
    v51 = 0;
    v46 = *(_DWORD *)(v19 + 176);
    v47 = *(_DWORD *)(v19 + 180);
    v44 = 0;
    v42 = 1065353216;
    v41 = -1;
    v48 = 0;
    v45 = 0;
    v43 = 1065353216;
    rglMesh::add_rect((int)v18, (int)&v49, &v46, &v44, &v42, &v41);
    tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v40, &v39);
    rglMesh::set_material((int)v18, tableau_material);
    v17(v6, 4, v18);
    v21 = *(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)v6 + 152);
    v22 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v22);
    v23 = tableau_manager + 356 * v40;
    v49 = *(float *)(v23 + 168);
    v50 = *(_DWORD *)(v23 + 172);
    v51 = 0;
    v46 = *(_DWORD *)(v23 + 176);
    v47 = *(_DWORD *)(v23 + 180);
    v42 = 1065353216;
    v43 = 1065353216;
    v41 = -1;
    v44 = 0;
    v48 = 0;
    v45 = 0;
    rglMesh::add_rect((int)v22, (int)&v49, &v46, &v44, &v42, &v41);
    v24 = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v40, &v39);
    rglMesh::set_material((int)v22, v24);
    v21(v6, 3, v22);
  }
  else
  {
    mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
    v14 = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v40, &v39);
    rglMesh::set_material(mesh_via_copy, v14);
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 152))(v6, 4, mesh_via_copy);
    v15 = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
    v16 = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v40, &v39);
    rglMesh::set_material(v15, v16);
    (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 152))(v6, 3, v15);
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 36))(v6);
  v25 = *((_DWORD *)this + 12);
  if ( v25 < 0 )
    v26 = *((_DWORD *)this + 11);
  else
    v26 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v25) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v26 + 252))(v26, v6);
  v27 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v27 == *((_DWORD **)this + 2) )
  {
    v31 = *(void **)this;
    v30 = 0;
    v32 = (signed int)v27 - *(_DWORD *)this;
    v33 = 0x100000001LL;
    if ( v32 >> 2 )
      HIDWORD(v33) = v32 >> 2;
    v34 = HIDWORD(v33) + (v32 >> 2);
    if ( !(v34 >> 30) )
      LODWORD(v33) = v34 >> 30;
    HIDWORD(v33) = v34 < v32 >> 2;
    if ( v33 )
      v34 = 0x3FFFFFFF;
    if ( v34 )
    {
      if ( v34 >= 0x40000000 )
        sub_3890B0();
      v30 = (char *)operator new(4 * v34);
    }
    v35 = &v30[4 * (v32 >> 2)];
    if ( v35 )
      *(_DWORD *)v35 = v6;
    if ( v32 >> 2 )
      memmove(v30, v31, v32);
    v29 = v35 + 4;
    if ( v31 )
      operator delete(v31);
    *(_DWORD *)this = v30;
    *((_DWORD *)this + 1) = v29;
    *((_DWORD *)this + 2) = &v30[4 * v34];
  }
  else
  {
    v28 = 0;
    if ( v27 )
    {
      *v27 = v6;
      v28 = *((_DWORD *)this + 1);
    }
    v29 = (char *)(v28 + 4);
    *((_DWORD *)this + 1) = v28 + 4;
    v30 = *(char **)this;
  }
  return ((v29 - v30) >> 2) - 1;
}
