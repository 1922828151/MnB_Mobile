/*
 * func-name: _ZN22Presentation_container22add_game_button_objectERK9rglString
 * func-address: 0x19be74
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x85124, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_game_button_object(Presentation_container *this, const rglString *a2)
{
  _DWORD *v4; // r5
  __int64 v5; // r0
  int v6; // r1
  __int64 *v7; // r6
  int v8; // r7
  bool v9; // cf
  void (__fastcall *v10)(_DWORD *, int *); // r2
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  rglMesh *v13; // r0
  rglMesh *v14; // r4
  void (__fastcall *v15)(_DWORD *, int *); // r2
  void (__fastcall *v16)(_DWORD *, _DWORD *); // r2
  int v17; // r0
  int v18; // r0
  _DWORD *v19; // r0
  int v20; // r1
  char *v21; // r4
  char *v22; // r6
  void *v23; // r9
  signed int v24; // r4
  __int64 v25; // r0
  unsigned int v26; // r7
  char *v27; // r11
  char v29[8]; // [sp+8h] [bp-170h] BYREF
  _DWORD v30[3]; // [sp+10h] [bp-168h] BYREF
  int v31; // [sp+1Ch] [bp-15Ch] BYREF
  _BYTE v32[144]; // [sp+20h] [bp-158h] BYREF
  _BYTE v33[148]; // [sp+B0h] [bp-C8h] BYREF
  int v34; // [sp+144h] [bp-34h] BYREF
  _DWORD v35[2]; // [sp+148h] [bp-30h] BYREF

  v4 = (_DWORD *)operator new(0x2E0u);
  *v4 = off_3D36A8;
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
  v35[0] = 0;
  *(_QWORD *)(v4 + 103) = 0;
  *(_QWORD *)(v4 + 105) = 0;
  *((_WORD *)v4 + 248) = 0;
  *((_WORD *)v4 + 247) = 0;
  *((_WORD *)v4 + 246) = 0;
  *((_WORD *)v4 + 245) = 0;
  v35[1] = 0;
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
  v4[175] = 0;
  v4[176] = 0;
  v4[177] = 1065353216;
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
  *((_BYTE *)v4 + 498) = 0;
  *((_BYTE *)v4 + 720) = 0;
  v4[181] = 0;
  *v4 = off_3D1FD8;
  v4[182] = 0;
  rglWidget_base::set_position(v4, v35);
  v10 = *(void (__fastcall **)(_DWORD *, int *))(*v4 + 136);
  v34 = 16;
  v10(v4, &v34);
  rglString::rglString((rglString *)v33, "medium_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v33);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v33);
  rglMesh::scale_vertices(copy, 0.55556);
  (*(void (__fastcall **)(_DWORD *, int, rglMesh *))(*v4 + 152))(v4, 4, copy);
  rglString::rglString((rglString *)v32, "medium_button_down");
  v13 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v32);
  v14 = (rglMesh *)rglMesh::create_copy(v13);
  rglString::~rglString((rglString *)v32);
  rglMesh::scale_vertices(v14, 0.55556);
  (*(void (__fastcall **)(_DWORD *, int, rglMesh *))(*v4 + 152))(v4, 3, v14);
  v15 = *(void (__fastcall **)(_DWORD *, int *))(*v4 + 196);
  v31 = -11141296;
  v15(v4, &v31);
  v16 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*v4 + 120);
  v30[0] = 1041730896;
  v30[1] = 1025758986;
  v16(v4, v30);
  (*(void (__fastcall **)(char *, _DWORD *, const rglString *))(*v4 + 204))(v29, v4, a2);
  v4[101] = 1041730896;
  v4[102] = 1025758986;
  v17 = *((_DWORD *)this + 12);
  if ( v17 < 0 )
    v18 = *((_DWORD *)this + 11);
  else
    v18 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v17) + 1864);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v18 + 252))(v18, v4);
  v19 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v19 == *((_DWORD **)this + 2) )
  {
    v23 = *(void **)this;
    v22 = 0;
    v24 = (signed int)v19 - *(_DWORD *)this;
    v25 = 0x100000001LL;
    if ( v24 >> 2 )
      HIDWORD(v25) = v24 >> 2;
    v26 = HIDWORD(v25) + (v24 >> 2);
    if ( !(v26 >> 30) )
      LODWORD(v25) = v26 >> 30;
    HIDWORD(v25) = v26 < v24 >> 2;
    if ( v25 )
      v26 = 0x3FFFFFFF;
    if ( v26 )
    {
      if ( v26 >= 0x40000000 )
        sub_3890B0();
      v22 = (char *)operator new(4 * v26);
    }
    v27 = &v22[4 * (v24 >> 2)];
    if ( v27 )
      *(_DWORD *)v27 = v4;
    if ( v24 >> 2 )
      memmove(v22, v23, v24);
    v21 = v27 + 4;
    if ( v23 )
      operator delete(v23);
    *(_DWORD *)this = v22;
    *((_DWORD *)this + 1) = v21;
    *((_DWORD *)this + 2) = &v22[4 * v26];
  }
  else
  {
    v20 = 0;
    if ( v19 )
    {
      *v19 = v4;
      v20 = *((_DWORD *)this + 1);
    }
    v21 = (char *)(v20 + 4);
    *((_DWORD *)this + 1) = v20 + 4;
    v22 = *(char **)this;
  }
  return ((v21 - v22) >> 2) - 1;
}
