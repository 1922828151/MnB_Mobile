/*
 * func-name: _ZN22Presentation_container19add_text_box_objectEv
 * func-address: 0x199430
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_text_box_object(Presentation_container *this)
{
  _DWORD *v2; // r5
  __int64 v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  void (__fastcall *v7)(_DWORD *, _DWORD *); // r2
  void (__fastcall *v8)(_DWORD *, _DWORD *); // r2
  void (__fastcall *v9)(_DWORD *, int, int); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  int v12; // r0
  void (__fastcall *v13)(_DWORD *, int, int); // r9
  rglMesh *v14; // r0
  int v15; // r0
  int v16; // r0
  void (__fastcall *v17)(char *, _DWORD *, _BYTE *); // r6
  int v18; // r0
  int v19; // r0
  _DWORD *v20; // r0
  int v21; // r1
  char *v22; // r4
  char *v23; // r6
  void *v24; // r10
  signed int v25; // r4
  __int64 v26; // r0
  unsigned int v27; // r7
  char *v28; // r9
  char v30[8]; // [sp+8h] [bp-218h] BYREF
  _BYTE v31[144]; // [sp+10h] [bp-210h] BYREF
  float v32[4]; // [sp+A0h] [bp-180h] BYREF
  _BYTE v33[144]; // [sp+B0h] [bp-170h] BYREF
  float v34[4]; // [sp+140h] [bp-E0h] BYREF
  _BYTE v35[144]; // [sp+150h] [bp-D0h] BYREF
  _DWORD v36[2]; // [sp+1E0h] [bp-40h] BYREF
  _DWORD v37[2]; // [sp+1E8h] [bp-38h] BYREF
  _DWORD v38[2]; // [sp+1F0h] [bp-30h] BYREF

  v2 = (_DWORD *)operator new(0x2F0u);
  *v2 = off_3D36A8;
  v2[2] = 0;
  v3 = rgl_cur_msec[0];
  *((_QWORD *)v2 + 2) = rgl_cur_msec[0];
  v2[6] = 0;
  *((_QWORD *)v2 + 4) = v3;
  v2[10] = 0;
  *((_QWORD *)v2 + 6) = v3;
  v2[14] = 0;
  *((_QWORD *)v2 + 8) = v3;
  v2[18] = 0;
  *((_QWORD *)v2 + 10) = v3;
  v2[22] = 0;
  *((_QWORD *)v2 + 12) = v3;
  v2[26] = 0;
  *((_QWORD *)v2 + 14) = v3;
  rglString::rglString((rglString *)(v2 + 58));
  v2[96] = 0;
  v4 = HIDWORD(rgl_cur_msec[0]);
  v2[98] = rgl_cur_msec[0];
  v2[99] = v4;
  rglString::rglString((rglString *)(v2 + 126));
  *((_BYTE *)v2 + 400) = 1;
  v5 = rgl_cur_msec[v2[2]];
  v6 = HIDWORD(rgl_cur_msec[v2[2]]);
  v2[4] = v5 - 100000;
  v2[5] = v6 - !__CFADD__(v5, -100000);
  v2[170] = 0;
  *(_QWORD *)(v2 + 103) = 0;
  *(_QWORD *)(v2 + 105) = 0;
  *((_WORD *)v2 + 248) = 0;
  *((_WORD *)v2 + 247) = 0;
  *((_WORD *)v2 + 246) = 0;
  *((_WORD *)v2 + 245) = 0;
  *(_QWORD *)(v2 + 119) = 0;
  *(_QWORD *)(v2 + 121) = 0;
  *(_QWORD *)(v2 + 115) = 0;
  *(_QWORD *)(v2 + 117) = 0;
  *(_QWORD *)(v2 + 111) = 0;
  *(_QWORD *)(v2 + 113) = 0;
  *((_BYTE *)v2 + 488) = 1;
  *((_BYTE *)v2 + 492) = 1;
  v2[125] = 0;
  v2[167] = 17;
  v2[163] = 0;
  v2[162] = 1000593162;
  v2[165] = 1019517862;
  v2[164] = 1019517862;
  v2[168] = -16777216;
  v2[169] = -16777216;
  *((_BYTE *)v2 + 664) = 0;
  v2[171] = 0;
  v2[172] = 0;
  v2[173] = 0;
  *((_QWORD *)v2 + 27) = 0;
  *((_QWORD *)v2 + 28) = 0;
  v2[174] = 1;
  v2[175] = 0;
  v2[176] = 0;
  v2[177] = 1065353216;
  *((_BYTE *)v2 + 499) = 0;
  *(_QWORD *)(v2 + 107) = 0;
  *(_QWORD *)(v2 + 109) = 0;
  v2[30] = -1082130432;
  v2[31] = -1082130432;
  v2[32] = -1082130432;
  v2[33] = -1082130432;
  v2[34] = -1082130432;
  v2[35] = -1082130432;
  *((_BYTE *)v2 + 213) = 0;
  *((_BYTE *)v2 + 212) = 0;
  *((_BYTE *)v2 + 209) = 0;
  *((_BYTE *)v2 + 208) = 0;
  *((_BYTE *)v2 + 211) = 0;
  *((_BYTE *)v2 + 210) = 0;
  v2[102] = 1065353216;
  v2[101] = 1065353216;
  v2[94] = 0;
  v2[178] = 0;
  v2[179] = 0;
  *((_BYTE *)v2 + 498) = 0;
  *v2 = off_3D1ED8;
  v2[180] = 0;
  v38[0] = 0;
  *((_QWORD *)v2 + 91) = rgl_cur_msec[0];
  *((_BYTE *)v2 + 744) = 0;
  *((_BYTE *)v2 + 736) = 0;
  *((_BYTE *)v2 + 737) = 0;
  *((_BYTE *)v2 + 738) = 0;
  v2[185] = 28;
  v38[1] = 0;
  rglWidget_base::set_position(v2, v38);
  v7 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*v2 + 132);
  v37[0] = 0;
  v37[1] = 1007908028;
  v7(v2, v37);
  v8 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*v2 + 128);
  v36[0] = 1017370378;
  v36[1] = 1017370378;
  v8(v2, v36);
  v9 = *(void (__fastcall **)(_DWORD *, int, int))(*v2 + 152);
  rglString::rglString((rglString *)v35, "party_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v35);
  copy = rglMesh::create_copy(mesh);
  v9(v2, 4, copy);
  rglString::~rglString((rglString *)v35);
  v12 = v2[116];
  v34[0] = 0.5;
  v34[1] = 0.5;
  v34[2] = 1.0;
  rglMesh::scale_vertices(v12, v34, 0, 1.0);
  v13 = *(void (__fastcall **)(_DWORD *, int, int))(*v2 + 152);
  rglString::rglString((rglString *)v33, "party_button_down");
  v14 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v33);
  v15 = rglMesh::create_copy(v14);
  v13(v2, 3, v15);
  rglString::~rglString((rglString *)v33);
  v16 = v2[115];
  v32[0] = 0.5;
  v32[1] = 0.5;
  v32[2] = 1.0;
  rglMesh::scale_vertices(v16, v32, 0, 1.0);
  (*(void (__fastcall **)(_DWORD *))(*v2 + 36))(v2);
  v17 = *(void (__fastcall **)(char *, _DWORD *, _BYTE *))(*v2 + 204);
  rglString::rglString((rglString *)v31, "");
  v17(v30, v2, v31);
  rglString::~rglString((rglString *)v31);
  v18 = *((_DWORD *)this + 12);
  if ( v18 < 0 )
    v19 = *((_DWORD *)this + 11);
  else
    v19 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v18) + 1864);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v19 + 252))(v19, v2);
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
      *(_DWORD *)v28 = v2;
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
      *v20 = v2;
      v21 = *((_DWORD *)this + 1);
    }
    v22 = (char *)(v21 + 4);
    *((_DWORD *)this + 1) = v21 + 4;
    v23 = *(char **)this;
  }
  return ((v22 - v23) >> 2) - 1;
}
