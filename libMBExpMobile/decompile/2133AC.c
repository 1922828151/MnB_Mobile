/*
 * func-name: _Z11rgl_warningPKcz
 * func-address: 0x2133ac
 * export-type: decompile
 * callers: 0xcda1c, 0x1be624, 0x1db38c, 0x1e3014, 0x1e31c4, 0x1e3278, 0x1f42e4, 0x1f4d50, 0x1f6840, 0x1f75d4, 0x1f7cb4, 0x1f884c, 0x1ffe78, 0x20b97c, 0x233f84, 0x2489a4, 0x24feec, 0x307b2c, 0x308d3c, 0x30e76c, 0x317bfc, 0x318fdc
 * callees: 0x512bc, 0x514d8, 0x51730, 0x21a994
 */

int rgl_warning(const char *a1, ...)
{
  char v2; // r6
  int v3; // r0
  char s[512]; // [sp+4h] [bp-234h] BYREF
  va_list arg; // [sp+22Ch] [bp-Ch] BYREF

  va_start(arg, a1);
  v2 = byte_3E6C48;
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, 1);
  vsnprintf(s, 0x200u, a1, arg);
  _android_log_print();
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, v2);
  v3 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\nrgl_warning: ");
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v3 + 16))(v3, s);
  return _stack_chk_guard;
}
