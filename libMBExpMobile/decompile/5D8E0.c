/*
 * func-name: _ZN5Agent23auto_select_weapon_modeEv
 * func-address: 0x5d8e0
 * export-type: decompile
 * callers: 0x55bb4, 0x5d228, 0x5fe0c
 * callees: 0x516b8, 0x58258, 0x58d2c, 0x596d0
 */

int __fastcall Agent::auto_select_weapon_mode(Agent *this)
{
  _BOOL4 v2; // r5
  unsigned int v3; // r0
  int v4; // r7
  unsigned int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r10
  int v9; // r6
  float v10; // s16
  int v11; // r1
  _BOOL4 v12; // r5
  int v13; // r0
  float v14; // s6
  float v15; // s2
  float v16; // s4
  float v17; // s18
  float v18; // s20
  unsigned int v19; // r0
  int v20; // r1
  float *v21; // r0
  float v22; // s0
  float v23; // s22
  int v24; // r7
  int v25; // r6
  int v26; // r1
  float v27; // s22
  float v28; // s18
  int result; // r0
  int v30; // r1
  int v31; // r0
  int v32; // r3
  int v33; // [sp+Ch] [bp-54h]
  int v34; // [sp+10h] [bp-50h]
  bool v35; // [sp+15h] [bp-4Bh] BYREF
  bool v36; // [sp+16h] [bp-4Ah] BYREF
  bool v37; // [sp+17h] [bp-49h] BYREF

  v2 = 0;
  v34 = *((_DWORD *)this + 305);
  v33 = *((_DWORD *)this + 304);
  v3 = *((_DWORD *)this + 351);
  if ( v3 <= 8 )
  {
    v4 = 1;
    if ( ((1 << v3) & 0x190) != 0 )
      goto LABEL_5;
    v2 = ((1 << v3) & 0x60) != 0;
  }
  v4 = 0;
LABEL_5:
  v5 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    if ( v5 > 0xFA )
      v5 = 250;
  }
  else if ( v5 > 7 )
  {
    v5 = 7;
  }
  v6 = *((_DWORD *)this + 274);
  if ( v6 < 0 )
  {
    v7 = *((_DWORD *)this + 162);
    v6 = 0;
    if ( v7 >= 0 )
      v6 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v7 + 716);
  }
  v8 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v5 + 41620) + 4280 * v6 + 12);
  if ( v8 == 1 )
  {
    v9 = 1;
    v4 = 0;
  }
  else
  {
    v9 = v2;
    if ( !v8 )
    {
      v9 = 0;
      v4 = 1;
    }
  }
  v10 = 20.0;
  v11 = *((_DWORD *)this + 383);
  if ( v11 < 0 )
  {
    v12 = 0;
  }
  else if ( *(_DWORD *)(cur_mission + 8) <= v11 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 0;
    v13 = 24240 * (*((_DWORD *)this + 383) & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 383) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v13 + 4) )
    {
      v14 = *(float *)(v13 + 23576) + *(float *)(v13 + 72);
      v15 = (float)(*(float *)(v13 + 23568) + *(float *)(v13 + 64))
          - (float)(*((float *)this + 5892) + *((float *)this + 16));
      v16 = (float)(*(float *)(v13 + 23572) + *(float *)(v13 + 68))
          - (float)(*((float *)this + 5893) + *((float *)this + 17));
      v10 = sqrtf(
              (float)((float)(v15 * v15) + (float)(v16 * v16))
            + (float)((float)(v14 - (float)(*((float *)this + 5894) + *((float *)this + 18)))
                    * (float)(v14 - (float)(*((float *)this + 5894) + *((float *)this + 18)))));
      v12 = *(_DWORD *)(24240 * (*((_DWORD *)this + 383) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 383) >> 2) & 0x3FFFFFFC))
                      + 272) >= 0;
    }
  }
  v17 = 0.0;
  v37 = 0;
  v18 = 0.0;
  v36 = 0;
  v35 = 0;
  if ( !v4 )
  {
    if ( *((int *)this + 68) < 0 )
    {
      v22 = 3.0;
    }
    else
    {
      v19 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 648);
      v20 = dword_2783800;
      if ( (int)(v19 >> 28) <= dword_2783800 )
        v20 = v19 >> 28;
      v21 = &flt_5DF00;
      if ( v20 < 2 )
        v21 = &flt_5DF04;
      v22 = *v21;
    }
    v18 = 0.0001;
    if ( v10 > v22 && Agent::weapon_mode_available(this, 2) == 1 )
      v18 = (float)(v10 / 3.0) * COERCE_FLOAT(Agent::get_weapon_mode_rating(this, 2, v10, v12, v8 == 2, &v35));
  }
  v23 = 0.0;
  if ( !v9 )
  {
    v24 = Agent::weapon_mode_available(this, 3);
    v17 = 0.0;
    v25 = Agent::weapon_mode_available(this, 1);
    v23 = 0.0;
    if ( v24 == 1 )
    {
      v26 = 0;
      if ( v10 >= 5.0 )
        v27 = 1.0;
      else
        v27 = v10 * 0.2;
      if ( v8 == 2 )
        v26 = 1;
      v23 = v27 * COERCE_FLOAT(Agent::get_weapon_mode_rating(this, 3, v10, v12, v26, &v36));
      if ( *((int *)this + 68) >= 0 )
      {
        if ( sqrtf(
               (float)((float)(*((float *)this + 5892) * *((float *)this + 5892))
                     + (float)(*((float *)this + 5893) * *((float *)this + 5893)))
             + (float)(*((float *)this + 5894) * *((float *)this + 5894))) > 1.0 )
          v23 = v23 + v23;
        else
          v23 = v23 * 0.5;
      }
    }
    if ( v25 == 1 )
    {
      if ( v10 >= 5.0 )
        v28 = 1.0;
      else
        v28 = 5.01 / (float)(v10 + 0.01);
      v17 = v28 * COERCE_FLOAT(Agent::get_weapon_mode_rating(this, 1, v10, v12, v8 == 2, &v37));
    }
  }
  if ( (float)(v17 + (float)(v18 + v23)) < 0.01 )
    v17 = 1.0;
  if ( v23 <= v17 )
  {
    if ( v18 <= v17 )
    {
      if ( v17 > 0.0 )
        Agent::set_weapon_mode(this, 1, v10, v12, !v37);
    }
    else
    {
      Agent::set_weapon_mode(this, 2, v10, v12, !v35);
    }
  }
  else
  {
    Agent::set_weapon_mode(this, 3, v10, v12, !v36);
  }
  if ( v33 != *((_DWORD *)this + 304) || (result = *((_DWORD *)this + 305), v34 != result) )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v30 = rgl_cur_msec[2 * *((_DWORD *)this + 340)];
    v31 = rgl_cur_msec[2 * *((_DWORD *)this + 340) + 1];
    v32 = (int)(float)((float)((float)((float)((float)(HIWORD(vc_rand_seed) & 0x7FFF) / 32767.0) * 20.0) + -30.0)
                     * 100000.0);
    *((_DWORD *)this + 342) = v30 - v32;
    result = (__PAIR64__(v31, v30) - v32) >> 32;
    *((_DWORD *)this + 343) = result;
  }
  return result;
}
