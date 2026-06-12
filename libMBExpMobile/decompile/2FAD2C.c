/*
 * func-name: _ZN16Inventory_window10deactivateEv
 * func-address: 0x2fad2c
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90
 */

int __fastcall Inventory_window::deactivate(Inventory_window *this)
{
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  *(_QWORD *)((char *)this + 2884) = 0;
  *(_QWORD *)((char *)this + 2892) = 0;
  *(_QWORD *)((char *)this + 2868) = 0;
  *(_QWORD *)((char *)this + 2876) = 0;
  *(_QWORD *)((char *)this + 2852) = 0;
  *(_QWORD *)((char *)this + 2860) = 0;
  *(_QWORD *)((char *)this + 2836) = 0;
  *(_QWORD *)((char *)this + 2844) = 0;
  *(_QWORD *)((char *)this + 2820) = 0;
  *(_QWORD *)((char *)this + 2828) = 0;
  return rglWidget_gamepad_controller::clear((Inventory_window *)((char *)this + 320));
}
