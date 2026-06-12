/*
 * func-name: _ZN14Network_player35save_picked_up_items_for_next_spawnEv
 * func-address: 0x153724
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x76198, 0x1ad754, 0x20e318
 */

int __fastcall Network_player::save_picked_up_items_for_next_spawn(Network_player *this)
{
  _DWORD *v1; // r4
  int v2; // r5
  int v3; // r8
  int *v4; // r6
  unsigned int v5; // t1
  int *v6; // r11
  int v7; // r0
  int v8; // r1
  int v9; // r0
  int v10; // r0
  unsigned int v11; // r1
  int v12; // r2
  int result; // r0
  bool v14; // cc
  __int16 v15; // r3
  int v16; // r7
  int v17; // r4
  int v18; // r2
  int v19; // r5
  int v20; // r2
  int v21; // r3
  int v22; // r7
  int v23; // r5
  int v24; // r8
  int v25; // r7
  int v26; // r1
  int v27; // r3
  unsigned int v28; // r6
  int v29; // r1
  int v30; // r7
  int v31; // r3
  bool v32; // cc
  _DWORD *v33; // [sp+Ch] [bp-B4h]
  _DWORD *v34; // [sp+10h] [bp-B0h]
  int v35; // [sp+14h] [bp-ACh] BYREF
  __int64 v36; // [sp+18h] [bp-A8h] BYREF
  int v37; // [sp+20h] [bp-A0h]
  int v38; // [sp+24h] [bp-9Ch]

  *((_DWORD *)this + 15497) = -1;
  v1 = (_DWORD *)((char *)this + 61988);
  v2 = 0;
  *((_DWORD *)this + 15506) = 0;
  *((_DWORD *)this + 15498) = -1;
  v3 = -1204;
  *((_DWORD *)this + 15507) = 0;
  *((_DWORD *)this + 15499) = -1;
  *((_DWORD *)this + 15508) = 0;
  *((_DWORD *)this + 15500) = -1;
  *((_DWORD *)this + 15509) = 0;
  *((_DWORD *)this + 15501) = -1;
  *((_DWORD *)this + 15510) = 0;
  *((_DWORD *)this + 15502) = -1;
  *((_DWORD *)this + 15511) = 0;
  *((_DWORD *)this + 15503) = -1;
  *((_DWORD *)this + 15512) = 0;
  *((_DWORD *)this + 15504) = -1;
  *((_DWORD *)this + 15513) = 0;
  *((_DWORD *)this + 15505) = -1;
  v34 = (_DWORD *)((char *)this + 62020);
  *((_DWORD *)this + 15514) = 0;
  v33 = (_DWORD *)((char *)this + 62056);
  v5 = *((_DWORD *)this + 15489);
  v4 = (int *)((char *)this + 61956);
  v6 = (int *)((char *)this + 61968);
  v7 = v5 & 0xF;
  v8 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v5 >> 2) & 0x3FFFFFFC));
  do
  {
    v9 = v8 + 24240 * v7;
    if ( *(int *)(v9 + v2 + 1124) >= 0
      && !*(_BYTE *)(v9 - v3)
      && *v6 >= 0
      && Troop::can_equip((Troop *)(*(_DWORD *)(cur_game + 82132) + 4040 * *v6), (const Item *)(v9 + v2 + 1124)) == 1 )
    {
      v10 = *(_DWORD *)(24240 * (*v4 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC))
                      + v2
                      + 1124);
      v11 = *(unsigned __int8 *)(item_kinds + 3120 * v10 + 3016);
      if ( v11 > 0x12 || ((1 << v11) & 0x40060) == 0 )
      {
        *v1 = v10;
        v1[9] = 1;
      }
    }
    v2 += 8;
    --v3;
    ++v1;
    v7 = *v4 & 0xF;
    v12 = *(_DWORD *)(cur_mission + 24);
    v8 = *(_DWORD *)(v12 + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC));
  }
  while ( v2 != 64 );
  result = *(_DWORD *)(24240 * (__int16)v7 + v8 + 272);
  v14 = result <= 0;
  if ( result >= 0 )
    v14 = *(_DWORD *)(cur_mission + 8) <= result;
  if ( !v14 )
  {
    v15 = result & 0xF;
    v16 = *(_DWORD *)(v12 + (((unsigned int)result >> 2) & 0x3FFFFFFC));
    result = *(_DWORD *)(24240 * (result & 0xF) + v16 + 4);
    if ( result )
    {
      if ( *v6 >= 0 )
      {
        v17 = 0;
        v18 = *(_DWORD *)(24240 * v15 + v16 + 652);
        if ( v18 >= 0 )
        {
          v19 = item_kinds + 3120 * v18;
          v17 = 0;
          v20 = *(_DWORD *)(v19 + 3052);
          if ( v20 )
          {
            v21 = *(unsigned __int8 *)(24240 * v15 + v16 + 659);
            if ( *(_BYTE *)(v19 + 3016) != 1 )
            {
              switch ( v21 )
              {
                case 17:
                  v17 = v20 + 4;
                  break;
                case 19:
                  v17 = v20 + 2;
                  break;
                case 18:
                  v17 = v20 + 1;
                  break;
                default:
                  v17 = *(_DWORD *)(v19 + 3052);
                  break;
              }
            }
            else
            {
              switch ( v21 )
              {
                case ' ':
                  v17 = v20 + 1;
                  break;
                case '$':
                  v17 = v20 + 2;
                  break;
                case '!':
                  v17 = v20 - 1;
                  break;
                default:
                  v17 = *(_DWORD *)(v19 + 3052);
                  break;
              }
            }
          }
        }
        v22 = cur_game;
        v23 = -1;
        v24 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v6 + 652);
        qword_7B2078 = 0;
        v36 = *v6;
        v38 = 0;
        v37 = 24;
        v35 = 2;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 8320), (const rglString *)(cur_game + 102980)) == 1 )
        {
          v23 = *(_DWORD *)(v22 + 103124) | 0x1B0000;
        }
        v25 = v24 & 0xF;
        if ( dword_7BAC74 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC74 + 152),
            0x200000,
            0,
            &v35,
            &v36,
            v23);
        v26 = 0;
        result = qword_7B2078 + v25;
        if ( (int)qword_7B2078 + v25 >= 0 )
        {
          if ( result > dword_27839C4 )
            result = dword_27839C4;
          v26 = result;
        }
        if ( v17 <= v26 )
        {
          v27 = *v4;
          result = *(_DWORD *)(cur_mission + 24);
          v28 = *(_DWORD *)(24240 * (*v4 & 0xF) + *(_DWORD *)(result + (((unsigned int)*v4 >> 2) & 0x3FFFFFFC)) + 272);
          v29 = 24240 * (v28 & 0xF) + *(_DWORD *)(result + ((v28 >> 2) & 0x3FFFFFFC));
          v30 = *(_DWORD *)(v29 + 280);
          if ( v30 == -1 )
            goto LABEL_48;
          if ( v30 != v27 )
          {
            v31 = *(_DWORD *)(24240 * (*(_DWORD *)(v29 + 280) & 0xF)
                            + *(_DWORD *)(result + ((*(_DWORD *)(v29 + 280) >> 2) & 0x3FFFFFFC))
                            + 272);
            v32 = v31 <= 0;
            if ( v31 >= 0 )
              v32 = *(_DWORD *)(cur_mission + 8) <= v31;
            if ( !v32 )
            {
              result = *(_DWORD *)(24240 * (v31 & 0xF)
                                 + *(_DWORD *)(result + (((unsigned int)v31 >> 2) & 0x3FFFFFFC))
                                 + 4);
              if ( result )
              {
LABEL_48:
                *v34 = *(_DWORD *)(v29 + 652);
                result = 1;
                *v33 = 1;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
