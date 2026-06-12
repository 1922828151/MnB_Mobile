/*
 * func-name: _ZN5Agent16try_equip_weaponERKi
 * func-address: 0x70a44
 * export-type: decompile
 * callers: 0x1555e0, 0x2caed8
 * callees: 0x708c8, 0x70b00
 */

int __fastcall Agent::try_equip_weapon(Agent *this, int *a2)
{
  int v3; // r0
  int v4; // r5
  bool v5; // zf
  int weapon_wield_index; // r0
  bool v8; // [sp+3h] [bp-1Dh] BYREF
  int v9; // [sp+4h] [bp-1Ch] BYREF
  int v10; // [sp+8h] [bp-18h] BYREF
  int v11; // [sp+Ch] [bp-14h]

  v3 = *((_DWORD *)this + 304);
  v10 = v3;
  v11 = *((_DWORD *)this + 305);
  v4 = *a2;
  v5 = v11 == *a2;
  if ( v11 == *a2 )
    v5 = *((_DWORD *)this + 308) == 0;
  if ( v5 )
  {
    v11 = -1;
  }
  else if ( v3 != v4 && *((int *)this + 2 * v4 + 281) >= 0 )
  {
    v8 = v3 >= 0;
    v9 = v4;
    weapon_wield_index = Agent::get_weapon_wield_index(this, &v9, &v8);
    if ( weapon_wield_index >= 0 )
    {
      *(&v10 + weapon_wield_index) = v4;
      if ( weapon_wield_index )
      {
        if ( v10 >= 0 && *((_DWORD *)this + 308) )
          v10 = -1;
      }
    }
  }
  return Agent::update_weapons_if_necessary(this, &v10);
}
