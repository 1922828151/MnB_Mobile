/*
 * func-name: _ZNSt9bad_allocD0Ev
 * func-address: 0x39161c
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x3915e8
 */

void __fastcall std::bad_alloc::~bad_alloc(std::bad_alloc *this)
{
  std::bad_alloc::~bad_alloc(this);
  operator delete(this);
}
