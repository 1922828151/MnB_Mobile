/*
 * func-name: _ZN5Agent30refresh_meshes_and_encumbranceEv
 * func-address: 0x9b558
 * export-type: decompile
 * callers: 0xeeba0, 0x1555e0, 0x229d28, 0x2b50d8
 * callees: 0x75e04, 0xa7b3c, 0xe6180, 0xea630
 */

int __fastcall Agent::refresh_meshes_and_encumbrance(Agent *this)
{
  unsigned int *v2; // r6
  int result; // r0
  int *v4; // [sp+Ch] [bp-24h]
  const int *v5; // [sp+18h] [bp-18h]

  v2 = (unsigned int *)((char *)this + 1124);
  Mission::equip_agent_entity(
    *((Mission **)this + 318),
    (Agent *)((char *)this + 40),
    (const int *)this + 162,
    (const int *)this + 166,
    (const int *)this + 163,
    (Agent *)((char *)this + 948),
    (rglMeta_mesh **)this + 313,
    (int *)this + 281,
    (Agent *)((char *)this + 8),
    (const int *)this + 14,
    v5);
  Mission::equip_agent_entity_weapons(
    *((Mission **)this + 318),
    *((rglStrategic_entity **)this + 10),
    *((_DWORD *)this + 162),
    (int)this + 948,
    (rglMeta_mesh **)this + 234,
    v2,
    *((const Item **)this + 2),
    (int)v4);
  Agent::set_hand_pose(this, 0, 20);
  Agent::set_hand_pose(this, 1, 20);
  result = Agent::calculate_encumberance(this);
  *((_DWORD *)this + 316) = result;
  return result;
}
