/*
 * func-name: _ZN5Agent24set_next_action_1_clientERKi
 * func-address: 0xa8730
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa8248
 */

int __fastcall Agent::set_next_action_1_client(Agent *this, int *a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 1;
  return Agent::set_next_action_client((int)this, &v3, a2);
}
