/*
 * func-name: _Z24widget_create_number_boxP19rglContainer_widgetRK9rglStringRKiS5_RKfS7_S7_S7_S5_
 * func-address: 0x1cf54c
 * export-type: decompile
 * callers: 0x1cf300
 * callees: 0x512bc, 0x1d1474, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e59c, 0x2158e0, 0x352b90
 */

rglNumber_box *__fastcall widget_create_number_box(
        rglContainer_widget *a1,
        const rglString *a2,
        const int *a3,
        const int *a4,
        const float *a5,
        const float *a6,
        const float *a7,
        const float *a8,
        const int *a9)
{
  rglNumber_box *v11; // r5
  __int64 v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // s0
  int v17; // s2
  int v18; // r0
  void (**v19)(rglNumber_box *__hidden); // r0
  void (__fastcall *v20)(rglNumber_box *, int *); // r2
  void (__fastcall *v21)(rglNumber_box *, float *); // r2
  void (__fastcall *v22)(rglNumber_box *, float *); // r2
  float v23; // s0
  void (__fastcall *v24)(rglNumber_box *, float *); // r2
  float v28[2]; // [sp+10h] [bp-1F8h] BYREF
  _BYTE v29[144]; // [sp+18h] [bp-1F0h] BYREF
  _BYTE v30[144]; // [sp+A8h] [bp-160h] BYREF
  _BYTE v31[144]; // [sp+138h] [bp-D0h] BYREF
  float v32[2]; // [sp+1C8h] [bp-40h] BYREF
  float v33[2]; // [sp+1D0h] [bp-38h] BYREF
  int v34[12]; // [sp+1D8h] [bp-30h] BYREF

  v11 = (rglNumber_box *)operator new(0x398u);
  *(_DWORD *)v11 = off_3D36A8;
  *((_DWORD *)v11 + 2) = 0;
  v12 = rgl_cur_msec[0];
  *((_QWORD *)v11 + 2) = rgl_cur_msec[0];
  *((_DWORD *)v11 + 6) = 0;
  *((_QWORD *)v11 + 4) = v12;
  *((_DWORD *)v11 + 10) = 0;
  *((_QWORD *)v11 + 6) = v12;
  *((_DWORD *)v11 + 14) = 0;
  *((_QWORD *)v11 + 8) = v12;
  *((_DWORD *)v11 + 18) = 0;
  *((_QWORD *)v11 + 10) = v12;
  *((_DWORD *)v11 + 22) = 0;
  *((_QWORD *)v11 + 12) = v12;
  *((_DWORD *)v11 + 26) = 0;
  *((_QWORD *)v11 + 14) = v12;
  rglString::rglString((rglNumber_box *)((char *)v11 + 232));
  *((_DWORD *)v11 + 96) = 0;
  v13 = HIDWORD(rgl_cur_msec[0]);
  *((_DWORD *)v11 + 98) = rgl_cur_msec[0];
  *((_DWORD *)v11 + 99) = v13;
  rglString::rglString((rglNumber_box *)((char *)v11 + 504));
  *((_BYTE *)v11 + 400) = 1;
  v14 = rgl_cur_msec[*((_DWORD *)v11 + 2)];
  v15 = HIDWORD(rgl_cur_msec[*((_DWORD *)v11 + 2)]);
  *((_DWORD *)v11 + 4) = v14 - 100000;
  *((_DWORD *)v11 + 5) = v15 - !__CFADD__(v14, -100000);
  *((_DWORD *)v11 + 170) = 0;
  *(_QWORD *)((char *)v11 + 412) = 0;
  *(_QWORD *)((char *)v11 + 420) = 0;
  *((_WORD *)v11 + 248) = 0;
  *((_WORD *)v11 + 247) = 0;
  *((_WORD *)v11 + 246) = 0;
  *((_WORD *)v11 + 245) = 0;
  *(_QWORD *)((char *)v11 + 476) = 0;
  *(_QWORD *)((char *)v11 + 484) = 0;
  *(_QWORD *)((char *)v11 + 460) = 0;
  *(_QWORD *)((char *)v11 + 468) = 0;
  *(_QWORD *)((char *)v11 + 444) = 0;
  *(_QWORD *)((char *)v11 + 452) = 0;
  *((_BYTE *)v11 + 488) = 1;
  *((_BYTE *)v11 + 492) = 1;
  *((_DWORD *)v11 + 125) = 0;
  *((_DWORD *)v11 + 167) = 17;
  *((_DWORD *)v11 + 163) = 0;
  *((_DWORD *)v11 + 162) = 1000593162;
  *((_DWORD *)v11 + 165) = 1019517862;
  *((_DWORD *)v11 + 164) = 1019517862;
  *((_DWORD *)v11 + 168) = -16777216;
  *((_DWORD *)v11 + 169) = -16777216;
  *((_BYTE *)v11 + 664) = 0;
  *((_DWORD *)v11 + 171) = 0;
  *((_DWORD *)v11 + 172) = 0;
  *((_DWORD *)v11 + 173) = 0;
  *((_QWORD *)v11 + 27) = 0;
  *((_QWORD *)v11 + 28) = 0;
  *((_DWORD *)v11 + 174) = 1;
  *((_DWORD *)v11 + 175) = 0;
  *((_DWORD *)v11 + 176) = 0;
  *((_DWORD *)v11 + 177) = 1065353216;
  *((_BYTE *)v11 + 498) = 0;
  *((_BYTE *)v11 + 499) = 0;
  *(_QWORD *)((char *)v11 + 428) = 0;
  *(_QWORD *)((char *)v11 + 436) = 0;
  *((_DWORD *)v11 + 30) = -1082130432;
  *((_DWORD *)v11 + 31) = -1082130432;
  *((_DWORD *)v11 + 32) = -1082130432;
  *((_DWORD *)v11 + 33) = -1082130432;
  *((_DWORD *)v11 + 34) = -1082130432;
  *((_DWORD *)v11 + 35) = -1082130432;
  *((_BYTE *)v11 + 213) = 0;
  *((_BYTE *)v11 + 212) = 0;
  *((_BYTE *)v11 + 209) = 0;
  *((_BYTE *)v11 + 208) = 0;
  *((_BYTE *)v11 + 211) = 0;
  *((_BYTE *)v11 + 210) = 0;
  *((_DWORD *)v11 + 102) = 1065353216;
  *((_DWORD *)v11 + 101) = 1065353216;
  *((_DWORD *)v11 + 94) = 0;
  *((_DWORD *)v11 + 178) = 0;
  *(_DWORD *)v11 = off_3D37A8;
  rglString::rglString((rglNumber_box *)((char *)v11 + 716));
  *(_QWORD *)((char *)v11 + 860) = 0;
  *((_DWORD *)v11 + 217) = 0;
  rglString::operator=((char *)v11 + 716, a2);
  *((_DWORD *)v11 + 218) = 0;
  *(_DWORD *)v11 = off_3D39C8;
  *((_DWORD *)v11 + 224) = 0;
  *((_QWORD *)v11 + 113) = rgl_cur_msec[0];
  *((_DWORD *)v11 + 228) = 0;
  *((_BYTE *)v11 + 886) = 0;
  *((_BYTE *)v11 + 882) = 0;
  *((_DWORD *)v11 + 220) = 0;
  *((_DWORD *)v11 + 219) = 0;
  *((_BYTE *)v11 + 885) = 0;
  *((_BYTE *)v11 + 888) = 0;
  *((_BYTE *)v11 + 887) = 0;
  *((_BYTE *)v11 + 881) = 0;
  *((_BYTE *)v11 + 884) = 0;
  *((_BYTE *)v11 + 883) = 0;
  *((_DWORD *)v11 + 168) = -1;
  *((_DWORD *)v11 + 169) = -1;
  *((_DWORD *)v11 + 173) = *a3;
  *((_DWORD *)v11 + 174) = *a4;
  v16 = *(_DWORD *)a5;
  v17 = *(_DWORD *)a6;
  if ( *a5 == -1.0 && *a7 == 0.0 && *a8 == 0.0 )
  {
    rglString::rglString((rglString *)v29, "_");
    rglString::operator+(v30, (char *)a1 + 716, v29);
    rglString::operator+(v31, v30, a2);
    sub_1D1474(v11, v31);
    rglString::~rglString((rglString *)v31);
    rglString::~rglString((rglString *)v30);
    rglString::~rglString((rglString *)v29);
  }
  else
  {
    *((_DWORD *)v11 + 105) = v16;
    *((_DWORD *)v11 + 106) = v17;
    v18 = *((_DWORD *)v11 + 170);
    if ( v18 )
    {
      (*(void (__fastcall **)(int, rglNumber_box *))(*(_DWORD *)v18 + 112))(v18, v11);
      v19 = *(void (***)(rglNumber_box *__hidden))v11;
    }
    else
    {
      *((_DWORD *)v11 + 103) = v16;
      *((_DWORD *)v11 + 104) = v17;
      v19 = off_3D39C8;
    }
    v19[29](v11);
    v20 = *(void (__fastcall **)(rglNumber_box *, int *))(*(_DWORD *)v11 + 136);
    v34[0] = *a9 | 0x4000;
    v20(v11, v34);
    v21 = *(void (__fastcall **)(rglNumber_box *, float *))(*(_DWORD *)v11 + 128);
    v33[0] = *a8;
    v33[1] = v33[0];
    v21(v11, v33);
    v22 = *(void (__fastcall **)(rglNumber_box *, float *))(*(_DWORD *)v11 + 120);
    v32[0] = *a7;
    v32[1] = 0.0;
    v22(v11, v32);
  }
  rglNumber_box::create_number_box(v11);
  v23 = *a8 * 1.3;
  v24 = *(void (__fastcall **)(rglNumber_box *, float *))(*(_DWORD *)v11 + 120);
  v28[0] = (float)(*a7 + 0.002) + (float)(*a8 * 0.6);
  v28[1] = v23;
  v24(v11, v28);
  (*(void (__fastcall **)(rglContainer_widget *, rglNumber_box *))(*(_DWORD *)a1 + 252))(a1, v11);
  return v11;
}
