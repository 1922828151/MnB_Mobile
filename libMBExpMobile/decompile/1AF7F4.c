/*
 * func-name: _ZN5PartyD0Ev
 * func-address: 0x1af7f4
 * export-type: decompile
 * callers: none
 * callees: 0x1af754, 0x352e0c
 */

void __fastcall Party::~Party(Party *this)
{
  Party::~Party(this);
  operator delete(this);
}
