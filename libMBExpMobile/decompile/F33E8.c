/*
 * func-name: _ZN7Mission31check_create_multiplayer_agentsEv
 * func-address: 0xf33e8
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x50e24, 0x512f8, 0xf3898, 0xf3b1c, 0x153ca4, 0x1541f8
 */

int __fastcall Mission::check_create_multiplayer_agents(Mission *this)
{
  unsigned int v1; // r2
  Elf32_Sym *v2; // r2
  int v3; // r11
  Elf32_Sym *v4; // r8
  int v5; // lr
  int v6; // r2
  int *v7; // r1
  int v8; // r6
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d19
  int v12; // r2
  int v13; // r0
  char *v14; // r10
  _DWORD *v15; // r10
  char *v16; // r0
  Network_player *v17; // r7
  int v18; // r0
  unsigned int v19; // r1
  __int16 v20; // r5
  int v21; // r4
  int v22; // r0
  int v23; // r6
  char is_picked_up; // r0
  unsigned int v25; // r3
  int v28; // [sp+3Ch] [bp-5Ch] BYREF
  int v29[2]; // [sp+40h] [bp-58h] BYREF
  __int64 v30; // [sp+48h] [bp-50h]
  __int64 v31; // [sp+50h] [bp-48h]
  __int64 v32; // [sp+58h] [bp-40h]
  __int64 v33; // [sp+60h] [bp-38h]
  int v34; // [sp+68h] [bp-30h]
  int v35; // [sp+6Ch] [bp-2Ch]
  int v36; // [sp+70h] [bp-28h]

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v1 = __ldrex(dword_3D9774);
  while ( __strex(v1 - 1, dword_3D9774) );
  v2 = &stru_101D8;
  v3 = 0;
  __dmb(0xBu);
  v36 = 0;
  do
  {
    if ( *(int *)((char *)&multiplayer_data[74] + v3 * (_DWORD)v2) == 2
      && *((_BYTE *)&multiplayer_data[15562] + v3 * (_DWORD)v2 + 1)
      && *(int *)((char *)&multiplayer_data[15568] + v3 * (_DWORD)v2) == 1
      && (unsigned int)(*(int *)((char *)&multiplayer_data[15565] + v3 * (_DWORD)v2) - 2) >= 2
      && *(int *)((char *)&multiplayer_data[15566] + v3 * (_DWORD)v2) >= 0 )
    {
      v4 = v2;
      v5 = 0;
      v6 = *(int *)((char *)&multiplayer_data[15569] + v3 * (_DWORD)v2);
      if ( v6 >= 0 )
      {
        if ( v6 > 127 )
          v6 = 127;
        v5 = v6;
      }
      v7 = &dword_7BAE08[16502 * v3];
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v8 = v7[15505];
      v9 = *(_QWORD *)(v7 + 15497);
      v10 = *(_QWORD *)(v7 + 15499);
      v7 += 15501;
      v11 = *((_QWORD *)v7 + 1);
      v32 = *(_QWORD *)v7;
      v33 = v11;
      v30 = v9;
      v31 = v10;
      v34 = v8;
      v35 = -1;
      v12 = *(_DWORD *)(*(_DWORD *)(mission_templates + 472 * (_DWORD)off_1777B08 + 436) + 132 * v5);
      v29[1] = *(_DWORD *)(*(_DWORD *)(cur_game + 82132)
                         + 4040 * *(int *)((char *)&dword_7BAE08[15461] + v3 * (_DWORD)v4)
                         + 4624)
             & 0xF;
      v13 = Mission::add_agent(this, (char *)this + 304 * v12 + 2744);
      v3 = v36;
      v14 = (char *)dword_7BAE08 + v36 * (_DWORD)v4;
      *((_DWORD *)v14 + 15489) = v13;
      v15 = v14 + 61956;
      if ( v13 != -1 )
        Mission::refresh_site_point(
          this,
          *(_DWORD *)(*(_DWORD *)(mission_templates + 472 * (_DWORD)off_1777B08 + 436) + 132 * v5));
      v16 = (char *)multiplayer_data + v3 * (_DWORD)v4;
      v17 = (Network_player *)(v16 + 296);
      v16[62249] = 0;
      v29[0] = 8;
      if ( Network_player::item_slot_is_picked_up((Network_player *)(v16 + 296), v29) == 1 )
      {
        v18 = *(_DWORD *)(cur_mission + 24);
        v19 = *(_DWORD *)(24240 * (*v15 & 0xF) + *(_DWORD *)(v18 + ((*v15 >> 2) & 0x3FFFFFFC)) + 272);
        *(_DWORD *)(24240 * (v19 & 0xF) + *(_DWORD *)(v18 + ((v19 >> 2) & 0x3FFFFFFC)) + 280) = -1;
      }
      v20 = *v15 & 0xF;
      v21 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v15 >> 2) & 0x3FFFFFFC));
      v22 = 0;
      v28 = 0;
      do
      {
        v23 = 24240 * v20 + v21;
        if ( *(int *)(v23 + 8 * v22 + 1124) >= 0 )
        {
          is_picked_up = Network_player::item_slot_is_picked_up(v17, &v28);
          *(_BYTE *)(v23 + v28 + 1204) = is_picked_up ^ 1;
          v22 = v28;
        }
        v28 = ++v22;
      }
      while ( v22 < 8 );
      Network_player::reset_bought_item_ids(v17);
      v2 = v4;
    }
    v36 = ++v3;
  }
  while ( v3 < 250 );
  __dmb(0xBu);
  do
    v25 = __ldrex(dword_3D9774);
  while ( __strex(v25 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
