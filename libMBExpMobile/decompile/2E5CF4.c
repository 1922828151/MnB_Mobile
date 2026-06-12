/*
 * func-name: _Z26widget_create_order_buttonP19rglContainer_widgetRK9rglStringS3_fff
 * func-address: 0x2e5cf4
 * export-type: decompile
 * callers: 0x2c0464
 * callees: 0x512bc, 0x76c70, 0x85124, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_order_button(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float a4,
        int a5,
        float a6)
{
  int v10; // r5
  __int64 v11; // r0
  int v12; // r1
  __int64 *v13; // r6
  int v14; // r7
  int v15; // r0
  bool v16; // fzf
  bool v17; // zf
  void (__fastcall *v18)(int, int *); // r2
  void (__fastcall *v19)(int, float *); // r2
  void (__fastcall *v20)(int, int *); // r2
  float v21; // s4
  void (__fastcall *v22)(int, float *); // r2
  float v23; // s16
  rglMesh *mesh; // r0
  rglMesh *copy; // r7
  float v26; // s2
  void (__fastcall *v27)(int, float *); // r2
  int v28; // r6
  void (__fastcall *v29)(char *, int, char *); // r4
  char *text; // r2
  char *v31; // r0
  int v32; // r1
  char v34; // [sp+8h] [bp-348h] BYREF
  char v35; // [sp+10h] [bp-340h] BYREF
  _BYTE v36[144]; // [sp+18h] [bp-338h] BYREF
  float v37[2]; // [sp+A8h] [bp-2A8h] BYREF
  _BYTE v38[144]; // [sp+B0h] [bp-2A0h] BYREF
  float v39[2]; // [sp+140h] [bp-210h] BYREF
  _BYTE v40[144]; // [sp+148h] [bp-208h] BYREF
  _DWORD v41[36]; // [sp+1D8h] [bp-178h] BYREF
  _DWORD v42[37]; // [sp+268h] [bp-E8h] BYREF
  int v43; // [sp+2FCh] [bp-54h] BYREF
  float v44[3]; // [sp+300h] [bp-50h] BYREF
  int v45; // [sp+30Ch] [bp-44h] BYREF
  int v46[16]; // [sp+310h] [bp-40h] BYREF

  v10 = operator new(0x2D0u);
  *(_DWORD *)v10 = off_3D36A8;
  *(_DWORD *)(v10 + 8) = 0;
  v11 = rgl_cur_msec[0];
  *(_QWORD *)(v10 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v10 + 24) = 0;
  *(_QWORD *)(v10 + 32) = v11;
  *(_DWORD *)(v10 + 40) = 0;
  *(_QWORD *)(v10 + 48) = v11;
  *(_DWORD *)(v10 + 56) = 0;
  *(_QWORD *)(v10 + 64) = v11;
  *(_DWORD *)(v10 + 72) = 0;
  *(_QWORD *)(v10 + 80) = v11;
  *(_DWORD *)(v10 + 88) = 0;
  *(_QWORD *)(v10 + 96) = v11;
  *(_DWORD *)(v10 + 104) = 0;
  *(_QWORD *)(v10 + 112) = v11;
  rglString::rglString((rglString *)(v10 + 232));
  *(_DWORD *)(v10 + 384) = 0;
  v12 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v10 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v10 + 396) = v12;
  rglString::rglString((rglString *)(v10 + 504));
  *(_BYTE *)(v10 + 400) = 1;
  v13 = &rgl_cur_msec[*(_DWORD *)(v10 + 8)];
  v14 = *(_DWORD *)v13;
  v15 = *((_DWORD *)v13 + 1);
  v16 = a4 == -1.0;
  *(_DWORD *)(v10 + 16) = *(_DWORD *)v13 - 100000;
  v17 = a4 == -1.0;
  *(_DWORD *)(v10 + 20) = v15 - !__CFADD__(v14, -100000);
  *(_DWORD *)(v10 + 680) = 0;
  *(_QWORD *)(v10 + 412) = 0;
  *(_QWORD *)(v10 + 420) = 0;
  *(_WORD *)(v10 + 496) = 0;
  *(_WORD *)(v10 + 494) = 0;
  *(_WORD *)(v10 + 492) = 0;
  *(_WORD *)(v10 + 490) = 0;
  *(_QWORD *)(v10 + 476) = 0;
  *(_QWORD *)(v10 + 484) = 0;
  *(_QWORD *)(v10 + 460) = 0;
  *(_QWORD *)(v10 + 468) = 0;
  *(_QWORD *)(v10 + 444) = 0;
  *(_QWORD *)(v10 + 452) = 0;
  *(_BYTE *)(v10 + 488) = 1;
  *(_BYTE *)(v10 + 492) = 1;
  *(_DWORD *)(v10 + 500) = 0;
  *(_DWORD *)(v10 + 668) = 17;
  *(_DWORD *)(v10 + 652) = 0;
  *(_DWORD *)(v10 + 648) = 1000593162;
  *(_DWORD *)(v10 + 660) = 1019517862;
  if ( a4 == -1.0 )
    v16 = *(float *)&a5 == -1.0;
  *(_DWORD *)(v10 + 656) = 1019517862;
  if ( a4 == -1.0 )
    v17 = v16;
  *(_DWORD *)(v10 + 672) = -16777216;
  *(_DWORD *)(v10 + 676) = -16777216;
  *(_BYTE *)(v10 + 664) = 0;
  *(_DWORD *)(v10 + 684) = 0;
  *(_DWORD *)(v10 + 688) = 0;
  *(_DWORD *)(v10 + 692) = 0;
  *(_QWORD *)(v10 + 216) = 0;
  *(_QWORD *)(v10 + 224) = 0;
  *(_DWORD *)(v10 + 696) = 1;
  *(_DWORD *)(v10 + 700) = 0;
  *(_DWORD *)(v10 + 704) = 0;
  *(_DWORD *)(v10 + 708) = 1065353216;
  *(_BYTE *)(v10 + 498) = 0;
  *(_BYTE *)(v10 + 499) = 0;
  *(_QWORD *)(v10 + 428) = 0;
  *(_QWORD *)(v10 + 436) = 0;
  *(_DWORD *)(v10 + 120) = -1082130432;
  *(_DWORD *)(v10 + 124) = -1082130432;
  *(_DWORD *)(v10 + 128) = -1082130432;
  *(_DWORD *)(v10 + 132) = -1082130432;
  *(_DWORD *)(v10 + 136) = -1082130432;
  *(_DWORD *)(v10 + 140) = -1082130432;
  *(_BYTE *)(v10 + 213) = 0;
  *(_BYTE *)(v10 + 212) = 0;
  *(_BYTE *)(v10 + 209) = 0;
  *(_BYTE *)(v10 + 208) = 0;
  *(_BYTE *)(v10 + 211) = 0;
  *(_BYTE *)(v10 + 210) = 0;
  *(_DWORD *)(v10 + 408) = 1065353216;
  *(_DWORD *)(v10 + 404) = 1065353216;
  *(_DWORD *)(v10 + 376) = 0;
  *(_DWORD *)(v10 + 712) = 0;
  if ( v17 && a6 == 0.0 )
  {
    rglString::rglString((rglString *)v40, "_");
    rglString::operator+(v41, (int)a1 + 716, (int)v40);
    rglString::operator+(v42, (int)v41, (int)a2);
    sub_271F74(v10, (rglString *)v42);
    rglString::~rglString((rglString *)v42);
    rglString::~rglString((rglString *)v41);
    rglString::~rglString((rglString *)v40);
  }
  else
  {
    *(float *)v46 = a4;
    v46[1] = a5;
    rglWidget_base::set_position((_DWORD *)v10, v46);
    v18 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 136);
    v45 = 4;
    v18(v10, &v45);
    v19 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 128);
    v44[0] = a6;
    v44[1] = a6;
    v19(v10, v44);
    v20 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 192);
    v43 = -1;
    v20(v10, &v43);
  }
  v21 = *(float *)(v10 + 656);
  v22 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 132);
  v39[0] = v21 * 0.3;
  v39[1] = v21 * 0.5;
  v22(v10, v39);
  v23 = *(float *)(v10 + 656);
  rglString::rglString((rglString *)v38, "mp_ui_order_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v38);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglString::~rglString((rglString *)v38);
  rglMesh::scale_vertices(copy, v23 * 35.0);
  (*(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v10 + 152))(v10, 0, copy);
  v26 = *(float *)(v10 + 656);
  v27 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 120);
  v37[0] = v26 * 13.4;
  v37[1] = v26 * 1.4;
  v27(v10, v37);
  rglString::rglString((rglString *)v36, "ui_");
  v28 = rglString::begins_with(a3, (const rglString *)v36);
  rglString::~rglString((rglString *)v36);
  v29 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v10 + 204);
  if ( v28 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v31 = &v35;
    v32 = v10;
  }
  else
  {
    v31 = &v34;
    v32 = v10;
    text = (char *)a3;
  }
  v29(v31, v32, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
