/*
 * func-name: _ZN22Presentation_container22add_fill_slider_objectEii
 * func-address: 0x1982e4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_fill_slider_object(Presentation_container *this, int a2, int a3)
{
  int *v4; // r5
  __int64 v5; // r0
  int v6; // r1
  __int64 *v7; // r6
  int v8; // r7
  bool v9; // cf
  int v10; // r0
  void (__fastcall *v11)(int *, _DWORD, int); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v14)(int *, int, int); // r9
  rglMesh *v15; // r0
  int v16; // r0
  __int64 v17; // d17
  void (__fastcall *v18)(int *, _DWORD *); // r2
  int v19; // r0
  int v20; // r0
  int **v21; // r0
  int v22; // r1
  char *v23; // r4
  char *v24; // r6
  void *v25; // r8
  signed int v26; // r4
  __int64 v27; // r0
  unsigned int v28; // r7
  char *v29; // r9
  _DWORD v33[2]; // [sp+10h] [bp-1F8h] BYREF
  _BYTE v34[144]; // [sp+18h] [bp-1F0h] BYREF
  _BYTE v35[144]; // [sp+A8h] [bp-160h] BYREF
  _BYTE v36[144]; // [sp+138h] [bp-D0h] BYREF
  __int64 v37; // [sp+1C8h] [bp-40h] BYREF
  __int64 v38; // [sp+1D0h] [bp-38h]
  _DWORD v39[2]; // [sp+1D8h] [bp-30h] BYREF

  v4 = (int *)operator new(0x300u);
  *v4 = (int)off_3D36A8;
  v4[2] = 0;
  v5 = rgl_cur_msec[0];
  *((_QWORD *)v4 + 2) = rgl_cur_msec[0];
  v4[6] = 0;
  *((_QWORD *)v4 + 4) = v5;
  v4[10] = 0;
  *((_QWORD *)v4 + 6) = v5;
  v4[14] = 0;
  *((_QWORD *)v4 + 8) = v5;
  v4[18] = 0;
  *((_QWORD *)v4 + 10) = v5;
  v4[22] = 0;
  *((_QWORD *)v4 + 12) = v5;
  v4[26] = 0;
  *((_QWORD *)v4 + 14) = v5;
  rglString::rglString((rglString *)(v4 + 58));
  v4[96] = 0;
  v6 = HIDWORD(rgl_cur_msec[0]);
  v4[98] = rgl_cur_msec[0];
  v4[99] = v6;
  rglString::rglString((rglString *)(v4 + 126));
  *((_BYTE *)v4 + 400) = 1;
  v7 = &rgl_cur_msec[v4[2]];
  v8 = *((_DWORD *)v7 + 1);
  v9 = __CFADD__(*(_DWORD *)v7, -100000);
  v4[4] = *(_DWORD *)v7 - 100000;
  v4[5] = v8 - !v9;
  v4[170] = 0;
  *(_QWORD *)(v4 + 103) = 0;
  *(_QWORD *)(v4 + 105) = 0;
  *((_WORD *)v4 + 248) = 0;
  *((_WORD *)v4 + 247) = 0;
  *((_WORD *)v4 + 246) = 0;
  *((_WORD *)v4 + 245) = 0;
  v39[0] = 0;
  *(_QWORD *)(v4 + 119) = 0;
  *(_QWORD *)(v4 + 121) = 0;
  *(_QWORD *)(v4 + 115) = 0;
  *(_QWORD *)(v4 + 117) = 0;
  *(_QWORD *)(v4 + 111) = 0;
  *(_QWORD *)(v4 + 113) = 0;
  *((_BYTE *)v4 + 488) = 1;
  *((_BYTE *)v4 + 492) = 1;
  v4[125] = 0;
  v4[167] = 17;
  v4[163] = 0;
  v4[162] = 1000593162;
  v39[1] = 0;
  v4[165] = 1019517862;
  v4[164] = 1019517862;
  v4[168] = -16777216;
  v4[169] = -16777216;
  *((_BYTE *)v4 + 664) = 0;
  v4[171] = 0;
  v4[172] = 0;
  v4[173] = 0;
  *((_QWORD *)v4 + 27) = 0;
  *((_QWORD *)v4 + 28) = 0;
  v4[174] = 1;
  v4[176] = 0;
  v4[177] = 1065353216;
  *((_BYTE *)v4 + 498) = 0;
  *((_BYTE *)v4 + 499) = 0;
  *(_QWORD *)(v4 + 107) = 0;
  *(_QWORD *)(v4 + 109) = 0;
  v4[30] = -1082130432;
  v4[31] = -1082130432;
  v4[32] = -1082130432;
  v4[33] = -1082130432;
  v4[34] = -1082130432;
  v4[35] = -1082130432;
  *((_BYTE *)v4 + 213) = 0;
  *((_BYTE *)v4 + 212) = 0;
  *((_BYTE *)v4 + 209) = 0;
  *((_BYTE *)v4 + 208) = 0;
  *((_BYTE *)v4 + 211) = 0;
  *((_BYTE *)v4 + 210) = 0;
  v4[102] = 1065353216;
  v4[101] = 1065353216;
  v4[94] = 0;
  v4[178] = 0;
  v4[179] = 0;
  v4[180] = 1006834287;
  v4[175] = 1065353216;
  v4[181] = 0;
  v4[182] = 0;
  *v4 = (int)off_3D2D28;
  *((_BYTE *)v4 + 740) = 1;
  v4[187] = 1065353216;
  v4[191] = -16777216;
  v4[188] = 1065353216;
  v4[189] = 1065353216;
  v4[184] = 0;
  v4[186] = 1065353216;
  rglWidget_base::set_position(v4, v39);
  v37 = 0x3F8000003EC7607FLL;
  v10 = *v4;
  LODWORD(v38) = 1065353216;
  v11 = *(void (__fastcall **)(int *, _DWORD, int))(v10 + 152);
  rglString::rglString((rglString *)v36, "progressbar");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v36);
  copy = rglMesh::create_copy(mesh);
  v11(v4, 0, copy);
  rglString::~rglString((rglString *)v36);
  rglMesh::scale_vertices(v4[112], (float *)&v37, 0, 1.0);
  v14 = *(void (__fastcall **)(int *, int, int))(*v4 + 152);
  rglString::rglString((rglString *)v35, "handle_hor");
  v15 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v35);
  v16 = rglMesh::create_copy(v15);
  v14(v4, 4, v16);
  rglString::~rglString((rglString *)v35);
  rglString::rglString((rglString *)v34, "progressbar_handle");
  v4[184] = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v34);
  rglString::~rglString((rglString *)v34);
  v17 = v38;
  *(_QWORD *)(v4 + 187) = v37;
  *(_QWORD *)(v4 + 189) = v17;
  (*(void (__fastcall **)(int *))(*v4 + 36))(v4);
  v18 = *(void (__fastcall **)(int *, _DWORD *))(*v4 + 120);
  v33[0] = 1048576000;
  v33[1] = v4[108];
  v18(v4, v33);
  *((float *)v4 + 176) = (float)a2;
  *((float *)v4 + 177) = (float)a3;
  (*(void (__fastcall **)(int *, float))(*v4 + 76))(v4, (float)a2);
  v19 = *((_DWORD *)this + 12);
  if ( v19 < 0 )
    v20 = *((_DWORD *)this + 11);
  else
    v20 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v19) + 1864);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)v20 + 252))(v20, v4);
  v21 = (int **)*((_DWORD *)this + 1);
  if ( v21 == *((int ***)this + 2) )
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
      *(_DWORD *)v29 = v4;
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
      *v21 = v4;
      v22 = *((_DWORD *)this + 1);
    }
    v23 = (char *)(v22 + 4);
    *((_DWORD *)this + 1) = v22 + 4;
    v24 = *(char **)this;
  }
  return ((v23 - v24) >> 2) - 1;
}
