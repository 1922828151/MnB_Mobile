/*
 * func-name: _ZN5Agent28set_item_1_item_flags_clientERKi
 * func-address: 0xa769c
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa7344
 */

unsigned int __fastcall Agent::set_item_1_item_flags_client(Agent *this, unsigned int *a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 1;
  return Agent::set_item_flags_aux(this, &v3, a2);
}
