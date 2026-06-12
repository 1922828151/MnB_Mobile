/*
 * func-name: _Z18create_progressbarP19rglContainer_widgetffff
 * func-address: 0x2e61b8
 * export-type: decompile
 * callers: 0x2c0464, 0x317bfc
 * callees: 0x512bc, 0xad160, 0x11e954, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int *__fastcall create_progressbar(rglContainer_widget *a1, float a2, int a3, float a4, float a5)
{
  int *v8; // r5
  __int64 v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r0
  void (__fastcall *v14)(int *, _DWORD *); // r2
  rglMesh *mesh; // r0
  int copy; // r4
  __int64 v17; // d17
  _BYTE v20[144]; // [sp+10h] [bp-178h] BYREF
  _BYTE v21[144]; // [sp+A0h] [bp-E8h] BYREF
  _DWORD v22[2]; // [sp+130h] [bp-58h] BYREF
  __int64 v23; // [sp+138h] [bp-50h] BYREF
  __int64 v24; // [sp+140h] [bp-48h]
  int v25[3]; // [sp+148h] [bp-40h] BYREF

  v8 = (int *)operator new(0x2F0u);
  *v8 = (int)off_3D36A8;
  v8[2] = 0;
  v9 = rgl_cur_msec[0];
  *((_QWORD *)v8 + 2) = rgl_cur_msec[0];
  v8[6] = 0;
  *((_QWORD *)v8 + 4) = v9;
  v8[10] = 0;
  *((_QWORD *)v8 + 6) = v9;
  v8[14] = 0;
  *((_QWORD *)v8 + 8) = v9;
  v8[18] = 0;
  *((_QWORD *)v8 + 10) = v9;
  v8[22] = 0;
  *((_QWORD *)v8 + 12) = v9;
  v8[26] = 0;
  *((_QWORD *)v8 + 14) = v9;
  rglString::rglString((rglString *)(v8 + 58));
  v8[96] = 0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  v8[98] = rgl_cur_msec[0];
  v8[99] = v10;
  rglString::rglString((rglString *)(v8 + 126));
  *((_BYTE *)v8 + 400) = 1;
  v11 = rgl_cur_msec[v8[2]];
  v12 = HIDWORD(rgl_cur_msec[v8[2]]);
  v8[4] = v11 - 100000;
  v8[5] = v12 - !__CFADD__(v11, -100000);
  v8[170] = 0;
  *(_QWORD *)(v8 + 103) = 0;
  *(_QWORD *)(v8 + 105) = 0;
  *((_WORD *)v8 + 248) = 0;
  *((_WORD *)v8 + 247) = 0;
  *((_WORD *)v8 + 246) = 0;
  *((_WORD *)v8 + 245) = 0;
  *(float *)v25 = a2;
  *(_QWORD *)(v8 + 119) = 0;
  *(_QWORD *)(v8 + 121) = 0;
  *(_QWORD *)(v8 + 115) = 0;
  *(_QWORD *)(v8 + 117) = 0;
  *(_QWORD *)(v8 + 111) = 0;
  *(_QWORD *)(v8 + 113) = 0;
  *((_BYTE *)v8 + 488) = 1;
  *((_BYTE *)v8 + 492) = 1;
  v8[125] = 0;
  v8[167] = 17;
  v8[163] = 0;
  v8[162] = 1000593162;
  v25[1] = a3;
  v8[165] = 1019517862;
  v8[164] = 1019517862;
  v8[168] = -16777216;
  v8[169] = -16777216;
  *((_BYTE *)v8 + 664) = 0;
  v8[171] = 0;
  v8[172] = 0;
  v8[173] = 0;
  *((_QWORD *)v8 + 27) = 0;
  *((_QWORD *)v8 + 28) = 0;
  v8[174] = 1;
  v8[176] = 0;
  v8[177] = 1065353216;
  *((_BYTE *)v8 + 498) = 0;
  *((_BYTE *)v8 + 499) = 0;
  *(_QWORD *)(v8 + 107) = 0;
  *(_QWORD *)(v8 + 109) = 0;
  v8[30] = -1082130432;
  v8[31] = -1082130432;
  v8[32] = -1082130432;
  v8[33] = -1082130432;
  v8[34] = -1082130432;
  v8[35] = -1082130432;
  *((_BYTE *)v8 + 213) = 0;
  *((_BYTE *)v8 + 212) = 0;
  *((_BYTE *)v8 + 209) = 0;
  *((_BYTE *)v8 + 208) = 0;
  *((_BYTE *)v8 + 211) = 0;
  *((_BYTE *)v8 + 210) = 0;
  v8[102] = 1065353216;
  v8[101] = 1065353216;
  v8[94] = 0;
  v8[178] = 0;
  *v8 = (int)off_3D4E68;
  v8[175] = 1008981770;
  *((_BYTE *)v8 + 728) = 1;
  v8[183] = 1065353216;
  v8[184] = 1065353216;
  v8[185] = 1065353216;
  v8[181] = 0;
  v8[179] = 0;
  rglWidget_base::set_position(v8, v25);
  v13 = *v8;
  *(float *)&v23 = a4 / 0.642;
  *((float *)&v23 + 1) = a5 / 0.02;
  LODWORD(v24) = 1065353216;
  v14 = *(void (__fastcall **)(int *, _DWORD *))(v13 + 120);
  *(float *)v22 = a4;
  *(float *)&v22[1] = a5;
  v14(v8, v22);
  *((float *)v8 + 180) = (float)(a5 / 0.02) * 0.31;
  rglString::rglString((rglString *)v21, "progressbar");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v21);
  copy = rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v21);
  rglMesh::scale_vertices(copy, (float *)&v23, 0, 1.0);
  rglString::rglString((rglString *)v20, "progressbar_handle");
  v8[181] = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v20);
  rglString::~rglString((rglString *)v20);
  v17 = v24;
  *(_QWORD *)(v8 + 183) = v23;
  *(_QWORD *)(v8 + 185) = v17;
  (*(void (__fastcall **)(int *, _DWORD, int))(*v8 + 152))(v8, 0, copy);
  (*(void (__fastcall **)(rglContainer_widget *, int *))(*(_DWORD *)a1 + 252))(a1, v8);
  return v8;
}
