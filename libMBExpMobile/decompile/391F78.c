/*
 * func-name: _ZNSt8bad_castD0Ev
 * func-address: 0x391f78
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x391f44
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  std::bad_cast::~bad_cast(this);
  operator delete(this);
}
