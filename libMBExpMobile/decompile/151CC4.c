/*
 * func-name: _ZN15Network_manager10disconnectEv
 * func-address: 0x151cc4
 * export-type: decompile
 * callers: 0xc37ac, 0x2c3f78
 * callees: none
 */

int __fastcall Network_manager::disconnect(int this)
{
  *(_BYTE *)(this + 81) = 0;
  return this;
}
