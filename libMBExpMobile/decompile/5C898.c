/*
 * func-name: _ZN5Agent19select_melee_targetEv
 * func-address: 0x5c898
 * export-type: decompile
 * callers: 0x55bb4, 0x5fe0c
 * callees: 0x516b8, 0x559d8
 */

int __fastcall Agent::select_melee_target(Agent *this)
{
  int v2; // r11
  _DWORD *v3; // r8
  int *v4; // r7
  float v5; // s16
  int v6; // r0
  int v7; // r6
  bool v8; // zf
  float v9; // s0
  int v10; // r1
  float v11; // r0
  int v12; // r1
  float v13; // s2
  float v14; // s0
  _DWORD *v15; // r2
  int v16; // r4
  int v17; // r3
  int v18; // r5
  bool v19; // cc
  unsigned int v20; // r3
  int v21; // r3
  int v22; // r5
  bool v23; // zf
  unsigned int v24; // r2
  float v25; // s0
  unsigned int i; // r5
  int v27; // r7
  int v28; // r4
  float v29; // s16
  int v30; // r1
  int v31; // r6
  int v32; // r0
  bool v33; // zf
  float v34; // s6
  float v35; // s4
  float v36; // s2

  v2 = -1;
  v3 = (_DWORD *)((char *)this + 23040);
  if ( *((int *)this + 5760) < 1 )
    goto LABEL_35;
  v4 = (int *)((char *)this + 22292);
  v5 = -100.0;
  v6 = cur_mission;
  v7 = 0;
  v2 = -1;
  do
  {
    v10 = 24240 * (*v4 & 0xF) + *(_DWORD *)(*(_DWORD *)(v6 + 24) + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v10 + 48) != 1 )
      goto LABEL_33;
    v11 = sqrtf(
            (float)((float)((float)(*(float *)(v10 + 64) - *((float *)this + 16))
                          * (float)(*(float *)(v10 + 64) - *((float *)this + 16)))
                  + (float)((float)(*(float *)(v10 + 68) - *((float *)this + 17))
                          * (float)(*(float *)(v10 + 68) - *((float *)this + 17))))
          + (float)((float)(*(float *)(v10 + 72) - *((float *)this + 18))
                  * (float)(*(float *)(v10 + 72) - *((float *)this + 18))));
    v12 = *((_DWORD *)this + 68);
    if ( v12 < 0 )
      v13 = 100.0 / (float)(v11 + 0.5);
    else
      v13 = 100.0 / (v11 + 20.0);
    v14 = 100.0;
    v6 = cur_mission;
    v15 = (_DWORD *)(24240 * (*v4 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC)));
    v16 = v15[304];
    if ( v13 < 100.0 )
      v14 = v13;
    if ( v16 >= 0 )
    {
      v17 = (int)&v15[2 * v16];
      v18 = *(_DWORD *)(v17 + 1124);
      v19 = v18 < 0;
      if ( v18 >= 0 )
      {
        v17 = *(_DWORD *)(v17 + 1124);
        v19 = v17 < 0;
      }
      if ( !v19 )
      {
        if ( !v15[v16 + 309] || (*(_BYTE *)(item_kinds + 3120 * v17 + 3019) & 0x20) == 0 )
          goto LABEL_22;
        if ( v17 >= -1 )
        {
          ++v17;
LABEL_22:
          v20 = *(unsigned __int8 *)(item_kinds + 3120 * v17 + 3016) - 8;
          if ( v20 <= 9 && ((0x307u >> v20) & 1) != 0 )
            v14 = v14 * 1.5;
        }
      }
    }
    v21 = v15[68];
    v22 = v15[152];
    if ( v21 != -1 )
      v14 = v14 * 0.85;
    v23 = v22 == 1;
    if ( v22 == 1 )
      v23 = v15[351] == 15;
    if ( v23 )
    {
      v8 = v12 == -1;
      if ( v12 != -1 )
        v8 = v21 != -1;
      v9 = v14 * (float)(1.0 / (float)((float)((v15[5794] + 1) * (v15[5794] + 1)) + 4.0));
      if ( v8 )
        v9 = v9 * 0.05;
    }
    else
    {
      v9 = v14 * (float)(1.0 / (float)((float)(int)v15[5794] + 4.0));
    }
    v24 = (((unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3) >> 16)
        & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v25 = v9 * (float)((float)((float)((float)(v24 % 0x3DC9) / 15817.0) * 0.2) + 1.0);
    if ( v25 > v5 )
    {
      v5 = v25;
      v2 = *v4;
    }
LABEL_33:
    v4 += 12;
    ++v7;
  }
  while ( v7 < *v3 );
  if ( v2 < 0 )
  {
LABEL_35:
    i = 0;
    v27 = *(_DWORD *)(cur_mission + 4);
    if ( v27 >= 1 )
    {
      for ( i = 0; (int)i < v27; ++i )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i < v27 )
    {
      v28 = *(_DWORD *)(cur_mission + 24);
      v29 = 1000000000.0;
LABEL_41:
      v30 = *(_DWORD *)(v28 + ((i >> 2) & 0x3FFFFFFC));
      v31 = 24240 * (i & 0xF) + v30;
      v32 = *(_DWORD *)(v31 + 48);
      v33 = v32 == 1;
      if ( v32 == 1 )
        v33 = *(_DWORD *)(v31 + 40) == 0;
      if ( v33 && i != *((_DWORD *)this + 2) && Agent::is_enemy(this, (_DWORD *)(24240 * (i & 0xF) + v30)) )
      {
        v34 = *(float *)(v31 + 64);
        v35 = (float)(*(float *)(v31 + 68) - *((float *)this + 17))
            * (float)(*(float *)(v31 + 68) - *((float *)this + 17));
        v36 = (float)(*(float *)(v31 + 72) - *((float *)this + 18))
            * (float)(*(float *)(v31 + 72) - *((float *)this + 18));
        if ( (float)((float)((float)((float)(v34 - *((float *)this + 16)) * (float)(v34 - *((float *)this + 16))) + v35)
                   + v36) < v29 )
        {
          v29 = (float)((float)((float)(v34 - *((float *)this + 16)) * (float)(v34 - *((float *)this + 16))) + v35)
              + v36;
          v2 = i;
        }
      }
      while ( (int)++i < v27 )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v28 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_41;
      }
    }
  }
  return v2;
}
