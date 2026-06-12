/*
 * func-name: _ZN12Meta_mission20apply_mission_resultEii
 * func-address: 0x278af4
 * export-type: decompile
 * callers: 0x2760dc
 * callees: 0x1b0950, 0x1b2114, 0x1b22b0, 0x1c0890, 0x1c08d8, 0x2131cc
 */

int __fastcall Meta_mission::apply_mission_result(Meta_mission *this, unsigned int a2, int a3)
{
  Meta_mission *v4; // r9
  int v5; // r8
  int v6; // r0
  bool v7; // zf
  unsigned int v8; // r1
  unsigned int v9; // r0
  unsigned int v10; // r0
  int v11; // r0
  unsigned int v12; // r1
  unsigned int v13; // r5
  int v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r6
  int v18; // r1
  unsigned __int32 v19; // r1
  unsigned int v20; // r2
  int v21; // r6
  int v22; // r5
  int v23; // r2
  int v24; // r2
  int v25; // r1
  unsigned int v26; // r3
  int v27; // r6
  int v28; // r2
  unsigned int v29; // r1
  unsigned int v30; // r2
  int v31; // r6
  int v32; // r5
  int v33; // r2
  int v34; // r2
  int v35; // r1
  unsigned int v36; // r3
  int v37; // r6
  int v38; // r2
  int v39; // r0
  int v40; // r10
  unsigned int v41; // r5
  int v42; // r0
  int v43; // r2
  unsigned int v44; // r0
  int v45; // r1
  int v46; // r2
  unsigned __int32 v47; // r6
  unsigned int v48; // r1
  int v49; // r0
  unsigned int v51; // r1
  int v52; // r5
  unsigned int v53; // r1
  signed int v54; // r1
  int result; // r0
  int v56; // [sp+14h] [bp-44h] BYREF
  int v57; // [sp+18h] [bp-40h] BYREF
  int v58; // [sp+1Ch] [bp-3Ch] BYREF
  int v59; // [sp+20h] [bp-38h] BYREF
  int v60; // [sp+24h] [bp-34h] BYREF
  int v61; // [sp+28h] [bp-30h] BYREF
  int v62; // [sp+2Ch] [bp-2Ch] BYREF
  int v63; // [sp+30h] [bp-28h] BYREF

  v4 = this;
  if ( (a2 & 1) != 0 )
    LOBYTE(this) = 1;
  v5 = *((_DWORD *)v4 + 7);
  if ( (a2 & 1) != 0 )
    *((_BYTE *)v4 + 32) = (_BYTE)this;
  if ( (a2 & 2) != 0 )
    *((_BYTE *)v4 + 32) = 1;
  if ( (a2 & 4) != 0 )
    *((_DWORD *)v4 + 15) |= 1u;
  if ( (a2 & 0x10) != 0 )
  {
    v6 = *((_DWORD *)v4 + 5);
    if ( v6 != 4 )
      *((_DWORD *)v4 + 9) = 0;
    if ( *((int *)v4 + 1) >= 0 )
    {
      v7 = v6 == 4;
      *((_DWORD *)v4 + 78) = 1;
      v8 = *((_DWORD *)v4 + 4) & 0xFFFFFFEF;
      *((_DWORD *)v4 + 4) = v8;
      if ( v6 == 4 )
        v6 = v8 | 4;
      *((_DWORD *)v4 + 81) = 1;
      if ( v7 )
        *((_DWORD *)v4 + 4) = v6;
      Meta_mission::compute_battle_params(v4);
    }
  }
  if ( (a2 & 0x20) != 0 )
  {
    if ( *((_DWORD *)v4 + 5) != 4 )
      *((_DWORD *)v4 + 9) = 1;
    if ( *(int *)v4 >= 0 )
    {
      *((_DWORD *)v4 + 78) = 0;
      *((_DWORD *)v4 + 4) &= ~0x10u;
      *((_DWORD *)v4 + 81) = 1;
      Meta_mission::compute_battle_params(v4);
    }
  }
  if ( (a2 & 0x1000) != 0 )
  {
    v9 = *((_DWORD *)v4 + 4) & 0xFFFFFFFB;
  }
  else
  {
    if ( (a2 & 0x2000) == 0 )
      goto LABEL_28;
    v9 = *((_DWORD *)v4 + 4) | 4;
  }
  *((_DWORD *)v4 + 4) = v9;
LABEL_28:
  if ( (a2 & 0x4000) != 0 )
  {
    v10 = *((_DWORD *)v4 + 4) & 0xFFFFFFF7;
  }
  else
  {
    if ( (a2 & 0x8000) == 0 )
      goto LABEL_33;
    v10 = *((_DWORD *)v4 + 4) | 8;
  }
  *((_DWORD *)v4 + 4) = v10;
LABEL_33:
  if ( (a2 & 0x40) != 0 )
  {
    *((_DWORD *)v4 + 4) |= 0xA0u;
    *((_BYTE *)v4 + 712) = 1;
  }
  if ( (unsigned int)(*((_DWORD *)v4 + 5) - 3) <= 1 && (*((_BYTE *)v4 + 16) & 0x10) == 0 )
  {
    v11 = Game::compute_number_advantage(
            (Game *)cur_game,
            *(_DWORD *)(cur_game + 1736),
            *((_DWORD *)v4 + *((_DWORD *)v4 + 78)),
            *((_DWORD *)v4 + 1 - *((_DWORD *)v4 + 78)));
    v12 = (a2 >> 8) & 0xF;
    if ( v12 > 8 )
      v12 = 8 - v12;
    *((_DWORD *)v4 + 7) = v11 + v12;
    v13 = *(_DWORD *)(cur_game + 1736);
    if ( *(_DWORD *)(cur_game + 82088) <= v13 )
      rgl_error("Hash vector failed at index %d", v13);
    if ( v13 > 0x2716 || (v14 = cur_game + 8 * v13, *(_DWORD *)(v14 + 2000) != v13) )
    {
      v15 = v13 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v13 % 0x2717) + 2000) != v13 )
      {
        v16 = 1;
        do
        {
          v17 = v16;
          v15 = (int)(v15 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == v13 )
            break;
          ++v16;
        }
        while ( v17 < 1000 );
        v18 = -1;
        if ( v17 >= 1000 )
        {
LABEL_50:
          Party::count_members(
            (Party *)(23824 * (v18 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v18 >> 4))),
            272);
          v19 = *((_DWORD *)v4 + *((_DWORD *)v4 + 78));
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v19 )
          {
            if ( v19 <= 0x2716 )
            {
              v20 = *((_DWORD *)v4 + *((_DWORD *)v4 + 78));
              if ( *(_DWORD *)(cur_game + 8 * v19 + 2000) == v19 )
                goto LABEL_132;
            }
            v20 = v19 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v19 % 0x2717) + 2000) == v19 )
              goto LABEL_132;
            v21 = 1;
            do
            {
              v22 = v21;
              v20 = (int)(v20 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v20 + 2000) == v19 )
                break;
              ++v21;
            }
            while ( v22 < 1000 );
            if ( v22 < 1000 )
            {
LABEL_132:
              v23 = *(_DWORD *)(cur_game + 8 * v20 + 2004);
              if ( v23 >= 0
                && *(_DWORD *)(23824 * (v23 & 0xF)
                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                         + (((unsigned int)v23 >> 2) & 0x3FFFFFFC))
                             + 4) == 1 )
              {
                if ( v19 <= 0x2716 && (v24 = cur_game + 8 * v19, *(_DWORD *)(v24 + 2000) == v19) )
                {
                  v25 = *(_DWORD *)(v24 + 2004);
                }
                else
                {
                  v26 = v19 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v19 % 0x2717) + 2000) == v19 )
                    goto LABEL_68;
                  v27 = 1;
                  do
                  {
                    v28 = v27;
                    v26 = (int)(v26 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v26 + 2000) == v19 )
                      break;
                    ++v27;
                  }
                  while ( v28 < 1000 );
                  v25 = -1;
                  if ( v28 < 1000 )
