/*
 * func-name: _Z27widget_create_longer_buttonP19rglContainer_widgetRK9rglStringS3_fff
 * func-address: 0x1328a4
 * export-type: decompile
 * callers: 0x12f06c, 0x31b624
 * callees: 0x512bc, 0x76c70, 0x85124, 0xad160, 0x137400, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x352b90
 */

float *__fastcall widget_create_longer_button(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float a4,
        float a5,
        float a6)
{
  float *v8; // r5
  __int64 v9; // r0
  int v10; // r1
  __int64 *v11; // r6
  int v12; // r7
  bool v13; // fzf
  int v14; // r0
  bool v15; // zf
  void (__fastcall *v16)(float *, int *); // r2
  void (__fastcall *v17)(float *, float *); // r2
  float v18; // s16
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  rglMesh *v21; // r0
  rglMesh *v22; // r7
  float v23; // s2
  void (__fastcall *v24)(float *, float *); // r2
  int v25; // r6
  void (__fastcall *v26)(char *, float *, char *); // r4
  char *text; // r2
  char *v28; // r0
  float *v29; // r1
  char v33; // [sp+10h] [bp-3C8h] BYREF
  char v34; // [sp+18h] [bp-3C0h] BYREF
  _BYTE v35[144]; // [sp+20h] [bp-3B8h] BYREF
  float v36[2]; // [sp+B0h] [bp-328h] BYREF
  _BYTE v37[144]; // [sp+B8h] [bp-320h] BYREF
  _BYTE v38[144]; // [sp+148h] [bp-290h] BYREF
  _BYTE v39[144]; // [sp+1D8h] [bp-200h] BYREF
  _BYTE v40[144]; // [sp+268h] [bp-170h] BYREF
  _BYTE v41[144]; // [sp+2F8h] [bp-E0h] BYREF
  float v42[3]; // [sp+388h] [bp-50h] BYREF
  int v43; // [sp+394h] [bp-44h] BYREF
  float v44[16]; // [sp+398h] [bp-40h] BYREF

  v8 = (float *)operator new(0x2E0u);
  *(_DWORD *)v8 = off_3D36A8;
  v8[2] = 0.0;
  v9 = rgl_cur_msec[0];
  *((_QWORD *)v8 + 2) = rgl_cur_msec[0];
  v8[6] = 0.0;
  *((_QWORD *)v8 + 4) = v9;
  v8[10] = 0.0;
  *((_QWORD *)v8 + 6) = v9;
  v8[14] = 0.0;
  *((_QWORD *)v8 + 8) = v9;
  v8[18] = 0.0;
  *((_QWORD *)v8 + 10) = v9;
  v8[22] = 0.0;
  *((_QWORD *)v8 + 12) = v9;
  v8[26] = 0.0;
  *((_QWORD *)v8 + 14) = v9;
  rglString::rglString((rglString *)(v8 + 58));
  v8[96] = 0.0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  v8[98] = *(float *)rgl_cur_msec;
  *((_DWORD *)v8 + 99) = v10;
  rglString::rglString((rglString *)(v8 + 126));
  *((_BYTE *)v8 + 400) = 1;
  v11 = &rgl_cur_msec[*((_DWORD *)v8 + 2)];
  v12 = *(_DWORD *)v11;
  v13 = a4 == -1.0;
  v14 = *((_DWORD *)v11 + 1);
  *((_DWORD *)v8 + 4) = *(_DWORD *)v11 - 100000;
  *((_DWORD *)v8 + 5) = v14 - !__CFADD__(v12, -100000);
  v8[170] = 0.0;
  v15 = a4 == -1.0;
  *(_QWORD *)(v8 + 103) = 0;
  *(_QWORD *)(v8 + 105) = 0;
  *((_WORD *)v8 + 248) = 0;
  *((_WORD *)v8 + 247) = 0;
  *((_WORD *)v8 + 246) = 0;
  *((_WORD *)v8 + 245) = 0;
  *(_QWORD *)(v8 + 119) = 0;
  *(_QWORD *)(v8 + 121) = 0;
  *(_QWORD *)(v8 + 115) = 0;
  *(_QWORD *)(v8 + 117) = 0;
  *(_QWORD *)(v8 + 111) = 0;
  *(_QWORD *)(v8 + 113) = 0;
  *((_BYTE *)v8 + 488) = 1;
  *((_BYTE *)v8 + 492) = 1;
  v8[125] = 0.0;
  *((_DWORD *)v8 + 167) = 17;
  v8[163] = 0.0;
  v8[162] = 0.005;
  v8[165] = 0.024;
  if ( a4 == -1.0 )
    v13 = a5 == -1.0;
  v8[164] = 0.024;
  if ( a4 == -1.0 )
    v15 = v13;
  v8[168] = -1.7014e38;
  *((_BYTE *)v8 + 664) = 0;
  v8[171] = 0.0;
  v8[172] = 0.0;
  v8[173] = 0.0;
  *((_QWORD *)v8 + 27) = 0;
  *((_QWORD *)v8 + 28) = 0;
  *((_DWORD *)v8 + 174) = 1;
  v8[175] = 0.0;
  v8[176] = 0.0;
  v8[177] = 1.0;
  *((_BYTE *)v8 + 499) = 0;
  *(_QWORD *)(v8 + 107) = 0;
  *(_QWORD *)(v8 + 109) = 0;
  v8[30] = -1.0;
  v8[31] = -1.0;
  v8[32] = -1.0;
  v8[33] = -1.0;
  v8[34] = -1.0;
  v8[35] = -1.0;
  *((_BYTE *)v8 + 213) = 0;
  *((_BYTE *)v8 + 212) = 0;
  *((_BYTE *)v8 + 209) = 0;
  *((_BYTE *)v8 + 208) = 0;
  *((_BYTE *)v8 + 211) = 0;
  *((_BYTE *)v8 + 210) = 0;
  v8[102] = 1.0;
  v8[101] = 1.0;
  v8[94] = 0.0;
  v8[178] = 0.0;
  v8[179] = 0.0;
  *((_BYTE *)v8 + 498) = 0;
  *((_BYTE *)v8 + 720) = 0;
  v8[181] = 0.0;
  *(_DWORD *)v8 = off_3D1FD8;
  v8[182] = 0.0;
  v8[169] = -1.7076e38;
  if ( v15 && a6 == 0.0 )
  {
    rglString::rglString((rglString *)v39, "_");
    rglString::operator+(v40, (char *)a1 + 716, v39);
    rglString::operator+(v41, v40, a2);
    sub_137400(v8, v41);
    rglString::~rglString((rglString *)v41);
    rglString::~rglString((rglString *)v40);
    rglString::~rglString((rglString *)v39);
  }
  else
  {
    v44[0] = a4;
    v44[1] = a5;
    rglWidget_base::set_position(v8, v44);
    v16 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)v8 + 136);
    v43 = 16;
    v16(v8, &v43);
    v17 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v8 + 128);
    v42[0] = a6;
    v42[1] = a6;
    v17(v8, v42);
  }
  v18 = v8[164];
  rglString::rglString((rglString *)v38, "longer_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v38);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v38);
  rglMesh::scale_vertices(copy, v18 * 23.148);
  (*(void (__fastcall **)(float *, int, rglMesh *))(*(_DWORD *)v8 + 152))(v8, 4, copy);
  rglString::rglString((rglString *)v37, "longer_button_down");
  v21 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v37);
  v22 = (rglMesh *)rglMesh::create_copy(v21);
  rglString::~rglString((rglString *)v37);
  rglMesh::scale_vertices(v22, v18 * 23.148);
  (*(void (__fastcall **)(float *, int, rglMesh *))(*(_DWORD *)v8 + 152))(v8, 3, v22);
  v23 = v8[164];
  v24 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v8 + 120);
  v36[0] = v23 * 16.167;
  v36[1] = v23 * 1.6667;
  v24(v8, v36);
  rglString::rglString((rglString *)v35, "ui_");
  v25 = rglString::begins_with(a3, (const rglString *)v35);
  rglString::~rglString((rglString *)v35);
  v26 = *(void (__fastcall **)(char *, float *, char *))(*(_DWORD *)v8 + 204);
  if ( v25 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v28 = &v34;
    v29 = v8;
  }
  else
  {
    v28 = &v33;
    v29 = v8;
    text = (char *)a3;
  }
  v26(v28, v29, text);
  (*(void (__fastcall **)(rglContainer_widget *, float *))(*(_DWORD *)a1 + 252))(a1, v8);
  return v8;
}
