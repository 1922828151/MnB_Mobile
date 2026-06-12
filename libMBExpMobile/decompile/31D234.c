/*
 * func-name: _Z22widget_create_text_boxP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_
 * func-address: 0x31d234
 * export-type: decompile
 * callers: 0x31b624
 * callees: 0x512bc, 0x76c70, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_text_box(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float *a4,
        const float *a5,
        const float *a6)
{
  int v8; // r5
  __int64 v9; // r0
  int v10; // r1
  int v11; // r0
  int v12; // r3
  int v13; // s0
  void (__fastcall *v14)(int, float *); // r2
  void (__fastcall *v15)(int, float *); // r2
  float v16; // s2
  void (__fastcall *v17)(int, int, int); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  void (__fastcall *v20)(int, int, int); // r6
  rglMesh *v21; // r0
  int v22; // r0
  void (__fastcall *v23)(int, float *); // r2
  float v24; // s2
  float v25; // s0
  void (__fastcall *v26)(int, float *); // r2
  int v27; // r6
  void (__fastcall *v28)(char *, int, char *); // r4
  char *text; // r2
  char *v30; // r0
  int v31; // r1
  char v35; // [sp+10h] [bp-A0h] BYREF
  char v36; // [sp+18h] [bp-98h] BYREF
  _BYTE v37[144]; // [sp+20h] [bp-90h] BYREF
  float v38[2]; // [sp+B0h] [bp+0h] BYREF
  float v39[2]; // [sp+B8h] [bp+8h] BYREF
  _BYTE v40[144]; // [sp+C0h] [bp+10h] BYREF
  _BYTE v41[144]; // [sp+150h] [bp+A0h] BYREF
  float v42[2]; // [sp+1E0h] [bp+130h] BYREF
  _BYTE v43[144]; // [sp+1E8h] [bp+138h] BYREF
  _DWORD v44[36]; // [sp+278h] [bp+1C8h] BYREF
  _DWORD v45[36]; // [sp+308h] [bp+258h] BYREF
  float v46[2]; // [sp+398h] [bp+2E8h] BYREF
  int v47[9]; // [sp+3A0h] [bp+2F0h] BYREF

  v8 = operator new(0x2F0u);
  *(_DWORD *)v8 = off_3D36A8;
  *(_DWORD *)(v8 + 8) = 0;
  v9 = rgl_cur_msec[0];
  *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 24) = 0;
  *(_QWORD *)(v8 + 32) = v9;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)(v8 + 48) = v9;
  *(_DWORD *)(v8 + 56) = 0;
  *(_QWORD *)(v8 + 64) = v9;
  *(_DWORD *)(v8 + 72) = 0;
  *(_QWORD *)(v8 + 80) = v9;
  *(_DWORD *)(v8 + 88) = 0;
  *(_QWORD *)(v8 + 96) = v9;
  *(_DWORD *)(v8 + 104) = 0;
  *(_QWORD *)(v8 + 112) = v9;
  rglString::rglString((rglString *)(v8 + 232));
  *(_DWORD *)(v8 + 384) = 0;
  v10 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v8 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v8 + 396) = v10;
  rglString::rglString((rglString *)(v8 + 504));
  *(_BYTE *)(v8 + 400) = 1;
  v11 = rgl_cur_msec[*(_DWORD *)(v8 + 8)];
  v12 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v8 + 8)]);
  *(_DWORD *)(v8 + 16) = v11 - 100000;
  *(_DWORD *)(v8 + 20) = v12 - !__CFADD__(v11, -100000);
  *(_DWORD *)(v8 + 680) = 0;
  *(_QWORD *)(v8 + 412) = 0;
  *(_QWORD *)(v8 + 420) = 0;
  *(_WORD *)(v8 + 496) = 0;
  *(_WORD *)(v8 + 494) = 0;
  *(_WORD *)(v8 + 492) = 0;
  *(_WORD *)(v8 + 490) = 0;
  *(_QWORD *)(v8 + 476) = 0;
  *(_QWORD *)(v8 + 484) = 0;
  *(_QWORD *)(v8 + 460) = 0;
  *(_QWORD *)(v8 + 468) = 0;
  *(_QWORD *)(v8 + 444) = 0;
  *(_QWORD *)(v8 + 452) = 0;
  *(_BYTE *)(v8 + 488) = 1;
  *(_BYTE *)(v8 + 492) = 1;
  *(_DWORD *)(v8 + 500) = 0;
  *(_DWORD *)(v8 + 668) = 17;
  *(_DWORD *)(v8 + 652) = 0;
  *(_DWORD *)(v8 + 648) = 1000593162;
  *(_DWORD *)(v8 + 660) = 1019517862;
  *(_DWORD *)(v8 + 656) = 1019517862;
  *(_DWORD *)(v8 + 672) = -16777216;
  *(_DWORD *)(v8 + 676) = -16777216;
  *(_BYTE *)(v8 + 664) = 0;
  *(_DWORD *)(v8 + 684) = 0;
  *(_DWORD *)(v8 + 688) = 0;
  *(_DWORD *)(v8 + 692) = 0;
  *(_QWORD *)(v8 + 216) = 0;
  *(_QWORD *)(v8 + 224) = 0;
  *(_DWORD *)(v8 + 696) = 1;
  *(_DWORD *)(v8 + 700) = 0;
  *(_DWORD *)(v8 + 704) = 0;
  *(_DWORD *)(v8 + 708) = 1065353216;
  *(_BYTE *)(v8 + 499) = 0;
  *(_QWORD *)(v8 + 428) = 0;
  *(_QWORD *)(v8 + 436) = 0;
  *(_DWORD *)(v8 + 120) = -1082130432;
  *(_DWORD *)(v8 + 124) = -1082130432;
  *(_DWORD *)(v8 + 128) = -1082130432;
  *(_DWORD *)(v8 + 132) = -1082130432;
  *(_DWORD *)(v8 + 136) = -1082130432;
  *(_DWORD *)(v8 + 140) = -1082130432;
  *(_BYTE *)(v8 + 213) = 0;
  *(_BYTE *)(v8 + 212) = 0;
  *(_BYTE *)(v8 + 209) = 0;
  *(_BYTE *)(v8 + 208) = 0;
  *(_BYTE *)(v8 + 211) = 0;
  *(_BYTE *)(v8 + 210) = 0;
  *(_DWORD *)(v8 + 408) = 1065353216;
  *(_DWORD *)(v8 + 404) = 1065353216;
  *(_DWORD *)(v8 + 376) = 0;
  *(_DWORD *)(v8 + 712) = 0;
  *(_DWORD *)(v8 + 716) = 0;
  *(_BYTE *)(v8 + 498) = 0;
  *(_DWORD *)v8 = off_3D1ED8;
  *(_DWORD *)(v8 + 720) = 0;
  *(_QWORD *)(v8 + 728) = rgl_cur_msec[0];
  *(_BYTE *)(v8 + 744) = 0;
  *(_BYTE *)(v8 + 736) = 0;
  *(_BYTE *)(v8 + 737) = 0;
  *(_BYTE *)(v8 + 738) = 0;
  *(_DWORD *)(v8 + 740) = 28;
  v13 = *(_DWORD *)a5;
  if ( *a4 == -1.0 && *a6 == 0.0 )
  {
    rglString::rglString((rglString *)v43, "_");
    rglString::operator+(v44, (int)a1 + 716, (int)v43);
    rglString::operator+(v45, (int)v44, (int)a2);
    sub_271F74(v8, (rglString *)v45);
    rglString::~rglString((rglString *)v45);
    rglString::~rglString((rglString *)v44);
    rglString::~rglString((rglString *)v43);
  }
  else
  {
    v47[0] = *(int *)a4;
    v47[1] = v13;
    rglWidget_base::set_position((_DWORD *)v8, v47);
    v14 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 128);
    v46[0] = *a6;
    v46[1] = v46[0];
    v14(v8, v46);
  }
  v15 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120);
  v16 = (float)((float)(*(float *)(v8 + 656) / 0.02) * 0.29) * 0.15;
  v42[0] = (float)(*(float *)(v8 + 656) / 0.02) * 0.29;
  v42[1] = v16;
  v15(v8, v42);
  v17 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v41, "party_button");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v41);
  copy = rglMesh::create_copy(mesh);
  v17(v8, 4, copy);
  rglString::~rglString((rglString *)v41);
  v20 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 144);
  rglString::rglString((rglString *)v40, "party_button_down");
  v21 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v40);
  v22 = rglMesh::create_copy(v21);
  v20(v8, 3, v22);
  rglString::~rglString((rglString *)v40);
  v23 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120);
  v24 = (float)((float)(*(float *)(v8 + 656) / 0.02) * 0.261) * 0.15;
  v39[0] = (float)(*(float *)(v8 + 656) / 0.02) * 0.261;
  v39[1] = v24;
  v23(v8, v39);
  v25 = *(float *)(v8 + 656) / 0.02;
  v26 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 132);
  v38[0] = v25 * 0.027;
  v38[1] = v25 * 0.018;
  v26(v8, v38);
  *(_BYTE *)(v8 + 737) = 1;
  rglString::rglString((rglString *)v37, "ui_");
  v27 = rglString::begins_with(a3, (const rglString *)v37);
  rglString::~rglString((rglString *)v37);
  v28 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v8 + 204);
  if ( v27 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v30 = &v36;
    v31 = v8;
  }
  else
  {
    v30 = &v35;
    v31 = v8;
    text = (char *)a3;
  }
  v28(v30, v31, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v8);
  return v8;
}
