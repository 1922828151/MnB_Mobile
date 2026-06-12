/*
 * func-name: _Z27widget_create_medium_buttonP19rglContainer_widgetRK9rglStringS3_fff
 * func-address: 0x132384
 * export-type: decompile
 * callers: 0x12f06c, 0x27adc0, 0x29c8b0, 0x29f534, 0x2a9a18, 0x31b624
 * callees: 0x512bc, 0x76c70, 0x85124, 0xad160, 0x137400, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x352b90
 */

float *__fastcall widget_create_medium_button(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float a4,
        float a5,
        float a6)
{
  float *v9; // r5
  __int64 v10; // r0
  int v11; // r1
  rglContainer_widget *v12; // r8
  __int64 *v13; // r7
  bool v14; // fzf
  int v15; // r0
  bool v16; // zf
  void (__fastcall *v17)(float *, int *); // r2
  void (__fastcall *v18)(float *, float *); // r2
  void (__fastcall *v19)(float *, int *); // r2
  float v20; // s16
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  rglMesh *v23; // r0
  rglMesh *v24; // r4
  float v25; // s2
  void (__fastcall *v26)(float *, float *); // r2
  int v27; // r6
  void (__fastcall *v28)(char *, float *, char *); // r4
  char *text; // r2
  char *v30; // r0
  float *v31; // r1
  char v34; // [sp+10h] [bp-3D0h] BYREF
  char v35; // [sp+18h] [bp-3C8h] BYREF
  _BYTE v36[144]; // [sp+20h] [bp-3C0h] BYREF
  float v37[2]; // [sp+B0h] [bp-330h] BYREF
  _BYTE v38[144]; // [sp+B8h] [bp-328h] BYREF
  _BYTE v39[148]; // [sp+148h] [bp-298h] BYREF
  int v40; // [sp+1DCh] [bp-204h] BYREF
  _BYTE v41[144]; // [sp+1E0h] [bp-200h] BYREF
  _BYTE v42[144]; // [sp+270h] [bp-170h] BYREF
  _BYTE v43[144]; // [sp+300h] [bp-E0h] BYREF
  float v44[3]; // [sp+390h] [bp-50h] BYREF
  int v45; // [sp+39Ch] [bp-44h] BYREF
  float v46[16]; // [sp+3A0h] [bp-40h] BYREF

  v9 = (float *)operator new(0x2E0u);
  *(_DWORD *)v9 = off_3D36A8;
  v9[2] = 0.0;
  v10 = rgl_cur_msec[0];
  *((_QWORD *)v9 + 2) = rgl_cur_msec[0];
  v9[6] = 0.0;
  *((_QWORD *)v9 + 4) = v10;
  v9[10] = 0.0;
  *((_QWORD *)v9 + 6) = v10;
  v9[14] = 0.0;
  *((_QWORD *)v9 + 8) = v10;
  v9[18] = 0.0;
  *((_QWORD *)v9 + 10) = v10;
  v9[22] = 0.0;
  *((_QWORD *)v9 + 12) = v10;
  v9[26] = 0.0;
  *((_QWORD *)v9 + 14) = v10;
  rglString::rglString((rglString *)(v9 + 58));
  v9[96] = 0.0;
  v11 = HIDWORD(rgl_cur_msec[0]);
  v9[98] = *(float *)rgl_cur_msec;
  *((_DWORD *)v9 + 99) = v11;
  rglString::rglString((rglString *)(v9 + 126));
  *((_BYTE *)v9 + 400) = 1;
  v12 = a1;
  v13 = &rgl_cur_msec[*((_DWORD *)v9 + 2)];
  v14 = a4 == -1.0;
  v15 = *((_DWORD *)v13 + 1) - !__CFADD__(*(_DWORD *)v13, -100000);
  *((_DWORD *)v9 + 4) = *(_DWORD *)v13 - 100000;
  *((_DWORD *)v9 + 5) = v15;
  v16 = a4 == -1.0;
  v9[170] = 0.0;
  *(_QWORD *)(v9 + 103) = 0;
  *(_QWORD *)(v9 + 105) = 0;
  *((_WORD *)v9 + 248) = 0;
  *((_WORD *)v9 + 247) = 0;
  *((_WORD *)v9 + 246) = 0;
  *((_WORD *)v9 + 245) = 0;
  *(_QWORD *)(v9 + 119) = 0;
  *(_QWORD *)(v9 + 121) = 0;
  *(_QWORD *)(v9 + 115) = 0;
  *(_QWORD *)(v9 + 117) = 0;
  *(_QWORD *)(v9 + 111) = 0;
  *(_QWORD *)(v9 + 113) = 0;
  *((_BYTE *)v9 + 488) = 1;
  *((_BYTE *)v9 + 492) = 1;
  v9[125] = 0.0;
  *((_DWORD *)v9 + 167) = 17;
  v9[163] = 0.0;
  v9[162] = 0.005;
  v9[165] = 0.024;
  if ( a4 == -1.0 )
    v14 = a5 == -1.0;
  v9[164] = 0.024;
  if ( a4 == -1.0 )
    v16 = v14;
  v9[168] = -1.7014e38;
  v9[169] = -1.7014e38;
  *((_BYTE *)v9 + 664) = 0;
  v9[171] = 0.0;
  v9[172] = 0.0;
  v9[173] = 0.0;
  *((_QWORD *)v9 + 27) = 0;
  *((_QWORD *)v9 + 28) = 0;
  *((_DWORD *)v9 + 174) = 1;
  v9[175] = 0.0;
  v9[176] = 0.0;
  v9[177] = 1.0;
  *((_BYTE *)v9 + 499) = 0;
  *(_QWORD *)(v9 + 107) = 0;
  *(_QWORD *)(v9 + 109) = 0;
  v9[30] = -1.0;
  v9[31] = -1.0;
  v9[32] = -1.0;
  v9[33] = -1.0;
  v9[34] = -1.0;
  v9[35] = -1.0;
  *((_BYTE *)v9 + 213) = 0;
  *((_BYTE *)v9 + 212) = 0;
  *((_BYTE *)v9 + 209) = 0;
  *((_BYTE *)v9 + 208) = 0;
  *((_BYTE *)v9 + 211) = 0;
  *((_BYTE *)v9 + 210) = 0;
  v9[102] = 1.0;
  v9[101] = 1.0;
  v9[94] = 0.0;
  v9[178] = 0.0;
  v9[179] = 0.0;
  *((_BYTE *)v9 + 498) = 0;
  *((_BYTE *)v9 + 720) = 0;
  v9[181] = 0.0;
  *(_DWORD *)v9 = off_3D1FD8;
  v9[182] = 0.0;
  if ( v16 && a6 == 0.0 )
  {
    rglString::rglString((rglString *)v41, "_");
    rglString::operator+(v42, (char *)a1 + 716, v41);
    rglString::operator+(v43, v42, a2);
    sub_137400(v9, v43);
    rglString::~rglString((rglString *)v43);
    rglString::~rglString((rglString *)v42);
    rglString::~rglString((rglString *)v41);
  }
  else
  {
    v46[0] = a4;
    v46[1] = a5;
    rglWidget_base::set_position(v9, v46);
    v17 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)v9 + 136);
    v45 = 16;
    v17(v9, &v45);
    v18 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v9 + 128);
    v44[0] = a6;
    v44[1] = a6;
    v18(v9, v44);
  }
  v19 = *(void (__fastcall **)(float *, int *))(*(_DWORD *)v9 + 196);
  v40 = -11141296;
  v19(v9, &v40);
  v20 = v9[164];
  rglString::rglString((rglString *)v39, "medium_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v39);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v39);
  rglMesh::scale_vertices(copy, v20 * 23.148);
  (*(void (__fastcall **)(float *, int, rglMesh *))(*(_DWORD *)v9 + 152))(v9, 4, copy);
  rglString::rglString((rglString *)v38, "medium_button_down");
  v23 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v38);
  v24 = (rglMesh *)rglMesh::create_copy(v23);
  rglString::~rglString((rglString *)v38);
  rglMesh::scale_vertices(v24, v20 * 23.148);
  (*(void (__fastcall **)(float *, int, rglMesh *))(*(_DWORD *)v9 + 152))(v9, 3, v24);
  v25 = v9[164];
  v26 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v9 + 120);
  v37[0] = v25 * 6.1667;
  v37[1] = v25 * 1.6667;
  v26(v9, v37);
  rglString::rglString((rglString *)v36, "ui_");
  v27 = rglString::begins_with(a3, (const rglString *)v36);
  rglString::~rglString((rglString *)v36);
  v28 = *(void (__fastcall **)(char *, float *, char *))(*(_DWORD *)v9 + 204);
  if ( v27 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v30 = &v35;
    v31 = v9;
  }
  else
  {
    v30 = &v34;
    v31 = v9;
    text = (char *)a3;
  }
  v28(v30, v31, text);
  (*(void (__fastcall **)(rglContainer_widget *, float *))(*(_DWORD *)v12 + 252))(v12, v9);
  return v9;
}
