/*
 * func-name: _ZN5Agent20check_update_weaponsEv
 * func-address: 0x77998
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x59e48, 0x5a020, 0x708c8
 */

int __fastcall Agent::check_update_weapons(Agent *this)
{
  int result; // r0
  int v3; // r6
  int v4; // r7
  int *v5; // r9
  int v6; // [sp+0h] [bp-70h] BYREF
  bool v7; // [sp+7h] [bp-69h] BYREF
  int v8; // [sp+8h] [bp-68h] BYREF
  int v9; // [sp+Ch] [bp-64h] BYREF
  int v10; // [sp+10h] [bp-60h] BYREF
  bool v11; // [sp+17h] [bp-59h] BYREF
  int v12; // [sp+18h] [bp-58h] BYREF
  int v13; // [sp+1Ch] [bp-54h] BYREF
  int v14; // [sp+20h] [bp-50h] BYREF
  bool v15; // [sp+27h] [bp-49h] BYREF
  int v16; // [sp+28h] [bp-48h] BYREF
  int v17; // [sp+2Ch] [bp-44h] BYREF
  int v18; // [sp+30h] [bp-40h] BYREF
  bool v19; // [sp+37h] [bp-39h] BYREF
  int v20; // [sp+38h] [bp-38h] BYREF
  int v21; // [sp+3Ch] [bp-34h] BYREF
  int v22; // [sp+40h] [bp-30h] BYREF
  int v23; // [sp+44h] [bp-2Ch] BYREF
  int v24; // [sp+48h] [bp-28h] BYREF
  int v25; // [sp+4Ch] [bp-24h] BYREF

  result = 24224;
  v3 = 0;
  v5 = (int *)((char *)this + 24224);
  v4 = *((_DWORD *)this + 6056);
  if ( (v4 & 0x200) != 0 )
  {
    result = *((_DWORD *)this + 304);
    if ( result >= 0 )
    {
      v25 = 0;
      v24 = -1;
      result = Agent::set_wielded_item(this, &v25, &v24);
      v4 = *v5;
      v3 = 1;
    }
  }
  if ( (v4 & 0x400) != 0 )
  {
    result = *((_DWORD *)this + 305);
    if ( result >= 0 )
    {
      v3 = 1;
      v22 = -1;
      v23 = 1;
      result = Agent::set_wielded_item(this, &v23, &v22);
      v4 = *v5;
    }
  }
  if ( (v4 & 0x1E0) == 0 )
    goto LABEL_20;
  if ( (v4 & 0x20) != 0 )
  {
    v20 = 0;
    v19 = *((_DWORD *)this + 304) >= 0;
    result = Agent::get_weapon_wield_index(this, &v20, &v19);
    v21 = result;
    if ( result >= 0 )
    {
      v18 = 0;
      result = Agent::set_wielded_item(this, &v21, &v18);
      v4 = *v5;
      v3 = 1;
    }
  }
  if ( (v4 & 0x40) != 0 )
  {
    v16 = 1;
    v15 = *((_DWORD *)this + 304) >= 0;
    result = Agent::get_weapon_wield_index(this, &v16, &v15);
    v17 = result;
    if ( result >= 0 )
    {
      v14 = 1;
      result = Agent::set_wielded_item(this, &v17, &v14);
      v4 = *v5;
      v3 = 1;
    }
  }
  if ( (v4 & 0x80) != 0 )
  {
    v12 = 2;
    v11 = *((_DWORD *)this + 304) >= 0;
    result = Agent::get_weapon_wield_index(this, &v12, &v11);
    v13 = result;
    if ( result >= 0 )
    {
      v10 = 2;
      result = Agent::set_wielded_item(this, &v13, &v10);
      v4 = *v5;
      v3 = 1;
    }
  }
  if ( (v4 & 0x100) != 0
    && (v8 = 3,
        v7 = *((_DWORD *)this + 304) >= 0,
        result = Agent::get_weapon_wield_index(this, &v8, &v7),
        v9 = result,
        result >= 0) )
  {
    v6 = 3;
    Agent::set_wielded_item(this, &v9, &v6);
  }
  else
  {
LABEL_20:
    if ( v3 != 1 )
      return result;
  }
  return Agent::update_weapons(this);
}
