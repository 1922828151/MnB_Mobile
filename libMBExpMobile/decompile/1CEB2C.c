/*
 * func-name: _Z24rgl_wait_for_thread_exitl
 * func-address: 0x1ceb2c
 * export-type: decompile
 * callers: 0x2505ac, 0x259078
 * callees: 0x51298, 0x51934
 */

int __fastcall rgl_wait_for_thread_exit(pthread_t a1)
{
  pthread_join(a1, 0);
  return usleep(0x2710u);
}
