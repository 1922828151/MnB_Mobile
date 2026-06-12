/*
 * func-name: _ZN19Conversation_window10deactivateEv
 * func-address: 0x2af8c0
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int *__fastcall Conversation_window::deactivate(Conversation_window *this)
{
  int *result; // r0

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglWidget_gamepad_controller::clear((Conversation_window *)((char *)this + 320));
  result = rgl_keys;
  HIBYTE(word_4506AC) = 0;
  return result;
}
