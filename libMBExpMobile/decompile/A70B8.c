/*
 * func-name: _ZN5Agent20set_item_0_id_clientERKi
 * func-address: 0xa70b8
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa70dc
 */

int __fastcall Agent::set_item_0_id_client(Agent *this, const int *a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 0;
  return Agent::set_item_id_aux(this, &v3, a2);
}
