/*
 * func-name: _ZN9Map_event15simulate_battleEv
 * func-address: 0x1beb30
 * export-type: decompile
 * callers: 0x1be7bc
 * callees: 0x13d244, 0x1aab3c, 0x1ad754, 0x1bf240, 0x1c08d8, 0x20e318, 0x2131cc
 */

int __fastcall Map_event::simulate_battle(Map_event *this)
{
  int v2; // r5
  int v3; // r4
  int v4; // r0
  int v5; // r6
  unsigned int v6; // r1
  unsigned int v7; // r1
  int v8; // r9
  unsigned int v9; // r7
  int v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r1
  int v14; // r0
  int v15; // r2
  unsigned int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r11
  int i; // r4
  unsigned __int32 v21; // r6
  int v22; // r1
  int v23; // r3
  int v24; // r2
  int v25; // r1
  int v26; // r0
  int v27; // r2
  unsigned int v28; // r0
  int v29; // r1
  int v30; // r2
  int result; // r0
  int v32; // r0
  int v33; // r4
  int v34; // r5
  Map_event *v35; // [sp+10h] [bp-4B8h]
  int v36; // [sp+14h] [bp-4B4h] BYREF
  int v37[128]; // [sp+18h] [bp-4B0h] BYREF
  int v38; // [sp+218h] [bp-2B0h] BYREF
  int v39[121]; // [sp+21Ch] [bp-2ACh] BYREF
  int v40; // [sp+41Ch] [bp-ACh] BYREF
  __int64 v41; // [sp+420h] [bp-A8h] BYREF
  int v42; // [sp+428h] [bp-A0h]
  int v43; // [sp+42Ch] [bp-9Ch]
  int v44; // [sp+4A0h] [bp-28h] BYREF

  v2 = 0;
  qword_7B2060 = *((int *)this + 54);
  qword_7B2068 = *((int *)this + 53);
  qword_7B2078 = 0;
  Simple_trigger_list::tick((Simple_trigger_list *)(cur_game + 82120), -5);
  if ( !qword_7B2078 )
  {
    v3 = -1;
    v4 = *((_DWORD *)this + 53);
    v5 = cur_game;
    v41 = *((int *)this + 54);
    v43 = v4 >> 31;
    v42 = v4;
    v40 = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 1852), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v3 = *(_DWORD *)(v5 + 103124) | 0x60000;
    }
    if ( dword_7BAC20 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC20 + 152),
        0x200000,
        0,
        &v40,
        &v41,
        v3);
  }
  v6 = *((_DWORD *)this + 53);
  v38 = 0;
  Game::get_all_attached_parties_aux((Game *)cur_game, v6, v39, &v38);
  v7 = *((_DWORD *)this + 54);
  v35 = this;
  v36 = 0;
  Game::get_all_attached_parties_aux((Game *)cur_game, v7, v37, &v36);
  v8 = v36;
  if ( v36 > 0 )
  {
    do
    {
      v9 = v37[v2];
      if ( *(_DWORD *)(cur_game + 82088) <= v9 )
        goto LABEL_28;
      if ( v9 > 0x2716 || (v10 = v37[v2], *(_DWORD *)(cur_game + 8 * v9 + 2000) != v9) )
      {
        v11 = 1;
        v10 = v9 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v9 % 0x2717) + 2000) != v9 )
        {
          do
          {
            v12 = v11;
            v10 = (v10 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v10 + 2000) == v9 )
              break;
            ++v11;
          }
          while ( v12 < 1000 );
          if ( v12 >= 1000 )
            goto LABEL_28;
        }
      }
      v13 = *(_DWORD *)(cur_game + 8 * v10 + 2004);
      if ( v13 < 0
        || *(_DWORD *)(23824 * (v13 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + (((unsigned int)v13 >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        goto LABEL_28;
      }
      Game::process_dead((Game *)cur_game, v37[v2]);
      if ( *(_DWORD *)(cur_game + 82088) <= v9 )
        rgl_error("Hash vector failed at index %d", v9);
      if ( v9 > 0x2716 || (v14 = cur_game + 8 * v9, *(_DWORD *)(v14 + 2000) != v9) )
      {
        v15 = 1;
        v16 = v9 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v9 % 0x2717) + 2000) != v9 )
        {
          do
          {
            v17 = v15;
            v16 = (int)(v16 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v16 + 2000) == v9 )
              break;
            ++v15;
          }
          while ( v17 < 1000 );
          v18 = -1;
          if ( v17 >= 1000 )
            goto LABEL_27;
        }
        v14 = cur_game + 8 * v16;
      }
      v18 = *(_DWORD *)(v14 + 2004);
LABEL_27:
      *(_BYTE *)(23824 * (v18 & 0xF)
               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v18 >> 4))
               + 596) = 1;
LABEL_28:
      ++v2;
    }
    while ( v2 < v8 );
  }
  v19 = v38;
  if ( v38 > 0 )
  {
    for ( i = 0; i < v19; ++i )
    {
      v21 = v39[i];
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v21 )
        continue;
      if ( v21 > 0x2716 || (v22 = v39[i], *(_DWORD *)(cur_game + 8 * v21 + 2000) != v21) )
      {
        v23 = 1;
        v22 = v21 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v21 % 0x2717) + 2000) != v21 )
        {
          do
          {
            v24 = v23;
            v22 = (v22 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v22 + 2000) == v21 )
              break;
            ++v23;
          }
          while ( v24 < 1000 );
          if ( v24 >= 1000 )
            continue;
        }
      }
      v25 = *(_DWORD *)(cur_game + 8 * v22 + 2004);
      if ( v25 < 0
        || *(_DWORD *)(23824 * (v25 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + (((unsigned int)v25 >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        continue;
      }
      Game::process_dead((Game *)cur_game, v39[i]);
      if ( *(_DWORD *)(cur_game + 82088) <= v21 )
        rgl_error("Hash vector failed at index %d", v21);
      if ( v21 > 0x2716 || (v26 = cur_game + 8 * v21, *(_DWORD *)(v26 + 2000) != v21) )
      {
        v27 = 1;
        v28 = v21 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v21 % 0x2717) + 2000) != v21 )
        {
          do
          {
            v29 = v27;
            v28 = (int)(v28 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v28 + 2000) == v21 )
              break;
            ++v27;
          }
          while ( v29 < 1000 );
          v30 = -1;
          if ( v29 >= 1000 )
            goto LABEL_50;
        }
        v26 = cur_game + 8 * v28;
      }
      v30 = *(_DWORD *)(v26 + 2004);
LABEL_50:
      *(_BYTE *)(23824 * (v30 & 0xF)
               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v30 >> 4))
               + 596) = 1;
    }
  }
  result = qword_7B2078 | HIDWORD(qword_7B2078);
  if ( qword_7B2078 )
  {
    Map_event::terminate(v35);
    v32 = *((_DWORD *)v35 + 53);
    v33 = -1;
    v34 = cur_game;
    v41 = *((int *)v35 + 54);
    v43 = v32 >> 31;
    v42 = v32;
    v44 = 2;
    if ( *(_DWORD *)(cur_game + 102976)
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 9552), (const rglString *)(cur_game + 102980)) == 1 )
    {
      v33 = *(_DWORD *)(v34 + 103124) | 0x1F0000;
    }
    result = dword_7BAC84;
    if ( dword_7BAC84 >= 0 )
      return Statement_block::run_aux(
               (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC84 + 152),
               0x200000,
               0,
               &v44,
               &v41,
               v33);
  }
  return result;
}