LABEL_68:
                    v25 = *(_DWORD *)(cur_game + 8 * v26 + 2004);
                }
                Party::count_members(
                  (Party *)(23824 * (v25 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v25 >> 4))),
                  272);
              }
            }
          }
          if ( *((_DWORD *)v4 + 5) == 4 )
          {
            v29 = *((_DWORD *)v4 + 1 - *((_DWORD *)v4 + 78));
            if ( *(_DWORD *)(cur_game + 82088) > v29 )
            {
              if ( v29 <= 0x2716 )
              {
                v30 = *((_DWORD *)v4 + 1 - *((_DWORD *)v4 + 78));
                if ( *(_DWORD *)(cur_game + 8 * v29 + 2000) == v29 )
                  goto LABEL_133;
              }
              v30 = v29 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) == v29 )
                goto LABEL_133;
              v31 = 1;
              do
              {
                v32 = v31;
                v30 = (int)(v30 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v30 + 2000) == v29 )
                  break;
                ++v31;
              }
              while ( v32 < 1000 );
              if ( v32 < 1000 )
              {
LABEL_133:
                v33 = *(_DWORD *)(cur_game + 8 * v30 + 2004);
                if ( v33 >= 0
                  && *(_DWORD *)(23824 * (v33 & 0xF)
                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                           + (((unsigned int)v33 >> 2) & 0x3FFFFFFC))
                               + 4) == 1 )
                {
                  if ( v29 <= 0x2716 && (v34 = cur_game + 8 * v29, *(_DWORD *)(v34 + 2000) == v29) )
                  {
                    v35 = *(_DWORD *)(v34 + 2004);
                  }
                  else
                  {
                    v36 = v29 % 0x2717;
                    if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) == v29 )
                      goto LABEL_89;
                    v37 = 1;
                    do
                    {
                      v38 = v37;
                      v36 = (int)(v36 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v36 + 2000) == v29 )
                        break;
                      ++v37;
                    }
                    while ( v38 < 1000 );
                    v35 = -1;
                    if ( v38 < 1000 )
