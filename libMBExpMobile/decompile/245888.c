/*
 * func-name: _ZN16Selection_windowC1Ev
 * func-address: 0x245888
 * export-type: decompile
 * callers: 0x244348
 * callees: 0x129ce4, 0x20ddcc
 */

void __fastcall Selection_window::Selection_window(Selection_window *this)
{
  int v2; // r1

  *(_DWORD *)this = off_3D20D8;
  rglString::rglString((Selection_window *)((char *)this + 28));
  rglString::rglString((Selection_window *)((char *)this + 172));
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
  rglWidget_gamepad_controller::clear((Selection_window *)((char *)this + 320));
  *(_DWORD *)this = off_3D5338;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 99;
  rglString::rglString((Selection_window *)((char *)this + 488));
  rglString::rglString((Selection_window *)((char *)this + 632));
  rglString::rglString((Selection_window *)((char *)this + 776));
  rglString::rglString((Selection_window *)((char *)this + 920));
  rglString::rglString((Selection_window *)((char *)this + 1064));
  rglString::rglString((Selection_window *)((char *)this + 1208));
  rglString::rglString((Selection_window *)((char *)this + 1352));
  *((_DWORD *)this + 119) = -1;
  *((_DWORD *)this + 120) = 0;
}
