/*
 * func-name: _Z32widget_create_transparent_buttonP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_RKi
 * func-address: 0x27f06c
 * export-type: decompile
 * callers: 0x27adc0, 0x307b2c, 0x318fdc
 * callees: 0x512bc, 0x76c70, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x271f74, 0x352b90
 */

int __fastcall widget_create_transparent_button(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float *a4,
        const float *a5,
        const float *a6,
        const int *a7)
{
  int v10; // r5
  __int64 v11; // r0
  int v12; // r1
  __int64 *v13; // r4
  int v14; // r3
  bool v15; // cf
  int v16; // s2
  void (__fastcall *v17)(int, int *); // r2
  void (__fastcall *v18)(int, int *); // r2
  void (__fastcall *v19)(int, float *); // r2
  int v20; // r6
  void (__fastcall *v21)(char *, int, char *); // r4
  char *text; // r2
  char *v23; // r0
  int v24; // r1
  char v27; // [sp+8h] [bp-290h] BYREF
  char v28; // [sp+10h] [bp-288h] BYREF
  _BYTE v29[144]; // [sp+18h] [bp-280h] BYREF
  _BYTE v30[144]; // [sp+A8h] [bp-1F0h] BYREF
  _DWORD v31[36]; // [sp+138h] [bp-160h] BYREF
  _DWORD v32[36]; // [sp+1C8h] [bp-D0h] BYREF
  float v33[2]; // [sp+258h] [bp-40h] BYREF
  int v34; // [sp+260h] [bp-38h] BYREF
  int v35; // [sp+264h] [bp-34h] BYREF
  int v36[2]; // [sp+268h] [bp-30h] BYREF

  v10 = operator new(0x2D8u);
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
  v14 = *((_DWORD *)v13 + 1);
  v15 = __CFADD__(*(_DWORD *)v13, -100000);
  *(_DWORD *)(v10 + 16) = *(_DWORD *)v13 - 100000;
  *(_DWORD *)(v10 + 20) = v14 - !v15;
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
  *(_DWORD *)(v10 + 648) = 1000593162;
  *(_DWORD *)(v10 + 652) = 0;
  *(_DWORD *)(v10 + 660) = 1019517862;
  *(_DWORD *)(v10 + 656) = 1019517862;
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
  *(_DWORD *)(v10 + 716) = 0;
  *(_BYTE *)(v10 + 498) = 0;
  *(_DWORD *)v10 = off_3D2908;
  *(_BYTE *)(v10 + 720) = 0;
  *(_DWORD *)(v10 + 724) = 0;
  v16 = *(_DWORD *)a5;
  if ( *a4 == -1.0 && *a6 == 0.0 )
  {
    rglString::rglString((rglString *)v30, "_");
    rglString::operator+(v31, (int)a1 + 716, (int)v30);
    rglString::operator+(v32, (int)v31, (int)a2);
    sub_271F74(v10, (rglString *)v32);
    rglString::~rglString((rglString *)v32);
    rglString::~rglString((rglString *)v31);
    rglString::~rglString((rglString *)v30);
  }
  else
  {
    v36[0] = *(int *)a4;
    v36[1] = v16;
    rglWidget_base::set_position((_DWORD *)v10, v36);
    v17 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 136);
    v35 = *a7 | 0x200;
    v17(v10, &v35);
    v18 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 196);
    v34 = -16746752;
    v18(v10, &v34);
    v19 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 128);
    v33[0] = *a6;
    v33[1] = v33[0];
    v19(v10, v33);
  }
  rglString::rglString((rglString *)v29, "ui_");
  v20 = rglString::begins_with(a3, (const rglString *)v29);
  rglString::~rglString((rglString *)v29);
  v21 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v10 + 204);
  if ( v20 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v23 = &v28;
    v24 = v10;
  }
  else
  {
    v23 = &v27;
    v24 = v10;
    text = (char *)a3;
  }
  v21(v23, v24, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
