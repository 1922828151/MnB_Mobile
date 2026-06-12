/*
 * func-name: _Z12rgl_sv_errorPKcz
 * func-address: 0x2132fc
 * export-type: decompile
 * callers: none
 * callees: 0x50d40, 0x50d4c, 0x51184, 0x514d8, 0x51730, 0x10c434, 0x21a994
 */

void __noreturn rgl_sv_error(Agent *a1, const char *a2, ...)
{
  char v3[512]; // [sp+0h] [bp-228h] BYREF
  va_list v4; // [sp+200h] [bp-28h]
  va_list arg; // [sp+220h] [bp-8h] BYREF

  va_start(arg, a2);
  Agent::Agent(a1);
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, 1);
  va_copy(v4, arg);
  vsnprintf(v3, 0x200u, a2, arg);
  _android_log_print();
  printf("Error: %s", v3);
  fflush((FILE *)((char *)&_sF + 84));
  exit(-1);
}
