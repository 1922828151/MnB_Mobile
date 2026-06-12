/*
 * func-name: _ZN15Network_managerC2Ev
 * func-address: 0x1420f8
 * export-type: decompile
 * callers: 0x52aa8
 * callees: 0x50e78, 0x51a54, 0x51a90, 0x20ddcc, 0x20e1a0, 0x22bcb8
 */

void __fastcall Network_manager::Network_manager(Network_manager *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 1082130432;
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 100;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 2;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 11) = 1;
  Server_network::Server_network((Network_manager *)((char *)this + 136));
  rglString::rglString((Network_manager *)((char *)this + 244));
  rglString::rglString((Network_manager *)((char *)this + 388));
  *((_DWORD *)this + 133) = 0;
  *((_DWORD *)this + 134) = 0;
  *((_DWORD *)this + 135) = 0;
  *((_BYTE *)this + 240) = 0;
  *((_BYTE *)this + 562) = 0;
  *((_BYTE *)this + 558) = 0;
  *((_DWORD *)this + 138) = 0;
  *((_DWORD *)this + 139) = 0;
  *((_BYTE *)this + 561) = 0;
  *((_BYTE *)this + 564) = 0;
  *((_BYTE *)this + 563) = 0;
  *((_BYTE *)this + 557) = 0;
  *((_BYTE *)this + 560) = 0;
  *((_BYTE *)this + 559) = 0;
  *((_DWORD *)this + 59) = -1074790400;
  *((_DWORD *)this + 58) = 0;
  rglString::rglString((Network_manager *)((char *)this + 596));
  *((_DWORD *)this + 32) = 0;
  *((_BYTE *)this + 80) = 0;
  *(_QWORD *)((char *)this + 108) = 0;
  *(_QWORD *)((char *)this + 116) = 0;
  pthread_mutexattr_init((pthread_mutexattr_t *)this + 23);
  pthread_mutexattr_settype();
  pthread_mutex_init((pthread_mutex_t *)((char *)this + 88), (const pthread_mutexattr_t *)this + 23);
  *((_DWORD *)this + 21) = -1;
  pthread_mutexattr_init((pthread_mutexattr_t *)this + 26);
  pthread_mutexattr_settype();
  pthread_mutex_init((pthread_mutex_t *)((char *)this + 100), (const pthread_mutexattr_t *)this + 26);
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 142) = 0;
  *(_QWORD *)((char *)this + 580) = 0;
  *(_QWORD *)((char *)this + 588) = 0;
  *((_DWORD *)this + 144) = 1;
  rglString::operator=((int)this + 596, "");
}
