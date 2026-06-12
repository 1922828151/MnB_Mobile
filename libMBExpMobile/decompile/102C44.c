/*
 * func-name: _ZN7MissileD0Ev
 * func-address: 0x102c44
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c
 */

void __fastcall Missile::~Missile(Missile *this)
{
  operator delete(this);
}
