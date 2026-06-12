/*
 * func-name: _ZN5Agent24set_next_action_0_clientERKi
 * func-address: 0xa8224
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa8248
 */

int __fastcall Agent::set_next_action_0_client(Agent *this, const int *a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 0;
  return Agent::set_next_action_client(this, &v3, a2);
}
