/*
 * func-name: sub_37678C
 * func-address: 0x37678c
 * export-type: decompile
 * callers: none
 * callees: 0x512f8, 0x375cb8
 */

void __noreturn sub_37678C()
{
  if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_2787A88) )
    sub_375CB8();
  JUMPOUT(0x37675C);
}
