/*
 * func-name: _ZN15Tactical_windowC2Ev
 * func-address: 0x2bffd0
 * export-type: decompile
 * callers: 0x244348
 * callees: 0x107d64, 0x129ce4, 0x20ddcc, 0x352b90
 */

void __fastcall Tactical_window::Tactical_window(Tactical_window *this)
{
  int v2; // r1
  _DWORD *v3; // r5
  _DWORD *v4; // r0

  *(_DWORD *)this = off_3D20D8;
  rglString::rglString((Tactical_window *)((char *)this + 28));
  rglString::rglString((Tactical_window *)((char *)this + 172));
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
  rglWidget_gamepad_controller::clear((Tactical_window *)((char *)this + 320));
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 99;
  *(_DWORD *)this = off_3D4E28;
  *((_DWORD *)this + 111) = 0;
  *((_DWORD *)this + 112) = 0;
  *((_DWORD *)this + 113) = 0;
  *((_DWORD *)this + 167) = 0;
  *((_DWORD *)this + 169) = 0;
  v3 = (_DWORD *)operator new(0x40u);
  *((_DWORD *)this + 165) = v3;
  v4 = (_DWORD *)operator new(0x40u);
  *((_DWORD *)this + 166) = v4;
  *((_QWORD *)this + 87) = 0;
  *((_QWORD *)this + 88) = 0;
  *((_QWORD *)this + 85) = 0;
  *((_QWORD *)this + 86) = 0;
  *v4 = -1;
  v4[5] = -1082130432;
  v4[4] = -1082130432;
  v4[7] = -1082130432;
  v4[6] = -1082130432;
  v4[2] = 0;
  v4[3] = -1;
  v4[1] = 0;
  v4[8] = -1082130432;
  v4[9] = -1082130432;
  v4[10] = -1082130432;
  v4[11] = -1082130432;
  v4[12] = -1082130432;
  v4[13] = -1082130432;
  v4[14] = -1082130432;
  v4[15] = -1082130432;
  *v3 = -1;
  v3[5] = -1082130432;
  v3[4] = -1082130432;
  v3[7] = -1082130432;
  v3[6] = -1082130432;
  v3[2] = 0;
  v3[3] = -1;
  v3[1] = 0;
  v3[8] = -1082130432;
  v3[9] = -1082130432;
  v3[10] = -1082130432;
  v3[11] = -1082130432;
  v3[12] = -1082130432;
  v3[13] = -1082130432;
  v3[14] = -1082130432;
  v3[15] = -1082130432;
  *((_DWORD *)this + 168) = 0;
  *((_DWORD *)this + 229) = 1065353216;
  *((_DWORD *)this + 230) = 0;
  *((_DWORD *)this + 231) = 0;
  *((_DWORD *)this + 233) = 0;
  *((_DWORD *)this + 234) = 1065353216;
  *((_DWORD *)this + 235) = 0;
  *((_DWORD *)this + 237) = 0;
  *((_DWORD *)this + 238) = 0;
  *((_DWORD *)this + 239) = 1065353216;
  *((_DWORD *)this + 241) = 0;
  *((_DWORD *)this + 242) = 0;
  *((_DWORD *)this + 243) = 0;
  *((_BYTE *)this + 716) = 1;
  *((_BYTE *)this + 717) = 0;
  *((_DWORD *)this + 245) = -1082130432;
  *((_DWORD *)this + 246) = 1065353216;
  *((_DWORD *)this + 247) = 1065353216;
  *((_DWORD *)this + 248) = -1082130432;
  *((_DWORD *)this + 249) = 1065353216;
  *((_DWORD *)this + 250) = 1148846080;
  rglCamera::compute_clip_planes((Tactical_window *)((char *)this + 716));
  *((_DWORD *)this + 292) = 0;
  *((_QWORD *)this + 147) = rgl_cur_msec[0];
  rglString::rglString((Tactical_window *)((char *)this + 1284));
  *((_DWORD *)this + 358) = 0;
  *((_QWORD *)this + 180) = rgl_cur_msec[0];
  *((_DWORD *)this + 368) = 0;
  *((_QWORD *)this + 185) = rgl_cur_msec[0];
  *((_DWORD *)this + 374) = 0;
  *((_QWORD *)this + 188) = rgl_cur_msec[0];
  *((_DWORD *)this + 378) = 0;
  *((_QWORD *)this + 190) = rgl_cur_msec[0];
  *(_QWORD *)((char *)this + 468) = 0;
  *(_QWORD *)((char *)this + 588) = 0;
  *(_QWORD *)((char *)this + 596) = 0;
  *(_QWORD *)((char *)this + 572) = 0;
  *(_QWORD *)((char *)this + 580) = 0;
  *((_DWORD *)this + 119) = -1;
  *((_DWORD *)this + 120) = 0;
  *((_DWORD *)this + 121) = 0;
  *((_DWORD *)this + 122) = -1;
  *((_DWORD *)this + 155) = 0;
  *((_DWORD *)this + 123) = 0;
  *((_DWORD *)this + 124) = 0;
  *((_DWORD *)this + 382) = 0;
}
