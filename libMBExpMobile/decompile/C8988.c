/*
 * func-name: _ZN14Combat_message17add_message_valueERKi
 * func-address: 0xc8988
 * export-type: decompile
 * callers: 0x7b8a4, 0xb7998, 0xeda04
 * callees: none
 */

int __fastcall Combat_message::add_message_value(int this, const int *a2)
{
  *(_DWORD *)(this + 4 * (*(_DWORD *)(this + 140))++ + 12) = *a2;
  return this;
}
