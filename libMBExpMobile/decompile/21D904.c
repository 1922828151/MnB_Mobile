/*
 * func-name: _ZN17rglWindow_manager4initEv
 * func-address: 0x21d904
 * export-type: decompile
 * callers: 0x122c38, 0x25799c
 * callees: 0x21d934
 */

void *__fastcall rglWindow_manager::init(rglWindow_manager *this)
{
  void *result; // r0

  rglWindow_manager::init_message_lines(this);
  result = &basic_game;
  byte_7B9358 = 1;
  return result;
}
