/*
 * func-name: _ZN13Yes_no_window10deactivateEv
 * func-address: 0x31b5d4
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4
 */

int __fastcall Yes_no_window::deactivate(Yes_no_window *this)
{
  dword_3E6194 = 0;
  byte_7B9359 = 0;
  byte_3EA911 = 1;
  return rglWidget_gamepad_controller::clear((Yes_no_window *)((char *)this + 320));
}
