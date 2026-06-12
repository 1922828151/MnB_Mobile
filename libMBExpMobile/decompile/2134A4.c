/*
 * func-name: _Z21rgl_post_warning_linePKcz
 * func-address: 0x2134a4
 * export-type: decompile
 * callers: 0x137400, 0x1cfc24, 0x1d1474, 0x1d2718, 0x1e9028, 0x1eb144, 0x1ebec4, 0x1f57ec, 0x1f6840, 0x1f7274, 0x1f8764, 0x1f87d8, 0x1f88c0, 0x1fd180, 0x2135dc, 0x213700, 0x21378c, 0x25b004, 0x271f74, 0x2db46c, 0x303cc8
 * callees: 0x512bc, 0x51730, 0x1ceaf8, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int rgl_post_warning_line(const char *format, ...)
{
  int v1; // r4
  int v2; // r0
  int v4; // [sp+4h] [bp-2C4h] BYREF
  _BYTE v5[144]; // [sp+8h] [bp-2C0h] BYREF
  va_list v6; // [sp+98h] [bp-230h]
  char s[512]; // [sp+9Ch] [bp-22Ch] BYREF
  va_list arg; // [sp+2BCh] [bp-Ch] BYREF

  va_start(arg, format);
  if ( rgl_dont_supress_initial_warnings )
  {
    va_copy(v6, arg);
    vsnprintf(s, 0x200u, format, arg);
    v1 = directx_thread_id;
    if ( v1 != rgl_get_thread_id() )
    {
      rglString::rglString((rglString *)v5, s);
      v4 = -65536;
      post_message_to_screen((const rglString *)v5, &v4);
      rglString::~rglString((rglString *)v5);
      v2 = (*(int (**)(void))(rgl_log + 16))();
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 16))(v2, s);
    }
  }
  return _stack_chk_guard;
}
