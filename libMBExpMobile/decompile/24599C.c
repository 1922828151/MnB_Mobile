/*
 * func-name: _ZN12Group_windowC1Ev
 * func-address: 0x24599c
 * export-type: decompile
 * callers: 0x244348
 * callees: 0x129ce4, 0x20ddcc
 */

void __fastcall Group_window::Group_window(Group_window *this)
{
  int v2; // r1

  *(_DWORD *)this = off_3D20D8;
  rglString::rglString((Group_window *)((char *)this + 28));
  rglString::rglString((Group_window *)((char *)this + 172));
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
  rglWidget_gamepad_controller::clear((Group_window *)((char *)this + 320));
  *(_DWORD *)this = off_3D4508;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 99;
  rglString::rglString((Group_window *)((char *)this + 512));
  rglString::rglString((Group_window *)((char *)this + 660));
  rglString::rglString((Group_window *)((char *)this + 804));
  rglString::rglString((Group_window *)((char *)this + 948));
  rglString::rglString((Group_window *)((char *)this + 1092));
  rglString::rglString((Group_window *)((char *)this + 1236));
  rglString::rglString((Group_window *)((char *)this + 1380));
  rglString::rglString((Group_window *)((char *)this + 1524));
  *((_DWORD *)this + 126) = -1;
  *((_DWORD *)this + 127) = 0;
}
