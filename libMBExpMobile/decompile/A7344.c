/*
 * func-name: _ZN5Agent18set_item_flags_auxERKiS1_
 * func-address: 0xa7344
 * export-type: decompile
 * callers: 0xa7320, 0xa769c, 0xa76c0, 0xa76e4, 0x1555e0
 * callees: 0x513d0, 0x74a64, 0x75e04, 0x9b604, 0xa7b3c, 0xe6180, 0xea630
 */

unsigned int __fastcall Agent::set_item_flags_aux(Agent *this, const int *a2, unsigned int *a3)
{
  char *v5; // r6
  int v6; // r7
  unsigned int *v7; // r6
  unsigned int v8; // r8
  unsigned int v9; // t1
  unsigned int v10; // r2
  int v11; // r9
  int v12; // r5
  int v13; // r0
  float v14; // r0
  float v15; // s0
  int v16; // r0
  unsigned int result; // r0
  unsigned int v18; // r1
  unsigned int v19; // r10
  int v20; // r1
  int v21; // r8
  int v22; // r5
  float v23; // r0
  float v24; // s0
  int v25; // r0
  int *v26; // [sp+Ch] [bp-4Ch]
  const int *v27; // [sp+18h] [bp-40h]
  int *v28; // [sp+1Ch] [bp-3Ch]
  unsigned int v29; // [sp+20h] [bp-38h]
  int v30; // [sp+24h] [bp-34h]

  v5 = (char *)this + 8 * *a2;
  v6 = *((_DWORD *)v5 + 281);
  v28 = (int *)(v5 + 1124);
  if ( v6 < 0 )
  {
    result = *a3;
    *((_DWORD *)v5 + 282) = *a3;
  }
  else
  {
    v9 = *((_DWORD *)v5 + 282);
    v7 = (unsigned int *)(v5 + 1128);
    v8 = v9;
    v30 = (unsigned __int16)v9;
    v29 = HIBYTE(v9);
    v10 = *(unsigned __int8 *)(item_kinds + 3120 * v6 + 3016) - 5;
    if ( v10 >= 0xE )
    {
      result = *a3;
      *v7 = *a3;
      v18 = HIBYTE(result);
    }
    else
    {
      if ( ((0x2023u >> v10) & 1) != 0 && *((_DWORD *)this + *a2 + 254) )
      {
        v11 = 0;
        v12 = *(_DWORD *)(item_kinds + 3120 * v6 + 3084);
        v13 = 0;
        if ( v12 )
        {
          if ( (v8 & 0xFF000000) == 0x2A000000 )
          {
            v14 = floorf((float)v12 * 0.13);
            v15 = (float)((float)v12 * 0.13) - v14;
            v16 = (int)v14;
            if ( v15 > 0.5 )
              ++v16;
            if ( v16 < 1 )
              v16 = 1;
            v13 = v16 + v12;
          }
          else
          {
            v13 = *(_DWORD *)(item_kinds + 3120 * v6 + 3084);
          }
        }
        v19 = *a3;
        *v7 = *a3;
        v20 = item_kinds + 3120 * v6;
        v21 = v13 - (unsigned __int8)v8;
        v22 = *(_DWORD *)(v20 + 3084);
        if ( v22 )
        {
          if ( (v19 & 0xFF000000) == 0x2A000000 )
          {
            v23 = floorf((float)v22 * 0.13);
            v24 = (float)((float)v22 * 0.13) - v23;
            v25 = (int)v23;
            if ( v24 > 0.5 )
              ++v25;
            if ( v25 < 1 )
              v25 = 1;
            v11 = v25 + v22;
          }
          else
          {
            v11 = *(_DWORD *)(v20 + 3084);
          }
        }
        if ( v21 != v11 - (unsigned __int8)v19 )
        {
          Agent::update_quiver_meshes(this);
          v6 = *v28;
        }
      }
      result = *a3;
      v18 = 0;
      *v7 = *a3;
      if ( v6 >= 0 )
        v18 = HIBYTE(result);
    }
    if ( v29 != v18
      || *(_BYTE *)(item_kinds + 3120 * v6 + 3016) == 7 && (result = (unsigned __int16)result == 0, (v30 == 0) ^ result) )
    {
      result = *((_DWORD *)this + 10);
      if ( !result )
      {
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
          v27);
        Mission::equip_agent_entity_weapons(
          *((Mission **)this + 318),
          *((rglStrategic_entity **)this + 10),
          *((_DWORD *)this + 162),
          (int)this + 948,
          (rglMeta_mesh **)this + 234,
          (unsigned int *)this + 281,
          *((const Item **)this + 2),
          (int)v26);
        Agent::set_hand_pose(this, 0, 20);
        Agent::set_hand_pose(this, 1, 20);
        *((_DWORD *)this + 316) = Agent::calculate_encumberance(this);
        result = cur_mission;
        if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          return Mission::reset_first_third_person_view((Mission *)cur_mission);
      }
    }
  }
  return result;
}
