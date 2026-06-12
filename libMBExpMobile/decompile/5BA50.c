/*
 * func-name: _ZN5Agent20select_ranged_targetEv
 * func-address: 0x5ba50
 * export-type: decompile
 * callers: 0x55bb4, 0x5fe0c, 0x65324
 * callees: 0x516b8, 0x559d8, 0x5bfb0
 */

int __fastcall Agent::select_ranged_target(Agent *this)
{
  int v2; // r7
  int v3; // r0
  int v4; // r12
  bool v5; // cc
  int v6; // r0
  float v7; // r0
  float v8; // s2
  float v9; // s8
  float v10; // s6
  int v11; // r0
  Agent *v12; // r10
  int v13; // r1
  char *v14; // r2
  _DWORD *v15; // r8
  unsigned int v16; // r9
  float v17; // r0
  float v18; // s0
  signed int v19; // r1
  float v20; // s6
  float *v21; // r2
  int v22; // r0
  float v23; // s0
  int v24; // r2
  float *v25; // r1
  int v26; // r4
  Agent *v27; // r9
  int v28; // r8
  unsigned int i; // r7
  int v30; // r4
  int v31; // r5
  float v32; // s16
  int v33; // r1
  int v34; // r6
  int v35; // r0
  bool v36; // zf
  float v37; // s6
  float v38; // s4
  float v39; // s2
  int v41; // [sp+8h] [bp-D0h]
  int v42; // [sp+Ch] [bp-CCh] BYREF
  float v43[17]; // [sp+10h] [bp-C8h] BYREF
  _DWORD v44[33]; // [sp+54h] [bp-84h]

  v2 = 0;
  v3 = *((_DWORD *)this + 383);
  v4 = cur_mission;
  v5 = v3 <= 0;
  if ( v3 >= 0 )
    v5 = *(_DWORD *)(cur_mission + 8) <= v3;
  if ( !v5 )
  {
    v6 = 24240 * (v3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v6 + 4) )
    {
      v7 = sqrtf(
             (float)((float)((float)(*((float *)this + 16) - *(float *)(v6 + 64))
                           * (float)(*((float *)this + 16) - *(float *)(v6 + 64)))
                   + (float)((float)(*((float *)this + 17) - *(float *)(v6 + 68))
                           * (float)(*((float *)this + 17) - *(float *)(v6 + 68))))
           + (float)((float)(*((float *)this + 18) - *(float *)(v6 + 72))
                   * (float)(*((float *)this + 18) - *(float *)(v6 + 72))));
      v4 = cur_mission;
      v8 = 100.0;
      v2 = 1;
      v9 = 1.0
         / (float)((float)*(int *)(24240 * (*((_DWORD *)this + 383) & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                             + ((*((_DWORD *)this + 383) >> 2) & 0x3FFFFFFC))
                                 + 23176)
                 + 7.0);
      v10 = (float)(((((unsigned int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3) >> 16)
                   & 0x7FFF)
                  % 0x3DC9)
          / 15817.0;
      if ( (float)(100.0 / (float)(v7 + 0.5)) < 100.0 )
        v8 = 100.0 / (float)(v7 + 0.5);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v44[0] = *((_DWORD *)this + 383);
      v43[0] = (float)((float)(v8 * v9) * (float)((float)(v10 * 0.2) + 1.0)) * 1.35;
    }
  }
  v42 = -1;
  v11 = *((_DWORD *)this + 5760);
  v12 = this;
  if ( v11 >= 1 )
  {
    v13 = 0;
    do
    {
      v41 = v13;
      v14 = (char *)this + 48 * v13;
      v15 = v14 + 22292;
      v16 = *((_DWORD *)v14 + 5573);
      if ( *(_DWORD *)(24240 * (v16 & 0xF) + *(_DWORD *)(*(_DWORD *)(v4 + 24) + ((v16 >> 2) & 0x3FFFFFFC)) + 48) == 1 )
      {
        v17 = sqrtf(*((float *)v14 + 5574));
        v4 = cur_mission;
        v18 = 100.0;
        v19 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0x3DC9;
        v20 = 1.0
            / (float)((float)*(int *)(24240 * (*v15 & 0xF)
                                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v15 >> 2) & 0x3FFFFFFC))
                                    + 23176)
                    + 7.0);
        if ( (float)(100.0 / (float)(v17 + 0.5)) < 100.0 )
          v18 = 100.0 / (float)(v17 + 0.5);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v21 = v43;
        v22 = 0;
        v23 = (float)(v18 * v20) * (float)((float)((float)((float)v19 / 15817.0) * 0.2) + 1.0);
        if ( v16 == *((_DWORD *)this + 383) )
          v23 = v23 * 1.35;
        if ( v2 > 0 )
        {
          do
          {
            if ( *v21 <= v23 )
              break;
            ++v22;
            ++v21;
          }
          while ( v22 < v2 );
        }
        if ( v2 > v22 )
        {
          v24 = v2;
          v25 = &v43[v2];
          do
          {
            v44[v24] = LODWORD(v43[v24 + 16]);
            --v24;
            *v25 = *(v25 - 1);
            --v25;
          }
          while ( v24 > v22 );
        }
        v44[v22] = v16;
        ++v2;
        v43[v22] = v23;
        v11 = *((_DWORD *)this + 5760);
      }
      v13 = v41 + 1;
    }
    while ( v41 + 1 < v11 );
  }
  if ( v2 <= 0 )
  {
    v28 = -1;
    v27 = this;
LABEL_30:
    i = 0;
    v30 = *(_DWORD *)(cur_mission + 4);
    if ( v30 >= 1 )
    {
      for ( i = 0; (int)i < v30; ++i )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i < v30 )
    {
      v31 = *(_DWORD *)(cur_mission + 24);
      v32 = 1000000000.0;
LABEL_36:
      v33 = *(_DWORD *)(v31 + ((i >> 2) & 0x3FFFFFFC));
      v34 = 24240 * (i & 0xF) + v33;
      v35 = *(_DWORD *)(v34 + 48);
      v36 = v35 == 1;
      if ( v35 == 1 )
        v36 = *(_DWORD *)(v34 + 40) == 0;
      if ( v36 && i != *((_DWORD *)v27 + 2) && Agent::is_enemy(v27, (_DWORD *)(24240 * (i & 0xF) + v33)) )
      {
        v37 = *(float *)(v34 + 64);
        v38 = (float)(*(float *)(v34 + 68) - *((float *)v27 + 17))
            * (float)(*(float *)(v34 + 68) - *((float *)v27 + 17));
        v39 = (float)(*(float *)(v34 + 72) - *((float *)v27 + 18))
            * (float)(*(float *)(v34 + 72) - *((float *)v27 + 18));
        if ( (float)((float)((float)((float)(v37 - *((float *)v27 + 16)) * (float)(v37 - *((float *)v27 + 16))) + v38)
                   + v39) < v32 )
        {
          v32 = (float)((float)((float)(v37 - *((float *)v27 + 16)) * (float)(v37 - *((float *)v27 + 16))) + v38) + v39;
          v28 = i;
        }
      }
      while ( (int)++i < v30 )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v31 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_36;
      }
    }
    return v28;
  }
  v26 = 0;
  v27 = v12;
  while ( 1 )
  {
    v28 = v44[v26];
    if ( Agent::ai_target_clear(v12, v28, &v42) )
      break;
    if ( ++v26 >= v2 )
    {
      v28 = -1;
      goto LABEL_30;
    }
  }
  if ( v28 < 0 )
    goto LABEL_30;
  return v28;
}
