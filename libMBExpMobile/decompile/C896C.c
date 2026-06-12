/*
 * func-name: _ZN14Combat_message19init_combat_messageERKiS1_S1_
 * func-address: 0xc896c
 * export-type: decompile
 * callers: 0x79104, 0xb7998, 0xeda04
 * callees: none
 */

_DWORD *__fastcall Combat_message::init_combat_message(_DWORD *this, const int *a2, const int *a3, const int *a4)
{
  *this = *a2;
  this[1] = *a3;
  this[2] = *a4;
  return this;
}
