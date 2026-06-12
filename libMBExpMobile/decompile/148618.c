/*
 * func-name: _Z23send_async_http_messagePv
 * func-address: 0x148618
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50e24, 0x51298, 0x512bc, 0x512f8, 0x1487ec, 0x20df1c, 0x20e0d8, 0x352dec, 0x352e0c
 */

int __fastcall send_async_http_message(rglString **a1)
{
  rglString *v2; // r9
  unsigned int v3; // r3
  int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r3
  _BYTE v9[148]; // [sp+0h] [bp-B8h] BYREF

  v2 = *a1;
  Network_manager::send_http_request((Network_manager *)v9, (const rglString *)&elf_hash_bucket[571]);
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[4]);
  __dmb(0xBu);
  do
    v3 = __ldrex(&dword_3D9774[3]);
  while ( __strex(v3 - 1, &dword_3D9774[3]) );
  __dmb(0xBu);
  v4 = dword_7B2058;
  if ( dword_7B2058 > 7 )
  {
    do
    {
      __dmb(0xBu);
      do
        v5 = __ldrex(&dword_3D9774[3]);
      while ( __strex(v5 + 1, &dword_3D9774[3]) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[4]);
      usleep(0x2710u);
      pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[4]);
      __dmb(0xBu);
      do
        v6 = __ldrex(&dword_3D9774[3]);
      while ( __strex(v6 - 1, &dword_3D9774[3]) );
      __dmb(0xBu);
      v4 = dword_7B2058;
    }
    while ( dword_7B2058 >= 8 );
  }
  rglString::operator=((char *)&basic_game + 144 * v4 + 720, v9);
  ++dword_7B2058;
  __dmb(0xBu);
  do
    v7 = __ldrex(&dword_3D9774[3]);
  while ( __strex(v7 + 1, &dword_3D9774[3]) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[4]);
  if ( v2 )
  {
    rglString::~rglString(v2);
    operator delete(v2);
  }
  if ( a1 )
    operator delete[](a1);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
