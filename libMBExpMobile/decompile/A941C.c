/*
 * func-name: _ZN5Agent14sheath_weaponsEv
 * func-address: 0xa941c
 * export-type: decompile
 * callers: none
 * callees: 0x59e48, 0x5a020
 */

int __fastcall Agent::sheath_weapons(Agent *this)
{
  int v3; // [sp+0h] [bp-20h] BYREF
  int v4; // [sp+4h] [bp-1Ch] BYREF
  int v5; // [sp+8h] [bp-18h] BYREF
  int v6; // [sp+Ch] [bp-14h] BYREF

  v6 = 0;
  v5 = -1;
  Agent::set_wielded_item(this, &v6, &v5);
  v4 = 1;
  v3 = -1;
  Agent::set_wielded_item(this, &v4, &v3);
  return Agent::update_weapons(this);
}
