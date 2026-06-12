/*
 * func-name: _ZN10Map_windowC2Ev
 * func-address: 0x31d790
 * export-type: decompile
 * callers: 0x244348
 * callees: 0x107d64, 0x129ce4, 0x20ddcc
 */

void __fastcall Map_window::Map_window(Map_window *this)
{
  int v2; // r1

  *(_DWORD *)this = off_3D20D8;
  rglString::rglString((Map_window *)((char *)this + 28));
  rglString::rglString((Map_window *)((char *)this + 172));
  *((_QWORD *)this + 41) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 84) = (char *)this + 328;
  *((_DWORD *)this + 85) = (char *)this + 328;
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 90) = (char *)this + 352;
  *((_DWORD *)this + 91) = (char *)this + 352;
  *((_QWORD *)this + 47) = 0;
  *((_QWORD *)this + 48) = 0;
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 96) = (char *)this + 376;
  *((_DWORD *)this + 97) = (char *)this + 376;
  *((_DWORD *)this + 104) = 0;
  v2 = HIDWORD(rgl_cur_msec[0]);
  *((_DWORD *)this + 106) = rgl_cur_msec[0];
  *((_DWORD *)this + 107) = v2;
  rglWidget_gamepad_controller::clear((Map_window *)((char *)this + 320));
  *(_DWORD *)this = off_3D53B8;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 99;
  rglString::rglString((Map_window *)((char *)this + 508));
  rglString::rglString((Map_window *)((char *)this + 652));
  *((_DWORD *)this + 253) = 1065353216;
  *((_DWORD *)this + 254) = 0;
  *((_DWORD *)this + 255) = 0;
  *((_DWORD *)this + 257) = 0;
  *((_DWORD *)this + 258) = 1065353216;
  *((_DWORD *)this + 259) = 0;
  *((_DWORD *)this + 261) = 0;
  *((_DWORD *)this + 262) = 0;
  *((_DWORD *)this + 263) = 1065353216;
  *((_DWORD *)this + 265) = 0;
  *((_DWORD *)this + 266) = 0;
  *((_DWORD *)this + 267) = 0;
  *((_BYTE *)this + 812) = 1;
  *((_BYTE *)this + 813) = 0;
  *((_DWORD *)this + 269) = -1082130432;
  *((_DWORD *)this + 270) = 1065353216;
  *((_DWORD *)this + 271) = 1065353216;
  *((_DWORD *)this + 272) = -1082130432;
  *((_DWORD *)this + 273) = 1065353216;
  *((_DWORD *)this + 274) = 1148846080;
  rglCamera::compute_clip_planes((Map_window *)((char *)this + 812));
  *((_BYTE *)this + 812) = 1;
  *((_DWORD *)this + 269) = -1110651699;
  *((_DWORD *)this + 270) = 1036831949;
  *((_DWORD *)this + 271) = 1032805417;
  *((_DWORD *)this + 272) = -1114678231;
  *((_DWORD *)this + 273) = 1045220557;
  *((_DWORD *)this + 274) = 1133903872;
  rglCamera::compute_clip_planes((Map_window *)((char *)this + 812));
  *((_DWORD *)this + 265) = 0;
  *((_DWORD *)this + 266) = 0;
  *((_DWORD *)this + 267) = 1092616192;
  *((_DWORD *)this + 277) = 0;
  *((_DWORD *)this + 278) = 0;
  *((_DWORD *)this + 279) = 0;
  *((_DWORD *)this + 281) = 0;
  *((_DWORD *)this + 282) = 0;
  *((_DWORD *)this + 283) = 0;
  *((_DWORD *)this + 285) = 0;
  *((_BYTE *)this + 496) = 0;
  *((_DWORD *)this + 286) = 1065353216;
  *((_DWORD *)this + 287) = 1084227584;
  *((_DWORD *)this + 111) = 0;
  *((_BYTE *)this + 1188) = 1;
  *((_DWORD *)this + 202) = 0;
}
