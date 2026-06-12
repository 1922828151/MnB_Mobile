/*
 * func-name: _ZN15Network_managerD2Ev
 * func-address: 0x1536ac
 * export-type: decompile
 * callers: 0x1420ec
 * callees: 0x51370, 0x20df1c, 0x352e0c
 */

void __fastcall Network_manager::~Network_manager(Network_manager *this)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  rglString::~rglString((Network_manager *)((char *)this + 596));
  v2 = (void *)*((_DWORD *)this + 138);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 133);
  if ( v3 )
    operator delete(v3);
  rglString::~rglString((Network_manager *)((char *)this + 388));
  rglString::~rglString((Network_manager *)((char *)this + 244));
  v4 = (void *)*((_DWORD *)this + 44);
  if ( v4 )
    operator delete(v4);
  v5 = (void *)*((_DWORD *)this + 41);
  if ( v5 )
    operator delete(v5);
  pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 100));
  pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 88));
}
