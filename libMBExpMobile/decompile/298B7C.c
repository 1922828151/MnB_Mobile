/*
 * func-name: _Z18create_simple_textP19rglContainer_widgetRK9rglStringffff
 * func-address: 0x298b7c
 * export-type: decompile
 * callers: 0x293808, 0x2af904, 0x2b54ac, 0x308d3c, 0x317bfc, 0x31daec
 * callees: 0x20ddcc, 0x2150bc, 0x352b90
 */

int __fastcall create_simple_text(rglContainer_widget *a1, const rglString *a2, float a3, int a4, float a5, float a6)
{
  int v10; // r6
  __int64 v11; // r0
  int v12; // r1
  int v13; // r1
  __int64 *v14; // r5
  int v15; // r3
  void (__fastcall *v16)(int, float *); // r2
  void (__fastcall *v17)(int, float *); // r2
  int v19; // [sp+0h] [bp-48h] BYREF
  float v20[2]; // [sp+8h] [bp-40h] BYREF
  float v21[2]; // [sp+10h] [bp-38h] BYREF
  int v22[12]; // [sp+18h] [bp-30h] BYREF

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
  v14 = &rgl_cur_msec[*(_DWORD *)(v10 + 8)];
  v13 = *(_DWORD *)v14;
  *(float *)v22 = a3;
  v15 = *((_DWORD *)v14 + 1);
  *(_DWORD *)(v10 + 16) = v13 - 100000;
  *(_DWORD *)(v10 + 20) = v15 - !__CFADD__(v13, -100000);
  *(_DWORD *)(v10 + 680) = 0;
  v22[1] = a4;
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
  rglWidget_base::set_position((_DWORD *)v10, v22);
  v16 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 120);
  v21[0] = a5;
  v21[1] = a6;
  v16(v10, v21);
  v17 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v10 + 128);
  v20[0] = a6 * 0.7;
  v20[1] = a6 * 0.7;
  v17(v10, v20);
  (*(void (__fastcall **)(int *, int, const rglString *))(*(_DWORD *)v10 + 204))(&v19, v10, a2);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v10);
  return v10;
}
