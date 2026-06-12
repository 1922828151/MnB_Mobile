/*
 * func-name: _ZN5Agent15set_item_id_auxERKiS1_
 * func-address: 0xa70dc
 * export-type: decompile
 * callers: 0xa70b8, 0xa72b4, 0xa72d8, 0xa72fc, 0x1555e0
 * callees: 0x59e48, 0x5a020, 0x75e04, 0x9b604, 0xa7b3c, 0xe6180, 0xea630
 */

Mission *__fastcall Agent::set_item_id_aux(Agent *this, const int *a2, Mission **a3)
{
  Mission *result; // r0
  char *v6; // r1
  Mission **v7; // r1
  Mission *v8; // t1
  int *v9; // r1
  const int *v10; // r2
  int v11; // r2
  Mission *v12; // r2
  int v13; // [sp+Ch] [bp-34h]
  int *v14; // [sp+18h] [bp-28h] BYREF
  int v15; // [sp+1Ch] [bp-24h] BYREF
  int v16; // [sp+20h] [bp-20h] BYREF
  int v17; // [sp+24h] [bp-1Ch] BYREF

  result = *a3;
  v6 = (char *)this + 8 * *a2;
  v8 = (Mission *)*((_DWORD *)v6 + 281);
  v7 = (Mission **)(v6 + 1124);
  if ( v8 == *a3 )
    return result;
  *v7 = result;
  if ( *a3 == (Mission *)-1 )
  {
    if ( *((_DWORD *)this + 304) == *a2 )
    {
      v9 = &v17;
      v17 = 0;
      v16 = -1;
      v10 = &v16;
    }
    else
    {
      if ( *((_DWORD *)this + 305) != *a2 )
        goto LABEL_8;
      v9 = &v15;
      v10 = (const int *)&v14;
      v15 = 1;
      v14 = (int *)-1;
    }
    Agent::set_wielded_item(this, v9, v10);
  }
LABEL_8:
  v11 = *((_DWORD *)this + 10);
  result = (Mission *)*((_DWORD *)this + 318);
  if ( result )
  {
    if ( !v11 )
    {
      v12 = (Mission *)*a2;
      if ( *((_DWORD *)this + 304) == *a2 )
      {
        *((_DWORD *)this + 306) = -1;
        v12 = (Mission *)*a2;
      }
      if ( *((Mission **)this + 305) == v12 )
        *((_DWORD *)this + 307) = -1;
      Mission::equip_agent_entity(
        result,
        (Agent *)((char *)this + 40),
        (const int *)this + 162,
        (const int *)this + 166,
        (const int *)this + 163,
        (Agent *)((char *)this + 948),
        (rglMeta_mesh **)this + 313,
        (int *)this + 281,
        (Agent *)((char *)this + 8),
        (const int *)this + 14,
        v14);
      Mission::equip_agent_entity_weapons(
        *((Mission **)this + 318),
        *((rglStrategic_entity **)this + 10),
        *((_DWORD *)this + 162),
        (int)this + 948,
        (rglMeta_mesh **)this + 234,
        (unsigned int *)this + 281,
        *((const Item **)this + 2),
        v13);
      Agent::set_hand_pose(this, 0, 20);
      Agent::set_hand_pose(this, 1, 20);
      *((_DWORD *)this + 316) = Agent::calculate_encumberance(this);
      Agent::update_weapons(this);
      result = (Mission *)cur_mission;
      if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
        return (Mission *)Mission::reset_first_third_person_view((Mission *)cur_mission);
    }
  }
  else if ( !v11 )
  {
    result = (Mission *)*a2;
    if ( *((_DWORD *)this + 2 * *a2 + 281) == -1 )
    {
      result = (Mission *)*((_DWORD *)this + (_DWORD)result + 246);
      if ( result )
        *((_DWORD *)result + 46) = 0;
    }
  }
  return result;
}
