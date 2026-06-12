/*
 * func-name: _ZN16Character_window10deactivateEv
 * func-address: 0x2b5458
 * export-type: decompile
 * callers: none
 * callees: 0x121220, 0x129ce4, 0x21da90, 0x352e0c
 */

int __fastcall Character_window::deactivate(Character_window *this)
{
  int result; // r0
  void *v3; // r5

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  result = rglWidget_gamepad_controller::clear((Character_window *)((char *)this + 320));
  v3 = (void *)*((_DWORD *)this + 284);
  if ( v3 )
  {
    rglScene::~rglScene(*((rglScene **)this + 284));
    operator delete(v3);
    result = 0;
    *((_DWORD *)this + 284) = 0;
  }
  return result;
}
