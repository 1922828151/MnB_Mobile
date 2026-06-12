/*
 * func-name: _ZNSt9bad_allocD2Ev
 * func-address: 0x3915e8
 * export-type: decompile
 * callers: 0x352b90, 0x3890b0, 0x39161c
 * callees: 0x390f14
 */

void __fastcall std::bad_alloc::~bad_alloc(std::bad_alloc *this)
{
  *(_DWORD *)this = off_3D68B8;
  std::exception::~exception(this);
}
