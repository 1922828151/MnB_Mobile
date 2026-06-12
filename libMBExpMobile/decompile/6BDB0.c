/*
 * func-name: _ZNK5Agent14get_attack_dirEi
 * func-address: 0x6bdb0
 * export-type: decompile
 * callers: 0x65324, 0x2caed8
 * callees: 0x516b8, 0x51cac, 0x80eb4, 0x81de8, 0x820a4
 */

unsigned int __fastcall Agent::get_attack_dir(Agent *this, int a2)
{
  int v4; // r8
  int v5; // r1
  char *v6; // r0
  int v7; // r0
  float v8; // s0
  float v9; // s6
  float v10; // s2
  float v11; // s4
  float v12; // s18
  float v13; // s16
  float v14; // r0
  float v15; // s0
  float v16; // s2
  unsigned int v17; // r1
  unsigned int v18; // r0
  int v19; // r10
  float v20; // s0
  int immediate_enemy; // r1
  bool v22; // zf
  unsigned int v23; // r7
  int v24; // r6
  int v26; // [sp+4h] [bp-3Ch]

  v4 = 0;
  v5 = *((_DWORD *)this + a2 + 304);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 8 * v5;
    v4 = 0;
    if ( *((int *)v6 + 281) >= 0 )
    {
      if ( !a2 || (v4 = 0, !*((_DWORD *)this + 308)) )
      {
        v7 = *((_DWORD *)v6 + 281);
        if ( v7 >= 0 )
        {
          if ( !*((_DWORD *)this + v5 + 309) || (*(_BYTE *)(item_kinds + 3120 * v7 + 3019) & 0x20) == 0 )
          {
LABEL_10:
            v4 = *(_DWORD *)(item_kinds + 3120 * v7 + 3024) & 0xFF000;
            goto LABEL_11;
          }
          ++v7;
        }
        v4 = 0;
        if ( v7 == -1 )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
  }
LABEL_11:
  if ( *((int *)this + 68) < 0 )
  {
    v17 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    vc_rand_seed = (int)&loc_269EC0 + v17 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v18 = HIWORD(vc_rand_seed) & 3;
    v19 = HIWORD(v17) & 3;
    if ( v19 == v18 )
      v18 = v19 ^ 3;
  }
  else
  {
    v8 = *((float *)this + 4);
    v9 = *((float *)this + 6050);
    v10 = *((float *)this + 5);
    v11 = *((float *)this + 6051);
    v12 = (float)(v9 * v8) + (float)(v10 * v11);
    v13 = (float)(v10 * v9) - (float)(v8 * v11);
    v14 = sqrtf((float)(v13 * v13) + (float)(v12 * v12));
    if ( v14 <= 0.0 )
    {
      v15 = 1.0;
      v16 = 0.0;
    }
    else
    {
      v15 = v12 / v14;
      v16 = v13 / v14;
    }
    v20 = atan2f(COERCE_FLOAT(LODWORD(v16) ^ 0x80000000), v15);
    v19 = 2;
    v18 = 0;
    if ( v20 < 0.0 )
      v19 = 1;
  }
  v26 = v18;
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
  {
    immediate_enemy = Agent::get_immediate_enemy(this);
    v22 = dword_451174 == 0;
    if ( !dword_451174 )
      v22 = immediate_enemy == -1;
    if ( !v22 )
      v19 = Agent::player_attack_dir(this, immediate_enemy);
  }
  v23 = 0;
  if ( !v4 )
  {
    if ( Agent::check_attack_dir_validity(this, a2, v19) )
    {
      return v19;
    }
    else
    {
      v23 = v26;
      v24 = 0;
      while ( !Agent::check_attack_dir_validity(this, a2, v23) )
      {
        ++v24;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v23 = HIWORD(vc_rand_seed) & 3;
        if ( v24 >= 10 )
        {
          v23 = 0;
          while ( Agent::check_attack_dir_validity(this, a2, v23) != 1 )
          {
            if ( (int)++v23 > 3 )
              return v19;
          }
          return v23;
        }
      }
    }
  }
  return v23;
}