LABEL_89:
                      v35 = *(_DWORD *)(cur_game + 8 * v36 + 2004);
                  }
                  Party::count_members(
                    (Party *)(23824 * (v35 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v35 >> 4))),
                    272);
                }
              }
            }
          }
          v39 = *((_DWORD *)v4 + 7);
          v40 = 0;
          if ( v39 >= 7 )
          {
            v39 = 6;
            *((_DWORD *)v4 + 7) = 6;
          }
          *((_DWORD *)v4 + 159) = v39 - v5;
          while ( 1 )
          {
            v41 = *(_DWORD *)(cur_game + 1736);
            if ( *(_DWORD *)(cur_game + 82088) <= v41 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v41 <= 0x2716 )
            {
              v42 = cur_game + 8 * v41;
              if ( *(_DWORD *)(v42 + 2000) == v41 )
                goto LABEL_104;
            }
            v43 = 1;
            v44 = v41 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v41 % 0x2717) + 2000) == v41 )
              break;
            do
            {
              v45 = v43;
              v44 = (int)(v44 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v44 + 2000) == v41 )
                break;
              ++v43;
            }
            while ( v45 < 1000 );
            v46 = -1;
            if ( v45 < 1000 )
              break;
LABEL_105:
            if ( v40 >= *(_DWORD *)(23824 * (v46 & 0xF)
                                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                              + 4 * (v46 >> 4))
                                  + 580) )
            {
              v51 = *((_DWORD *)v4 + *((_DWORD *)v4 + 78));
              v62 = 0;
              v60 = 0;
              v58 = 0;
              v56 = 0;
              Game::get_total_counts_in_party_aux((Game *)cur_game, v51, &v62, &v60, &v58, &v56);
              v52 = v56;
              if ( *((_DWORD *)v4 + 5) == 4 )
              {
                v53 = *((_DWORD *)v4 + 1 - *((_DWORD *)v4 + 78));
                v63 = 0;
                v61 = 0;
                v59 = 0;
                v57 = 0;
                Game::get_total_counts_in_party_aux((Game *)cur_game, v53, &v63, &v61, &v59, &v57);
              }
              if ( ((*((_BYTE *)v4 + 16) & 0x80) != 0 || *((_BYTE *)v4 + 712))
                && ((a2 & 0x2000000) != 0 || (-v52 < 0 || v52 == 0) && *((int *)v4 + 177) <= 0) )
              {
                *((_DWORD *)v4 + 89) = 323;
                *((_DWORD *)v4 + 6) = 1;
                *((_BYTE *)v4 + 32) = 1;
              }
              goto LABEL_123;
            }
            v47 = *(_DWORD *)(cur_game + 1736);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v47 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v47 > 0x2716 || *(_DWORD *)(cur_game + 8 * v47 + 2000) != v47 )
            {
              v48 = v47 % 0x2717;
              v49 = 1;
              if ( *(_DWORD *)(cur_game + 8 * (v47 % 0x2717) + 2000) != v47 )
              {
                do
                {
                  v48 = (int)(v48 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v48 + 2000) == v47 )
                    break;
                }
                while ( v49++ < 1000 );
              }
            }
            ++v40;
          }
          v42 = cur_game + 8 * v44;
LABEL_104:
          v46 = *(_DWORD *)(v42 + 2004);
          goto LABEL_105;
        }
      }
      v14 = cur_game + 8 * v15;
    }
    v18 = *(_DWORD *)(v14 + 2004);
    goto LABEL_50;
  }
LABEL_123:
  Game::process_dead((Game *)cur_game, *(_DWORD *)(cur_game + 1736));
  if ( *(int *)v4 >= 0 )
    Game::process_dead((Game *)cur_game, *(_DWORD *)v4);
  v54 = *((_DWORD *)v4 + 1);
  if ( v54 >= 0 )
    Game::process_dead((Game *)cur_game, v54);
  result = *((unsigned __int8 *)v4 + 32);
  if ( *((_BYTE *)v4 + 32) )
  {
    result = *((unsigned __int8 *)v4 + 33);
    if ( !*((_BYTE *)v4 + 33) )
    {
      *((_BYTE *)v4 + 33) = 1;
      *((_DWORD *)v4 + 15) |= 0x200u;
      result = cur_game;
      *((_BYTE *)&stru_140E8.st_value + cur_game) = 0;
    }
  }
  return result;
}
