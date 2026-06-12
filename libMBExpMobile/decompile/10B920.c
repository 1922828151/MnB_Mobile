/*
 * func-name: _ZN5Troop27get_best_equipment_for_slotEiiiiiiib
 * func-address: 0x10b920
 * export-type: decompile
 * callers: 0x1096f8
 * callees: 0x10bbe8
 */

int __fastcall Troop::get_best_equipment_for_slot(
        Troop *this,
        int a2,
        int a3,
        int a4,
        char a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v13; // r5
  int v14; // r0
  int v15; // r7
  int v16; // r4
  float v17; // s16
  int v18; // r0
  float v19; // s20
  float v20; // s18
  int v21; // r7
  int v22; // r9
  int v23; // r4
  char *v24; // r11
  int v25; // r0
  float v26; // s0
  int v27; // r0
  int v29; // [sp+20h] [bp-50h]
  _BYTE *v30; // [sp+24h] [bp-4Ch]

  v13 = 90;
  v30 = (char *)this + 584;
  if ( (*((_BYTE *)this + 584) & 0x10) != 0 )
  {
    v13 = 96;
    v14 = *((_WORD *)this + 323) & 0xF;
    if ( v14 > dword_2782494 )
      v14 = dword_2782494;
    if ( (unsigned int)v14 <= 0xA )
      v13 = dword_3A53A0[v14];
  }
  v15 = 0;
  v16 = 0;
  do
  {
    if ( *((int *)this + 2 * v15 + 180) >= 0 && Troop::equipment_matches_requirements(this, v15, a3, a4, a5, a6, a7, a8) )
      ++v16;
    ++v15;
  }
  while ( v13 != v15 );
  if ( v16 )
  {
    if ( !a9 )
      v16 += 3;
    v17 = 1.7 / (float)v16;
  }
  else
  {
    v17 = INFINITY;
  }
  v18 = 157 * a2;
  v19 = -1.0;
  v20 = 1000000000.0;
  v21 = 0;
  v22 = -1;
  v23 = -1;
  v29 = v18 + 7;
  do
  {
    v24 = (char *)this + 8 * v21;
    if ( *((int *)v24 + 180) >= 0 && Troop::equipment_matches_requirements(this, v21, a3, a4, a5, a6, a7, a8) == 1 )
    {
      v25 = *((_DWORD *)v24 + 180);
      v26 = (float)*(int *)(item_kinds + 3120 * v25 + 3032);
      v27 = v29 + 3 * v25;
      rgl_pseudo_random_seed = v27;
      if ( (*v30 & 0x10) != 0
        || (rgl_pseudo_random_seed = v27 * (_DWORD)&unk_1DDCF5F + 485863250,
            (float)((float)(rgl_pseudo_random_seed % 0x3DC9u) / 15817.0) < v17) )
      {
        if ( v26 > v19 )
        {
          v19 = v26;
          v22 = v21;
        }
      }
      if ( ((v26 < v20) & (unsigned __int8)a9) != 0 )
      {
        v20 = v26;
        v23 = v21;
      }
    }
    ++v21;
  }
  while ( v13 != v21 );
  if ( v22 != -1 )
    return v22;
  return v23;
}
