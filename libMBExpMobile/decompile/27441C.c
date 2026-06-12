/*
 * func-name: _ZN19rglScrollbar_widgetC1Ev
 * func-address: 0x27441c
 * export-type: decompile
 * callers: 0x2732a0, 0x28dbc0, 0x290b2c, 0x2a83c0
 * callees: 0x20ddcc
 */

void __fastcall rglScrollbar_widget::rglScrollbar_widget(rglScrollbar_widget *this)
{
  int v2; // r1
  __int64 *v3; // r6
  int v4; // r7
  bool v5; // cf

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
  rglString::rglString((rglScrollbar_widget *)((char *)this + 232));
  *((_DWORD *)this + 96) = 0;
  v2 = HIDWORD(rgl_cur_msec[0]);
  *((_DWORD *)this + 98) = rgl_cur_msec[0];
  *((_DWORD *)this + 99) = v2;
  rglString::rglString((rglScrollbar_widget *)((char *)this + 504));
  *((_BYTE *)this + 400) = 1;
  v3 = &rgl_cur_msec[*((_DWORD *)this + 2)];
  v4 = *((_DWORD *)v3 + 1);
  v5 = __CFADD__(*(_DWORD *)v3, -100000);
  *((_DWORD *)this + 4) = *(_DWORD *)v3 - 100000;
  *((_DWORD *)this + 5) = v4 - !v5;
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
  *(_DWORD *)this = off_3D3038;
  rglString::rglString((rglScrollbar_widget *)((char *)this + 720));
  rglString::rglString((rglScrollbar_widget *)((char *)this + 864));
  rglString::rglString((rglScrollbar_widget *)((char *)this + 1008));
  rglString::rglString((rglScrollbar_widget *)((char *)this + 1152));
  rglString::rglString((rglScrollbar_widget *)((char *)this + 1296));
  rglString::rglString((rglScrollbar_widget *)((char *)this + 1440));
  *((_DWORD *)this + 179) = 0;
  *((_DWORD *)this + 396) = 0;
  *((_DWORD *)this + 397) = 1036831949;
  *((_DWORD *)this + 398) = -1082130432;
  *((_DWORD *)this + 175) = 1065353216;
  *(_QWORD *)((char *)this + 1596) = 0;
}
