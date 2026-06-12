/*
 * func-name: _Z29widget_create_text_box_simpleP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_S5_RKi
 * func-address: 0x132dac
 * export-type: decompile
 * callers: 0x12f06c, 0x1cf080, 0x2158e0, 0x2e54a8, 0x31b624, 0x323778
 * callees: 0x512bc, 0x76c70, 0x137400, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x352b90
 */

int __fastcall widget_create_text_box_simple(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float *a4,
        float *a5,
        const float *a6,
        const float *a7,
        const int *a8)
{
  int v11; // r5
  __int64 v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  float v16; // s0
  void (__fastcall *v17)(int, int *); // r2
  void (__fastcall *v18)(int, float *); // r2
  int v19; // r6
  void (__fastcall *v20)(char *, int, char *); // r4
  char *text; // r2
  char *v22; // r0
  int v23; // r1
  char v26; // [sp+8h] [bp-290h] BYREF
  char v27; // [sp+10h] [bp-288h] BYREF
  _BYTE v28[144]; // [sp+18h] [bp-280h] BYREF
  _BYTE v29[144]; // [sp+A8h] [bp-1F0h] BYREF
  _BYTE v30[144]; // [sp+138h] [bp-160h] BYREF
  _BYTE v31[144]; // [sp+1C8h] [bp-D0h] BYREF
  float v32[3]; // [sp+258h] [bp-40h] BYREF
  int v33; // [sp+264h] [bp-34h] BYREF
  float v34[2]; // [sp+268h] [bp-30h] BYREF

  v11 = operator new(0x2F0u);
  *(_DWORD *)v11 = off_3D36A8;
  *(_DWORD *)(v11 + 8) = 0;
  v12 = rgl_cur_msec[0];
  *(_QWORD *)(v11 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 24) = 0;
  *(_QWORD *)(v11 + 32) = v12;
  *(_DWORD *)(v11 + 40) = 0;
  *(_QWORD *)(v11 + 48) = v12;
  *(_DWORD *)(v11 + 56) = 0;
  *(_QWORD *)(v11 + 64) = v12;
  *(_DWORD *)(v11 + 72) = 0;
  *(_QWORD *)(v11 + 80) = v12;
  *(_DWORD *)(v11 + 88) = 0;
  *(_QWORD *)(v11 + 96) = v12;
  *(_DWORD *)(v11 + 104) = 0;
  *(_QWORD *)(v11 + 112) = v12;
  rglString::rglString((rglString *)(v11 + 232));
  *(_DWORD *)(v11 + 384) = 0;
  v13 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v11 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v11 + 396) = v13;
  rglString::rglString((rglString *)(v11 + 504));
  *(_BYTE *)(v11 + 400) = 1;
  v14 = rgl_cur_msec[*(_DWORD *)(v11 + 8)];
  v15 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v11 + 8)]);
  *(_DWORD *)(v11 + 16) = v14 - 100000;
  *(_DWORD *)(v11 + 20) = v15 - !__CFADD__(v14, -100000);
  *(_DWORD *)(v11 + 680) = 0;
  *(_QWORD *)(v11 + 412) = 0;
  *(_QWORD *)(v11 + 420) = 0;
  *(_WORD *)(v11 + 496) = 0;
  *(_WORD *)(v11 + 494) = 0;
  *(_WORD *)(v11 + 492) = 0;
  *(_WORD *)(v11 + 490) = 0;
  *(_QWORD *)(v11 + 476) = 0;
  *(_QWORD *)(v11 + 484) = 0;
  *(_QWORD *)(v11 + 460) = 0;
  *(_QWORD *)(v11 + 468) = 0;
  *(_QWORD *)(v11 + 444) = 0;
  *(_QWORD *)(v11 + 452) = 0;
  *(_BYTE *)(v11 + 488) = 1;
  *(_BYTE *)(v11 + 492) = 1;
  *(_DWORD *)(v11 + 500) = 0;
  *(_DWORD *)(v11 + 668) = 17;
  *(_DWORD *)(v11 + 652) = 0;
  *(_DWORD *)(v11 + 648) = 1000593162;
  *(_DWORD *)(v11 + 660) = 1019517862;
  *(_DWORD *)(v11 + 656) = 1019517862;
  *(_BYTE *)(v11 + 664) = 0;
  *(_DWORD *)(v11 + 684) = 0;
  *(_DWORD *)(v11 + 688) = 0;
  *(_DWORD *)(v11 + 692) = 0;
  *(_QWORD *)(v11 + 216) = 0;
  *(_QWORD *)(v11 + 224) = 0;
  *(_DWORD *)(v11 + 696) = 1;
  *(_DWORD *)(v11 + 700) = 0;
  *(_DWORD *)(v11 + 704) = 0;
  *(_DWORD *)(v11 + 708) = 1065353216;
  *(_BYTE *)(v11 + 499) = 0;
  *(_QWORD *)(v11 + 428) = 0;
  *(_QWORD *)(v11 + 436) = 0;
  *(_DWORD *)(v11 + 120) = -1082130432;
  *(_DWORD *)(v11 + 124) = -1082130432;
  *(_DWORD *)(v11 + 128) = -1082130432;
  *(_DWORD *)(v11 + 132) = -1082130432;
  *(_DWORD *)(v11 + 136) = -1082130432;
  *(_DWORD *)(v11 + 140) = -1082130432;
  *(_BYTE *)(v11 + 213) = 0;
  *(_BYTE *)(v11 + 212) = 0;
  *(_BYTE *)(v11 + 209) = 0;
  *(_BYTE *)(v11 + 208) = 0;
  *(_BYTE *)(v11 + 211) = 0;
  *(_BYTE *)(v11 + 210) = 0;
  *(_DWORD *)(v11 + 408) = 1065353216;
  *(_DWORD *)(v11 + 404) = 1065353216;
  *(_DWORD *)(v11 + 376) = 0;
  *(_DWORD *)(v11 + 712) = 0;
  *(_DWORD *)(v11 + 716) = 0;
  *(_BYTE *)(v11 + 498) = 0;
  *(_DWORD *)(v11 + 720) = 0;
  *(_QWORD *)(v11 + 728) = rgl_cur_msec[0];
  *(_BYTE *)(v11 + 744) = 0;
  *(_BYTE *)(v11 + 736) = 0;
  *(_BYTE *)(v11 + 737) = 0;
  *(_BYTE *)(v11 + 738) = 0;
  *(_DWORD *)v11 = off_3D1DD8;
  *(_DWORD *)(v11 + 740) = 256;
  *(_BYTE *)(v11 + 489) = 1;
  *(_BYTE *)(v11 + 490) = 1;
  *(_DWORD *)(v11 + 672) = -1;
  *(_DWORD *)(v11 + 676) = -1;
  v16 = *a5;
  if ( *a4 == -1.0 && *a6 == 0.0 && *a7 == 0.0 )
  {
    rglString::rglString((rglString *)v29, "_");
    rglString::operator+(v30, (char *)a1 + 716, v29);
    rglString::operator+(v31, v30, a2);
    sub_137400(v11, v31);
    rglString::~rglString((rglString *)v31);
    rglString::~rglString((rglString *)v30);
    rglString::~rglString((rglString *)v29);
  }
  else
  {
    v34[0] = *a4;
    v34[1] = v16;
    rglWidget_base::set_position(v11, v34);
    v17 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v11 + 136);
    v33 = *a8 | 0x4000;
    v17(v11, &v33);
    v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v11 + 128);
    v32[0] = *a7;
    v32[1] = v32[0];
    v18(v11, v32);
    (*(void (__fastcall **)(int, const float *))(*(_DWORD *)v11 + 244))(v11, a6);
  }
  rglString::rglString((rglString *)v28, "ui_");
  v19 = rglString::begins_with(a3, (const rglString *)v28);
  rglString::~rglString((rglString *)v28);
  v20 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v11 + 204);
  if ( v19 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v22 = &v27;
    v23 = v11;
  }
  else
  {
    v22 = &v26;
    v23 = v11;
    text = (char *)a3;
  }
  v20(v22, v23, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v11);
  return v11;
}
