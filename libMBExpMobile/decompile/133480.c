/*
 * func-name: _ZN19rglContainer_widgetC2ERK9rglString
 * func-address: 0x133480
 * export-type: decompile
 * callers: 0x12ec78, 0x12f06c, 0x131a78, 0x1320f0, 0x1331f8, 0x13cc1c, 0x19ffc4, 0x1b9e44, 0x1bb7c8, 0x26a898, 0x26c880, 0x275d6c, 0x2794ac, 0x279f54, 0x27aa1c, 0x27adc0, 0x27f6b4, 0x27fbb0, 0x2806ac, 0x2816d0, 0x28c008, 0x28dfd4, 0x290b2c, 0x293808, 0x29c8b0, 0x29f534, 0x2a83c0, 0x2a9a18, 0x2af904, 0x2b54ac, 0x2c0464, 0x2e6790, 0x2e8180, 0x2f60a8, 0x2f78c8, 0x2f931c, 0x2fad9c, 0x306028, 0x3062dc, 0x307b2c, 0x308d3c, 0x318fdc, 0x31ac84, 0x31b624, 0x31daec
 * callees: 0x20ddcc, 0x20e0d8
 */

void __fastcall rglContainer_widget::rglContainer_widget(rglContainer_widget *this, const rglString *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r6

  *(_DWORD *)this = off_3D36A8;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = rgl_cur_msec[0];
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = rgl_cur_msec[0];
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = rgl_cur_msec[0];
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = rgl_cur_msec[0];
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = rgl_cur_msec[0];
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = rgl_cur_msec[0];
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = rgl_cur_msec[0];
  rglString::rglString((rglContainer_widget *)((char *)this + 232));
  *((_DWORD *)this + 96) = 0;
  v4 = HIDWORD(rgl_cur_msec[0]);
  *((_DWORD *)this + 98) = rgl_cur_msec[0];
  *((_DWORD *)this + 99) = v4;
  rglString::rglString((rglContainer_widget *)((char *)this + 504));
  *((_BYTE *)this + 400) = 1;
  v5 = rgl_cur_msec[*((_DWORD *)this + 2)];
  v6 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 2)]);
  *((_DWORD *)this + 4) = v5 - 100000;
  *((_DWORD *)this + 5) = v6 - !__CFADD__(v5, -100000);
  *((_DWORD *)this + 170) = 0;
  *(_QWORD *)((char *)this + 412) = 0;
  *(_QWORD *)((char *)this + 420) = 0;
  *((_WORD *)this + 248) = 0;
  *((_WORD *)this + 247) = 0;
  *((_WORD *)this + 246) = 0;
  *((_WORD *)this + 245) = 0;
  *(_QWORD *)((char *)this + 476) = 0;
  *(_QWORD *)((char *)this + 484) = 0;
  *(_QWORD *)((char *)this + 460) = 0;
  *(_QWORD *)((char *)this + 468) = 0;
  *(_QWORD *)((char *)this + 444) = 0;
  *(_QWORD *)((char *)this + 452) = 0;
  *((_BYTE *)this + 488) = 1;
  *((_BYTE *)this + 492) = 1;
  *((_DWORD *)this + 125) = 0;
  *((_DWORD *)this + 167) = 17;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 162) = 1000593162;
  *((_DWORD *)this + 165) = 1019517862;
  *((_DWORD *)this + 164) = 1019517862;
  *((_DWORD *)this + 168) = -16777216;
  *((_DWORD *)this + 169) = -16777216;
  *((_BYTE *)this + 664) = 0;
  *((_DWORD *)this + 171) = 0;
  *((_DWORD *)this + 172) = 0;
  *((_DWORD *)this + 173) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 174) = 1;
  *((_DWORD *)this + 175) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 177) = 1065353216;
  *((_BYTE *)this + 498) = 0;
  *((_BYTE *)this + 499) = 0;
  *(_QWORD *)((char *)this + 428) = 0;
  *(_QWORD *)((char *)this + 436) = 0;
  *((_DWORD *)this + 30) = -1082130432;
  *((_DWORD *)this + 31) = -1082130432;
  *((_DWORD *)this + 32) = -1082130432;
  *((_DWORD *)this + 33) = -1082130432;
  *((_DWORD *)this + 34) = -1082130432;
  *((_DWORD *)this + 35) = -1082130432;
  *((_BYTE *)this + 213) = 0;
  *((_BYTE *)this + 212) = 0;
  *((_BYTE *)this + 209) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_BYTE *)this + 211) = 0;
  *((_BYTE *)this + 210) = 0;
  *((_DWORD *)this + 102) = 1065353216;
  *((_DWORD *)this + 101) = 1065353216;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 178) = 0;
  *(_DWORD *)this = off_3D37A8;
  rglString::rglString((rglContainer_widget *)((char *)this + 716));
  *((_DWORD *)this + 215) = 0;
  *((_QWORD *)this + 108) = 0;
  rglString::operator=((char *)this + 716, a2);
  *((_DWORD *)this + 218) = 0;
}
