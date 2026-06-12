/*
 * func-name: _ZN16Selection_windowD0Ev
 * func-address: 0x31ac38
 * export-type: decompile
 * callers: none
 * callees: 0x31ab74, 0x352e0c
 */

void __fastcall Selection_window::~Selection_window(Selection_window *this)
{
  Selection_window::~Selection_window(this);
  operator delete(this);
}
