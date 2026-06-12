/*
 * func-name: _ZN5Agent20set_item_1_id_clientERKi
 * func-address: 0xa72b4
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa70dc
 */

Mission *__fastcall Agent::set_item_1_id_client(Agent *this, Mission **a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 1;
  return Agent::set_item_id_aux(this, &v3, a2);
}
