/*
 * func-name: _ZN5Agent33set_item_alternative_usage_clientERKiS1_
 * func-address: 0xa8aa8
 * export-type: decompile
 * callers: 0xa8f5c, 0xa8f80, 0xa8fa4, 0xa8fc8
 * callees: 0x5a020, 0x753c8, 0x75e04, 0x9b604, 0xa7b3c, 0xe6180, 0xea630
 */

int __fastcall Agent::set_item_alternative_usage_client(Agent *this, int *a2, const int *a3)
{
  int v4; // r8
  int v5; // r0
  char *v6; // r3
  int v7; // r7
  bool v8; // cc
  int result; // r0
  int v10; // r2
  int v11; // r1
  char *v12; // r3
  int v13; // r7
  bool v14; // cc
  int v15; // r1
  int v16; // r0
  char *v17; // r2
  int v18; // r3
  bool v19; // cc
  int *v20; // r1
  int *v21; // r2
  int *v22; // r1
  int *v23; // r2
  int v24; // r1
  int v25; // r0
  char *v26; // r2
  int v27; // r3
  bool v28; // cc
  int *v29; // r1
  int *v30; // r2
  int v31; // r1
  int v32; // r0
  char *v33; // r2
  int v34; // r3
  bool v35; // cc
  int *v36; // [sp+Ch] [bp-64h]
  int v37; // [sp+18h] [bp-58h] BYREF
  int v38; // [sp+1Ch] [bp-54h] BYREF
  int v39; // [sp+20h] [bp-50h] BYREF
  int v40; // [sp+24h] [bp-4Ch] BYREF
  int v41; // [sp+28h] [bp-48h] BYREF
  int v42; // [sp+2Ch] [bp-44h] BYREF
  int v43; // [sp+30h] [bp-40h] BYREF
  int v44; // [sp+34h] [bp-3Ch] BYREF
  int v45; // [sp+38h] [bp-38h] BYREF
  int v46; // [sp+3Ch] [bp-34h] BYREF
  int v47; // [sp+40h] [bp-30h] BYREF
  int v48; // [sp+44h] [bp-2Ch] BYREF
  int v49; // [sp+48h] [bp-28h] BYREF
  int v50; // [sp+4Ch] [bp-24h] BYREF
  int v51; // [sp+50h] [bp-20h] BYREF
  int v52; // [sp+54h] [bp-1Ch] BYREF

  v4 = -1;
  v5 = *((_DWORD *)this + 304);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 8 * v5;
    v7 = *((_DWORD *)v6 + 281);
    v8 = v7 < 0;
    if ( v7 >= 0 )
    {
      v4 = *((_DWORD *)v6 + 281);
      v8 = v4 < 0;
    }
    if ( !v8 && *((_DWORD *)this + v5 + 309) )
      v4 += (*(_DWORD *)(item_kinds + 3120 * v4 + 3016) >> 29) & 1;
  }
  *((_DWORD *)this + *a2 + 309) = *a3;
  result = *((_DWORD *)this + 318);
  if ( result )
  {
    v10 = *a2;
    if ( *a2 == *((_DWORD *)this + 304) )
    {
      v11 = -1;
      if ( v10 >= 0 )
      {
        v12 = (char *)this + 8 * v10;
        v13 = *((_DWORD *)v12 + 281);
        v14 = v13 < 0;
        if ( v13 >= 0 )
        {
          v11 = *((_DWORD *)v12 + 281);
          v14 = v11 < 0;
        }
        if ( !v14 && *((_DWORD *)this + v10 + 309) )
          v11 += (*(_DWORD *)(item_kinds + 3120 * v11 + 3016) >> 29) & 1;
      }
      if ( v4 != v11 )
      {
        Mission::equip_agent_entity(
          (Mission *)result,
          (Agent *)((char *)this + 40),
          (const int *)this + 162,
          (const int *)this + 166,
          (const int *)this + 163,
          (Agent *)((char *)this + 948),
          (rglMeta_mesh **)this + 313,
          (int *)this + 281,
          (Agent *)((char *)this + 8),
          (const int *)this + 14,
          (const int *)v37);
        Mission::equip_agent_entity_weapons(
          *((Mission **)this + 318),
          *((rglStrategic_entity **)this + 10),
          *((_DWORD *)this + 162),
          (int)this + 948,
          (rglMeta_mesh **)this + 234,
          (unsigned int *)this + 281,
          *((const Item **)this + 2),
          (int)v36);
        Agent::set_hand_pose(this, 0, 20);
        Agent::set_hand_pose(this, 1, 20);
        *((_DWORD *)this + 316) = Agent::calculate_encumberance(this);
        Agent::update_weapons(this);
        if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
          Mission::reset_first_third_person_view((Mission *)cur_mission);
        v15 = *((_DWORD *)this + 304);
        v16 = -1;
        if ( v15 >= 0 )
        {
          v17 = (char *)this + 8 * v15;
          v18 = *((_DWORD *)v17 + 281);
          v19 = v18 < 0;
          if ( v18 >= 0 )
          {
            v16 = *((_DWORD *)v17 + 281);
            v19 = v16 < 0;
          }
          if ( !v19 && *((_DWORD *)this + v15 + 309) )
            v16 += (*(_DWORD *)(item_kinds + 3120 * v16 + 3016) >> 29) & 1;
        }
        if ( (*(_BYTE *)(item_kinds + 3120 * v16 + 3021) & 0x20) != 0 )
        {
          *((_DWORD *)this + 5797) = 0;
          if ( (*((_DWORD *)this + 225) & 0xFFF) == 0x3C )
          {
            v20 = &v52;
            v52 = 1;
            v51 = -60;
            v21 = &v51;
          }
          else
          {
            v20 = &v50;
            v21 = &v49;
            v50 = 1;
            v49 = -12;
          }
          Agent::set_action_channel(this, v20, v21);
          v24 = *((_DWORD *)this + 304);
          v25 = -1;
          if ( v24 >= 0 )
          {
            v26 = (char *)this + 8 * v24;
            v27 = *((_DWORD *)v26 + 281);
            v28 = v27 < 0;
            if ( v27 >= 0 )
            {
              v25 = *((_DWORD *)v26 + 281);
              v28 = v25 < 0;
            }
            if ( !v28 && *((_DWORD *)this + v24 + 309) )
              v25 += (*(_DWORD *)(item_kinds + 3120 * v25 + 3016) >> 29) & 1;
          }
          if ( (*(_BYTE *)(item_kinds + 3120 * v25 + 3028) & 0x70) != 0 )
          {
            v29 = &v48;
            v48 = 1;
            v47 = 494;
            v30 = &v47;
          }
          else
          {
            v29 = &v46;
            v46 = 1;
            v45 = 464;
            v30 = &v45;
          }
        }
        else
        {
          result = *(unsigned __int8 *)(item_kinds + 3120 * v4 + 3021);
          if ( (result & 0x20) == 0 )
            return result;
          *((_DWORD *)this + 5797) = 0;
          if ( (*((_DWORD *)this + 225) & 0xFFF) == 0x3C )
          {
            v22 = &v44;
            v44 = 1;
            v43 = -60;
            v23 = &v43;
          }
          else
          {
            v22 = &v42;
            v23 = &v41;
            v42 = 1;
            v41 = -12;
          }
          Agent::set_action_channel(this, v22, v23);
          v31 = *((_DWORD *)this + 304);
          v32 = -1;
          if ( v31 >= 0 )
          {
            v33 = (char *)this + 8 * v31;
            v34 = *((_DWORD *)v33 + 281);
            v35 = v34 < 0;
            if ( v34 >= 0 )
            {
              v32 = *((_DWORD *)v33 + 281);
              v35 = v32 < 0;
            }
            if ( !v35 && *((_DWORD *)this + v31 + 309) )
              v32 += (*(_DWORD *)(item_kinds + 3120 * v32 + 3016) >> 29) & 1;
          }
          if ( (*(_BYTE *)(item_kinds + 3120 * v32 + 3028) & 0x70) != 0 )
          {
            v29 = &v40;
            v40 = 1;
            v39 = 495;
            v30 = &v39;
          }
          else
          {
            v29 = &v38;
            v30 = &v37;
            v38 = 1;
            v37 = 465;
          }
        }
        return Agent::set_action_channel(this, v29, v30);
      }
    }
  }
  return result;
}
