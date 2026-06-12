/*
 * func-name: _ZNSt8bad_castD2Ev
 * func-address: 0x391f44
 * export-type: decompile
 * callers: 0x3890fc, 0x391f78, 0x39aa10
 * callees: 0x390f14
 */

void __fastcall std::bad_cast::~bad_cast(std::bad_cast *this)
{
  *(_DWORD *)this = off_3D6940;
  std::exception::~exception(this);
}
