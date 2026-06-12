/*
 * func-name: _ZN14Network_playerC2Ev
 * func-address: 0x140eac
 * export-type: decompile
 * callers: 0x140210
 * callees: 0x1543cc, 0x20ddcc
 */

void __fastcall Network_player::Network_player(Network_player *this)
{
  _DWORD *v2; // r2
  _DWORD *v3; // r2
  _DWORD *v4; // r1
  _DWORD *v5; // r1

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = rgl_cur_msec[0];
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = rgl_cur_msec[0];
  v2 = (_DWORD *)((char *)this + 96);
  do
  {
    *v2 = 0;
    v2[1] = 12000;
    v2[377] = 0;
    v2[378] = v2 + 2;
    v2[379] = 0;
    v2[380] = 0;
    v2[382] = 0;
    v3 = v2 + 382;
    v3[1] = 0;
    v2 = v3 + 2;
  }
  while ( v2 != (_DWORD *)((char *)this + 30816) );
  v4 = (_DWORD *)((char *)this + 30824);
  do
  {
    *v4 = 0;
    v4[1] = 12000;
    v4[377] = 0;
    v4[378] = v4 + 2;
    v4[379] = 0;
    v4[380] = 0;
    v4[382] = 0;
    v5 = v4 + 382;
    v5[1] = 0;
    v4 = v5 + 2;
  }
  while ( v4 != (_DWORD *)((char *)this + 61544) );
  *((_WORD *)this + 40) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 7704) = 0;
  *((_DWORD *)this + 15386) = 0;
  rglString::rglString((Network_player *)((char *)this + 61556));
  rglString::rglString((Network_player *)((char *)this + 61700));
  *((_DWORD *)this + 15482) = 0;
  *((_QWORD *)this + 7739) = 0;
  *((_QWORD *)this + 7740) = 0;
  *((_QWORD *)this + 7737) = 0;
  *((_QWORD *)this + 7738) = 0;
  *((_DWORD *)this + 15485) = 0;
  *((_DWORD *)this + 15486) = 0;
  *((_DWORD *)this + 15487) = 0;
  *((_DWORD *)this + 15576) = 0;
  *((_DWORD *)this + 15577) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 15523) = 0;
  *(_QWORD *)((char *)this + 62076) = 0;
  *(_QWORD *)((char *)this + 62084) = 0;
  *(_QWORD *)((char *)this + 62060) = 0;
  *(_QWORD *)((char *)this + 62068) = 0;
  *((_DWORD *)this + 15543) = 0;
  *((_DWORD *)this + 15542) = 0;
  *((_QWORD *)this + 7769) = 0;
  *((_QWORD *)this + 7770) = 0;
  *((_QWORD *)this + 7767) = 0;
  *((_QWORD *)this + 7768) = 0;
  *((_QWORD *)this + 7765) = 0;
  *((_QWORD *)this + 7766) = 0;
  *((_QWORD *)this + 7763) = 0;
  *((_QWORD *)this + 7764) = 0;
  Network_player::reset(this);
}
