/*
 * func-name: _ZN7Mission22add_mission_object_auxERKiS1_S1_RK15rglMatrix_frameS1_S1_
 * func-address: 0xad270
 * export-type: decompile
 * callers: 0x843a8, 0xf4b90
 * callees: 0xad50c, 0xad5d4, 0xad880, 0xb14b4, 0xe0730
 */

int __fastcall Mission::add_mission_object_aux(
        int *a1,
        const int *a2,
        int a3,
        int a4,
        int a5,
        int *a6,
        unsigned int *a7)
{
  int *v9; // r7
  unsigned int v10; // r8
  int *v11; // r11
  int v12; // r0
  int *v13; // r4
  int v14; // r3
  int v15; // r0
  int v16; // lr
  int v17; // r12
  unsigned int i; // r6
  int v19; // r7
  int v20; // r5
  int v21; // r4
  bool v22; // cc
  int v24[10]; // [sp+10h] [bp-28h] BYREF

  v9 = a1 + 12489;
  if ( (*a7 & 0x80000000) != 0 )
  {
    v13 = a1 + 12492;
    v12 = a1[12492];
    if ( v12 == a1[12491] )
    {
      rglStable_vector<Mission_object>::add_free_ids(a1 + 12489);
      v12 = *v13;
    }
    v10 = *(_DWORD *)(v12 - 4);
    *v13 = v12 - 4;
    v11 = a1 + 12494;
    v14 = 664 * (v10 & 0xF) + *(_DWORD *)(a1[12494] + 4 * (v10 >> 4));
    *(_DWORD *)(v14 + 4) = 1;
    *(_DWORD *)(v14 + 12) = a1[12498]++;
    if ( (int)v10 >= *v9 )
      *v9 = v10 + 1;
    (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(*v11 + 4 * (v10 >> 4)) + 664 * (v10 & 0xF)) + 8))();
  }
  else
  {
    rglStable_vector<Mission_object>::add_new_at_index(a1 + 12489);
    v10 = *a7;
    v11 = a1 + 12494;
  }
  v24[0] = v10;
  Mission::fill_mission_object(a5, 664 * (v10 & 0xF) + *(_DWORD *)(*v11 + ((v10 >> 2) & 0x3FFFFFFC)));
  if ( (unsigned int)(*a2 - 9) >= 2 )
  {
    if ( Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, a2) != 1 )
      goto LABEL_12;
    v10 = v24[0];
  }
  *(_DWORD *)(664 * (v10 & 0xF) + *(_DWORD *)(*v11 + ((v10 >> 2) & 0x3FFFFFFC)) + 16) = 2;
LABEL_12:
  if ( *a2 == 1 )
  {
    v15 = *v9;
    v16 = 0;
    v17 = 0;
    do
    {
      i = 0;
      if ( v15 >= 1 )
      {
        for ( i = 0; (int)i < v15; ++i )
        {
          if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(*v11 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
      }
      v19 = v17;
      if ( (int)i < v15 )
      {
        v20 = *v11;
        v19 = v17;
LABEL_20:
        v21 = 664 * (i & 0xF) + *(_DWORD *)(v20 + ((i >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v21 + 428) == 1 && *(_DWORD *)(v21 + 580) == v19 )
          ++v19;
        while ( (int)++i < v15 )
        {
          if ( *(_DWORD *)(664 * (i & 0xF) + *(_DWORD *)(v20 + ((i >> 2) & 0x3FFFFFFC)) + 4) )
            goto LABEL_20;
        }
      }
      if ( ++v16 > 127 )
        break;
      v22 = v17 < v19;
      v17 = v19;
    }
    while ( v22 );
    if ( v19 <= 127 )
      *(_DWORD *)(664 * (v24[0] & 0xF) + *(_DWORD *)(*v11 + (((unsigned int)v24[0] >> 2) & 0x3FFFFFFC)) + 580) = v19;
  }
  Mission::add_mob_entity_to_scene((Mission *)a1, v24, 1, a6);
  return v24[0];
}
