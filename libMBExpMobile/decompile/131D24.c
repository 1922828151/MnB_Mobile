/*
 * func-name: _Z18widget_create_textP19rglContainer_widgetRK9rglStringS3_RKfS5_S5_
 * func-address: 0x131d24
 * export-type: decompile
 * callers: 0x12f06c, 0x215e18, 0x2167dc, 0x27adc0, 0x29f534, 0x2a9a18, 0x2b54ac, 0x2c0464, 0x318fdc, 0x31b624
 * callees: 0x512bc, 0x76c70, 0x137400, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e490, 0x20e59c, 0x2150bc, 0x352b90
 */

int __fastcall widget_create_text(
        rglContainer_widget *a1,
        const rglString *a2,
        const rglString *a3,
        float *a4,
        float *a5,
        const float *a6)
{
  int v10; // r5
  __int64 v11; // r0
  int v12; // r1
  __int64 *v13; // r6
  int v14; // r0
  bool v15; // cf
  float v16; // s2
  void (__fastcall *v17)(int, int *); // r2
  void (__fastcall *v18)(int, float *); // r2
  int v19; // r6
  void (__fastcall *v20)(char *, int, char *); // r4
  char *text; // r2
  char *v22; // r0
  int v23; // r1
  char v25; // [sp+8h] [bp-290h] BYREF
  char v26; // [sp+10h] [bp-288h] BYREF
  _BYTE v27[144]; // [sp+18h] [bp-280h] BYREF
  _BYTE v28[144]; // [sp+A8h] [bp-1F0h] BYREF
  _BYTE v29[144]; // [sp+138h] [bp-160h] BYREF
  _BYTE v30[144]; // [sp+1C8h] [bp-D0h] BYREF
  float v31[3]; // [sp+258h] [bp-40h] BYREF
  int v32; // [sp+264h] [bp-34h] BYREF
  float v33[2]; // [sp+268h] [bp-30h] BYREF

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
  *(_DWORD *)(v10 + 652) = 0;
  *(_DWORD *)(v10 + 648) = 1000593162;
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
  v16 = *a5;
  if ( *a4 == -1.0 && *a6 == 0.0 )
  {
    rglString::rglString((rglString *)v28, "_");
    rglString::operator+(v29, (char *)a1 + 716, v28);
    rglString::operator+(v30, v29, a2);
    sub_137400(v10, v30);
    rglString::~rglString((rglString *)v30);
    rglString::~rglString((rglString *)v29);
    rglString::~rglString((rglString *)v28);
  }
  else
  {
    v33[0] = *a4;
    v33[1] = v16;
    rglWidget_base::set_position(v10, v33);
    v17 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 136);
    v32 = 512;
    v17(v10, &v32);
    v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 128);
    v31[0] = *a6;
    v31[1] = v31[0];
    v18(v10, v31);
  }
  rglString::rglString((rglString *)v27, "ui_");
  v19 = rglString::begins_with(a3, (const rglString *)v27);
  rglString::~rglString((rglString *)v27);
  v20 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v10 + 204);
  if ( v19 == 1 )
  {
    text = Language_Manager::get_text((Language_Manager *)language_manager, a3);
    v22 = &v26;
    v23 = v10;
  }
  else
  {
    v22 = &v25;
    v23 = v10;
    text = (char *)a3;
  }
  v20(v22, v23, text);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
