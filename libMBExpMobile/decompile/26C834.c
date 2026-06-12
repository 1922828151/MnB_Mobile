/*
 * func-name: _ZN15Face_gen_window10deactivateEv
 * func-address: 0x26c834
 * export-type: decompile
 * callers: none
 * callees: 0x121220, 0x129ce4, 0x21da90, 0x352e0c
 */

void __fastcall Face_gen_window::deactivate(Face_gen_window *this)
{
  rglScene *v2; // r4

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  rglWidget_gamepad_controller::clear((Face_gen_window *)((char *)this + 320));
  v2 = (rglScene *)*((_DWORD *)this + 191);
  if ( v2 )
  {
    rglScene::~rglScene(v2);
    operator delete(v2);
  }
}
