/*
 * func-name: _ZNK14Network_player27get_value_of_original_itemsEv
 * func-address: 0x153d6c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Network_player::get_value_of_original_items(Network_player *this)
{
  unsigned int v1; // r4
  __int16 v2; // r5
  _DWORD *v3; // r2
  int v4; // r11
  int v5; // r1
  int v6; // r7
  int v7; // r4
  int result; // r0
  int v9; // r9
  int v10; // r1
  int v11; // r10
  int v12; // r5
  int v13; // r1
  int v14; // r3
  int v15; // r5
  int v16; // r1
  int v17; // r5
  int v18; // r6
  int v19; // r3
  int v20; // r5
  int v21; // r7
  int v22; // r6
  int v23; // r3
  int v24; // r1
  int v25; // r2
  bool v26; // zf
  int v27; // r6
  int v28; // r5
  int v29; // r4
  bool v30; // cc
  int v31; // r1
  int v32; // [sp+0h] [bp-38h]
  __int16 v33; // [sp+4h] [bp-34h]
  unsigned int v34; // [sp+8h] [bp-30h]

  v1 = *((_DWORD *)this + 15489);
  v2 = v1 & 0xF;
  v3 = (_DWORD *)(cur_game + 82132);
  v4 = *(_DWORD *)(cur_mission + 24);
  v5 = *(_DWORD *)(v4 + ((v1 >> 2) & 0x3FFFFFFC));
  v6 = 0;
  v34 = v1;
  v7 = 24240 * (v1 & 0xF) + v5;
  v32 = v5;
  result = 0;
  v33 = v2;
  do
  {
    v9 = *(_DWORD *)(v7 + 8 * v6 + 1124);
    if ( v9 >= 0 && *(_BYTE *)(v7 + v6 + 1204) )
    {
      v10 = *(_DWORD *)(v7 + 648);
      v11 = *v3 + 4040 * v10;
      v12 = 0;
      while ( *(_DWORD *)(v11 + 3944 + 8 * v12) != v9 )
      {
        if ( ++v12 >= 10 )
        {
          v13 = *v3 + 4040 * v10;
          if ( (*(_BYTE *)(v13 + 584) & 0x10) != 0 )
          {
            v16 = *(_WORD *)(v13 + 646) & 0xF;
            if ( v16 > dword_2782494 )
              v16 = dword_2782494;
            if ( (unsigned int)v16 > 0xA )
            {
              v19 = 0;
              while ( v19 <= 95 )
              {
                v20 = *(_DWORD *)(v11 + 720 + 8 * v19++);
                if ( v20 == v9 )
                  goto LABEL_24;
              }
            }
            else
            {
              v17 = 0;
              while ( v17 < dword_3A6500[v16] )
              {
                v18 = *(_DWORD *)(v11 + 720 + 8 * v17++);
                if ( v18 == v9 )
                  goto LABEL_24;
              }
            }
          }
          else
          {
            v14 = 0;
            while ( v14 <= 89 )
            {
              v15 = *(_DWORD *)(v11 + 720 + 8 * v14++);
              if ( v15 == v9 )
                goto LABEL_24;
            }
          }
          result += *(_DWORD *)(item_kinds + 3120 * v9 + 3032);
          break;
        }
      }
    }
LABEL_24:
    ++v6;
  }
  while ( v6 != 8 );
  v21 = 0;
  v22 = *(_DWORD *)(cur_mission + 4);
  if ( v22 > 0 )
  {
    do
    {
      if ( *(_DWORD *)(24240 * (v21 & 0xF) + *(_DWORD *)(v4 + (((unsigned int)v21 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v21;
    }
    while ( v21 < v22 );
  }
  if ( v21 < v22 )
  {
LABEL_32:
    v23 = *(_DWORD *)(v4 + (((unsigned int)v21 >> 2) & 0x3FFFFFFC));
    v24 = 24240 * (v21 & 0xF) + v23;
    v25 = *(_DWORD *)(v24 + 280);
    v26 = v25 == v34;
    if ( v25 == v34 )
      v26 = *(_DWORD *)(v24 + 48) == 1;
    if ( v26 )
    {
      if ( v21 != -1 )
      {
        v27 = 24240 * v33 + v32;
        v28 = *(_DWORD *)(v27 + 272);
        if ( v21 == v28 )
          goto LABEL_45;
        if ( v21 >= 0 )
        {
          v29 = *(_DWORD *)(cur_mission + 8);
          if ( v29 > v21 )
          {
            if ( *(_DWORD *)(24240 * (v21 & 0xF) + v23 + 4) )
            {
              v30 = v28 <= 0;
              if ( v28 >= 0 )
                v30 = v29 <= v28;
              if ( v30
                || !*(_DWORD *)(24240 * (*(_DWORD *)(v27 + 272) & 0xF)
                              + *(_DWORD *)(v4 + ((*(_DWORD *)(v27 + 272) >> 2) & 0x3FFFFFFC))
                              + 4) )
              {
LABEL_45:
                v31 = *(_DWORD *)(v27 + 1188);
                if ( v31 >= 0 )
                  result += *(_DWORD *)(item_kinds + 3120 * v31 + 3032);
              }
            }
          }
        }
      }
    }
    else
    {
      while ( ++v21 < v22 )
      {
        if ( *(_DWORD *)(24240 * (v21 & 0xF) + *(_DWORD *)(v4 + (((unsigned int)v21 >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_32;
      }
    }
  }
  return result;
}
