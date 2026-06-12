/*
 * func-name: _Z16rgl_begin_threadPFPvS_EjS_
 * func-address: 0x1ceb04
 * export-type: decompile
 * callers: 0xcb688, 0x142330, 0x143770, 0x144628, 0x1555e0, 0x256f38
 * callees: 0x51964
 */

pthread_t __fastcall rgl_begin_thread(void *(*start_routine)(void *), unsigned int a2, void *arg)
{
  pthread_t newthread; // [sp+4h] [bp-Ch] BYREF

  pthread_create(&newthread, 0, start_routine, arg);
  return newthread;
}
