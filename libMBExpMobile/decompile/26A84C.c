/*
 * func-name: _ZN12Group_windowD0Ev
 * func-address: 0x26a84c
 * export-type: decompile
 * callers: none
 * callees: 0x26a77c, 0x352e0c
 */

void __fastcall Group_window::~Group_window(Group_window *this)
{
  Group_window::~Group_window(this);
  operator delete(this);
}
