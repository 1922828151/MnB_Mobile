/*
 * func-name: _ZNK5Party15get_skill_levelEi
 * func-address: 0x1c1258
 * export-type: decompile
 * callers: 0xa2378, 0x1555e0, 0x1b22b0, 0x1b724c, 0x1c119c, 0x1c1e78, 0x1c96b4, 0x1cd7dc, 0x2e18e4, 0x2f931c, 0x32d318, 0x32d820, 0x32f5ec, 0x3331c8
 * callees: 0x70700
 */

int __fastcall Party::get_skill_level(Party *this, int a2)
{
  int v3; // r12
  int v4; // r3
  int v5; // r10
  int v6; // r1
  const int *v7; // r1
  int v8; // r7
  int v9; // t1
  int v10; // r2
  int v11; // r5
  float *v12; // r4
  int skill_level; // r0
  int v14; // r11
  int v15; // r7
  int v16; // r3
  int v17; // r4
  int v18; // r6
  int v19; // r2
  float *v20; // r5
  int v21; // r0
  int v22; // r0
  int v24; // [sp+0h] [bp-30h]
  int v25[10]; // [sp+8h] [bp-28h] BYREF

  v25[0] = a2;
  v3 = *((_DWORD *)this + 145);
  v4 = 0;
  v5 = 0;
  if ( v3 )
  {
    v6 = *((_DWORD *)this + 142);
    v9 = *(_DWORD *)(v6 + 4);
    v7 = (const int *)(v6 + 4);
    v8 = v9;
    v10 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v9;
    v11 = *(_DWORD *)(cur_game + 1756);
    v12 = &flt_451328;
    if ( v11 == v9 )
      v12 = &flt_45132C;
    v4 = 0;
    if ( *(float *)(v10 + 696) >= *v12 )
    {
      skill_level = Game::troop_get_skill_level((Game *)cur_game, v7, v25, v11 == v8);
      v3 = *((_DWORD *)this + 145);
      v4 = skill_level;
    }
    if ( v3 < 2 )
    {
      v5 = v4;
    }
    else
    {
      v14 = 1;
      v15 = 36;
      v5 = v4;
      v24 = v4;
      do
      {
        v16 = *((_DWORD *)this + 142);
        v17 = *(_DWORD *)(v16 + v15);
        v18 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v17;
        if ( (*(_BYTE *)(v18 + 584) & 0x10) != 0 && !*(_DWORD *)(v16 + v15 + 4) )
        {
          v19 = *(_DWORD *)(cur_game + 1756);
          v20 = &flt_451328;
          if ( v19 == v17 )
            v20 = &flt_45132C;
          if ( *(float *)(v18 + 696) >= *v20 )
          {
            v21 = Game::troop_get_skill_level(
                    (Game *)cur_game,
                    (const int *)(v16 + v15),
                    v25,
                    *(_DWORD *)(v16 + 4) == v19);
            v3 = *((_DWORD *)this + 145);
            if ( v5 <= v21 )
              v5 = v21;
          }
        }
        ++v14;
        v15 += 32;
      }
      while ( v14 < v3 );
      v4 = v24;
    }
  }
  if ( (skills[113 * v25[0] + 112] & 0x10) == 0 || v4 < 2 )
    return v5;
  if ( v4 < 5 )
    return ++v5;
  if ( v4 < 8 )
  {
    v5 += 2;
    return v5;
  }
  v22 = 3;
  if ( v4 > 9 )
    v22 = 4;
  return v5 + v22;
}
