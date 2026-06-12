/*
 * func-name: _ZNK5Agent10is_neutralERKS_
 * func-address: 0x5a654
 * export-type: decompile
 * callers: none
 * callees: 0x559d8, 0x5a490
 */

int __fastcall Agent::is_neutral(Agent *this, const Agent *a2)
{
  _BOOL4 is_enemy; // r1
  int result; // r0

  is_enemy = Agent::is_enemy(this, a2);
  result = 0;
  if ( !is_enemy )
    return Agent::is_friend(this, a2) ^ 1;
  return result;
}
