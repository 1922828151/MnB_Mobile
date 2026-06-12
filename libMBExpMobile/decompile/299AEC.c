/*
 * func-name: _ZN16Load_save_windowC2Ev
 * func-address: 0x299aec
 * export-type: decompile
 * callers: 0x244348
 * callees: 0x129ce4, 0x20ddcc
 */

void __fastcall Load_save_window::Load_save_window(Load_save_window *this)
{
  int v2; // r1

  *(_DWORD *)this = off_3D20D8;
  rglString::rglString((Load_save_window *)((char *)this + 28));
  rglString::rglString((Load_save_window *)((char *)this + 172));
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
  rglWidget_gamepad_controller::clear((Load_save_window *)((char *)this + 320));
  *(_DWORD *)this = off_3D4B98;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 99;
  rglString::rglString((Load_save_window *)((char *)this + 440));
  rglString::rglString((Load_save_window *)((char *)this + 584));
  rglString::rglString((Load_save_window *)((char *)this + 744));
  rglString::rglString((Load_save_window *)((char *)this + 888));
  rglString::rglString((Load_save_window *)((char *)this + 1048));
  rglString::rglString((Load_save_window *)((char *)this + 1192));
  rglString::rglString((Load_save_window *)((char *)this + 1352));
  rglString::rglString((Load_save_window *)((char *)this + 1496));
  rglString::rglString((Load_save_window *)((char *)this + 1656));
  rglString::rglString((Load_save_window *)((char *)this + 1800));
  rglString::rglString((Load_save_window *)((char *)this + 1960));
  rglString::rglString((Load_save_window *)((char *)this + 2104));
  rglString::rglString((Load_save_window *)((char *)this + 2264));
  rglString::rglString((Load_save_window *)((char *)this + 2408));
  rglString::rglString((Load_save_window *)((char *)this + 2568));
  rglString::rglString((Load_save_window *)((char *)this + 2712));
  rglString::rglString((Load_save_window *)((char *)this + 2872));
  rglString::rglString((Load_save_window *)((char *)this + 3016));
  rglString::rglString((Load_save_window *)((char *)this + 3248));
}
