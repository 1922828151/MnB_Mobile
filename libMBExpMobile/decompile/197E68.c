/*
 * func-name: _ZN22Presentation_container17add_slider_objectEii
 * func-address: 0x197e68
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_slider_object(Presentation_container *this, int a2, int a3)
{
  int v5; // r5
  __int64 v6; // r0
  int v7; // r1
  __int64 *v8; // r6
  int v9; // r7
  bool v10; // cf
  void (__fastcall *v11)(int, _DWORD, int); // r10
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v14)(int, int, int); // r7
  rglMesh *v15; // r0
  int v16; // r0
  void (__fastcall *v17)(int, _DWORD *); // r2
  int v18; // r0
  int v19; // r0
  _DWORD *v20; // r0
  int v21; // r1
  char *v22; // r4
  char *v23; // r6
  void *v24; // r9
  signed int v25; // r4
  __int64 v26; // r0
  unsigned int v27; // r7
  char *v28; // r10
  _DWORD v31[2]; // [sp+8h] [bp-158h] BYREF
  _BYTE v32[144]; // [sp+10h] [bp-150h] BYREF
  _BYTE v33[144]; // [sp+A0h] [bp-C0h] BYREF
  _DWORD v34[2]; // [sp+130h] [bp-30h] BYREF

  v5 = operator new(0x2E0u);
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
  v8 = &rgl_cur_msec[*(_DWORD *)(v5 + 8)];
  v9 = *((_DWORD *)v8 + 1);
  v10 = __CFADD__(*(_DWORD *)v8, -100000);
  *(_DWORD *)(v5 + 16) = *(_DWORD *)v8 - 100000;
  *(_DWORD *)(v5 + 20) = v9 - !v10;
  *(_DWORD *)(v5 + 680) = 0;
  v34[0] = 0;
  *(_QWORD *)(v5 + 412) = 0;
  *(_QWORD *)(v5 + 420) = 0;
  *(_WORD *)(v5 + 496) = 0;
  *(_WORD *)(v5 + 494) = 0;
  *(_WORD *)(v5 + 492) = 0;
  *(_WORD *)(v5 + 490) = 0;
  v34[1] = 0;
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
  *(_DWORD *)(v5 + 704) = 0;
  *(_DWORD *)(v5 + 708) = 1065353216;
  *(_BYTE *)(v5 + 498) = 0;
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
  *(_DWORD *)v5 = off_3D2E28;
  *(_DWORD *)(v5 + 716) = 0;
  *(_DWORD *)(v5 + 720) = 1006834287;
  *(_DWORD *)(v5 + 700) = 1065353216;
  *(_DWORD *)(v5 + 724) = 0;
  *(_DWORD *)(v5 + 728) = 0;
  rglWidget_base::set_position(v5, v34);
  v11 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v5 + 152);
  rglString::rglString((rglString *)v33, "slider_hor");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v33);
  copy = rglMesh::create_copy(mesh);
  v11(v5, 0, copy);
  rglString::~rglString((rglString *)v33);
  v14 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v5 + 152);
  rglString::rglString((rglString *)v32, "handle_hor");
  v15 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v32);
  v16 = rglMesh::create_copy(v15);
  v14(v5, 4, v16);
  rglString::~rglString((rglString *)v32);
  (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 36))(v5);
  v17 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v5 + 120);
  v31[0] = 1048576000;
  v31[1] = *(_DWORD *)(v5 + 432);
  v17(v5, v31);
  *(float *)(v5 + 704) = (float)a2;
  *(float *)(v5 + 708) = (float)a3;
  (*(void (__fastcall **)(int, float))(*(_DWORD *)v5 + 76))(v5, (float)a2);
  v18 = *((_DWORD *)this + 12);
  if ( v18 < 0 )
    v19 = *((_DWORD *)this + 11);
  else
    v19 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v18) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v19 + 252))(v19, v5);
  v20 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v20 == *((_DWORD **)this + 2) )
  {
    v24 = *(void **)this;
    v23 = 0;
    v25 = (signed int)v20 - *(_DWORD *)this;
    v26 = 0x100000001LL;
    if ( v25 >> 2 )
      HIDWORD(v26) = v25 >> 2;
    v27 = HIDWORD(v26) + (v25 >> 2);
    if ( !(v27 >> 30) )
      LODWORD(v26) = v27 >> 30;
    HIDWORD(v26) = v27 < v25 >> 2;
    if ( v26 )
      v27 = 0x3FFFFFFF;
    if ( v27 )
    {
      if ( v27 >= 0x40000000 )
        sub_3890B0();
      v23 = (char *)operator new(4 * v27);
    }
    v28 = &v23[4 * (v25 >> 2)];
    if ( v28 )
      *(_DWORD *)v28 = v5;
    if ( v25 >> 2 )
      memmove(v23, v24, v25);
    v22 = v28 + 4;
    if ( v24 )
      operator delete(v24);
    *(_DWORD *)this = v23;
    *((_DWORD *)this + 1) = v22;
    *((_DWORD *)this + 2) = &v23[4 * v27];
  }
  else
  {
    v21 = 0;
    if ( v20 )
    {
      *v20 = v5;
      v21 = *((_DWORD *)this + 1);
    }
    v22 = (char *)(v21 + 4);
    *((_DWORD *)this + 1) = v21 + 4;
    v23 = *(char **)this;
  }
  return ((v22 - v23) >> 2) - 1;
}
