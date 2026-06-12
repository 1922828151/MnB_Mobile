/*
 * func-name: _Z18create_simple_textP19rglContainer_widgetRK9rglStringS3_
 * func-address: 0x273bb4
 * export-type: decompile
 * callers: 0x26c880
 * callees: 0x512bc, 0x20ddcc, 0x20de90, 0x20df1c, 0x271f74, 0x352b90
 */

int __fastcall create_simple_text(rglContainer_widget *a1, const rglString *a2, const rglString *a3)
{
  int v6; // r6
  __int64 v7; // r0
  int v8; // r1
  __int64 *v9; // r4
  int v10; // r3
  bool v11; // cf
  int v13; // [sp+0h] [bp-C0h] BYREF
  _BYTE v14[148]; // [sp+8h] [bp-B8h] BYREF

  v6 = operator new(0x2D0u);
  *(_DWORD *)v6 = off_3D36A8;
  *(_DWORD *)(v6 + 8) = 0;
  v7 = rgl_cur_msec[0];
  *(_QWORD *)(v6 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 32) = v7;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 48) = v7;
  *(_DWORD *)(v6 + 56) = 0;
  *(_QWORD *)(v6 + 64) = v7;
  *(_DWORD *)(v6 + 72) = 0;
  *(_QWORD *)(v6 + 80) = v7;
  *(_DWORD *)(v6 + 88) = 0;
  *(_QWORD *)(v6 + 96) = v7;
  *(_DWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 112) = v7;
  rglString::rglString((rglString *)(v6 + 232));
  *(_DWORD *)(v6 + 384) = 0;
  v8 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v6 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 396) = v8;
  rglString::rglString((rglString *)(v6 + 504));
  *(_BYTE *)(v6 + 400) = 1;
  v9 = &rgl_cur_msec[*(_DWORD *)(v6 + 8)];
  v10 = *((_DWORD *)v9 + 1);
  v11 = __CFADD__(*(_DWORD *)v9, -100000);
  *(_DWORD *)(v6 + 16) = *(_DWORD *)v9 - 100000;
  *(_DWORD *)(v6 + 20) = v10 - !v11;
  *(_DWORD *)(v6 + 680) = 0;
  *(_QWORD *)(v6 + 412) = 0;
  *(_QWORD *)(v6 + 420) = 0;
  *(_WORD *)(v6 + 496) = 0;
  *(_WORD *)(v6 + 494) = 0;
  *(_WORD *)(v6 + 492) = 0;
  *(_WORD *)(v6 + 490) = 0;
  *(_QWORD *)(v6 + 476) = 0;
  *(_QWORD *)(v6 + 484) = 0;
  *(_QWORD *)(v6 + 460) = 0;
  *(_QWORD *)(v6 + 468) = 0;
  *(_QWORD *)(v6 + 444) = 0;
  *(_QWORD *)(v6 + 452) = 0;
  *(_BYTE *)(v6 + 488) = 1;
  *(_BYTE *)(v6 + 492) = 1;
  *(_DWORD *)(v6 + 500) = 0;
  *(_DWORD *)(v6 + 668) = 17;
  *(_DWORD *)(v6 + 652) = 0;
  *(_DWORD *)(v6 + 648) = 1000593162;
  *(_DWORD *)(v6 + 660) = 1019517862;
  *(_DWORD *)(v6 + 656) = 1019517862;
  *(_DWORD *)(v6 + 672) = -16777216;
  *(_DWORD *)(v6 + 676) = -16777216;
  *(_BYTE *)(v6 + 664) = 0;
  *(_DWORD *)(v6 + 684) = 0;
  *(_DWORD *)(v6 + 688) = 0;
  *(_DWORD *)(v6 + 692) = 0;
  *(_QWORD *)(v6 + 216) = 0;
  *(_QWORD *)(v6 + 224) = 0;
  *(_DWORD *)(v6 + 696) = 1;
  *(_DWORD *)(v6 + 700) = 0;
  *(_DWORD *)(v6 + 704) = 0;
  *(_DWORD *)(v6 + 708) = 1065353216;
  *(_BYTE *)(v6 + 498) = 0;
  *(_BYTE *)(v6 + 499) = 0;
  *(_QWORD *)(v6 + 428) = 0;
  *(_QWORD *)(v6 + 436) = 0;
  *(_DWORD *)(v6 + 120) = -1082130432;
  *(_DWORD *)(v6 + 124) = -1082130432;
  *(_DWORD *)(v6 + 128) = -1082130432;
  *(_DWORD *)(v6 + 132) = -1082130432;
  *(_DWORD *)(v6 + 136) = -1082130432;
  *(_DWORD *)(v6 + 140) = -1082130432;
  *(_BYTE *)(v6 + 213) = 0;
  *(_BYTE *)(v6 + 212) = 0;
  *(_BYTE *)(v6 + 209) = 0;
  *(_BYTE *)(v6 + 208) = 0;
  *(_BYTE *)(v6 + 211) = 0;
  *(_BYTE *)(v6 + 210) = 0;
  *(_DWORD *)(v6 + 408) = 1065353216;
  *(_DWORD *)(v6 + 404) = 1065353216;
  *(_DWORD *)(v6 + 376) = 0;
  *(_DWORD *)(v6 + 712) = 0;
  rglString::rglString((rglString *)v14, a3);
  sub_271F74(v6, (rglString *)v14);
  rglString::~rglString((rglString *)v14);
  (*(void (__fastcall **)(int *, int, const rglString *))(*(_DWORD *)v6 + 204))(&v13, v6, a2);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v6);
  return v6;
}
