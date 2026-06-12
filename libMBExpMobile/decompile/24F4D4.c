/*
 * func-name: _Z22post_message_to_screenRK9rglStringRKi
 * func-address: 0x24f4d4
 * export-type: decompile
 * callers: 0xb7998, 0xe34fc, 0x155208, 0x1553fc, 0x1555e0, 0x196410, 0x196718, 0x196858, 0x19704c, 0x1ae3a8, 0x2134a4
 * callees: 0x21ada0
 */

int __fastcall post_message_to_screen(const rglString *a1, const int *a2)
{
  bool v3; // [sp+7h] [bp-9h] BYREF

  v3 = 0;
  return rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, a1, a2, &v3);
}
