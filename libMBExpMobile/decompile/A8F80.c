/*
 * func-name: _ZN5Agent35set_item_alternative_usage_1_clientERKi
 * func-address: 0xa8f80
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa8aa8
 */

int __fastcall Agent::set_item_alternative_usage_1_client(Agent *this, const int *a2)
{
  int v3; // [sp+4h] [bp-Ch] BYREF

  v3 = 1;
  return Agent::set_item_alternative_usage_client(this, &v3, a2);
}
