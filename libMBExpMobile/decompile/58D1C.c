/*
 * func-name: _ZNK5Agent16get_wielded_itemERKi
 * func-address: 0x58d1c
 * export-type: decompile
 * callers: 0xc6864, 0xd4dd0, 0xeeba0, 0x1555e0, 0x229d28, 0x22c5e8, 0x2caed8
 * callees: none
 */

int __fastcall Agent::get_wielded_item(Agent *this, const int *a2)
{
  return *((_DWORD *)this + *a2 + 304);
}
