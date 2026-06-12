/*
 * func-name: _ZN12Meta_mission21finalize_meta_missionEv
 * func-address: 0x277d9c
 * export-type: decompile
 * callers: 0x2760dc, 0x291fa8
 * callees: 0x512bc, 0x76c70, 0x1b0950, 0x1bf240, 0x20ddf0, 0x20df1c, 0x2131cc, 0x21dd54, 0x278748, 0x278944
 */

int __fastcall Meta_mission::finalize_meta_mission(Meta_mission *this)
{
  unsigned int v2; // r1
  unsigned int v3; // r2
  int v4; // r6
  int v5; // r5
  int v6; // r2
  unsigned int v7; // r5
  int v8; // r0
  unsigned int v9; // r0
  int v10; // r3
  int v11; // r7
  int v12; // r1
  unsigned int v13; // r1
  unsigned int v14; // r1
  unsigned int v15; // r1
  unsigned int v16; // r1
  unsigned int v17; // r2
  int v18; // r6
  int v19; // r5
  int v20; // r2
  unsigned int v21; // r5
  int v22; // r0
  unsigned int v23; // r0
  int v24; // r3
  int v25; // r6
  int v26; // r1
  unsigned int v27; // r1
  unsigned int v28; // r1
  unsigned int v29; // r5
  int v30; // r0
  unsigned int v31; // r0
  int v32; // r3
  int v33; // r6
  int v34; // r1
  unsigned int v35; // r5
  int v36; // r0
  unsigned int v37; // r0
  int v38; // r3
  int v39; // r6
  int v40; // r1
  Meta_mission *v41; // r0
  char *text; // r0
  unsigned int v43; // r4
  int v44; // r0
  unsigned int v45; // r0
  int v46; // r3
  int v47; // r7
  int v48; // r1
  _BYTE v50[144]; // [sp+8h] [bp-D8h] BYREF
  int v51; // [sp+98h] [bp-48h] BYREF
  int v52; // [sp+9Ch] [bp-44h] BYREF
  int v53; // [sp+A0h] [bp-40h] BYREF
  int v54; // [sp+A4h] [bp-3Ch] BYREF
  int v55; // [sp+A8h] [bp-38h] BYREF
  int v56; // [sp+ACh] [bp-34h] BYREF
  int v57; // [sp+B0h] [bp-30h] BYREF
  int v58; // [sp+B4h] [bp-2Ch] BYREF

  if ( *((_BYTE *)this + 64) )
  {
    *((_BYTE *)this + 64) = 0;
    Game::process_wounded_heroes((Game *)cur_game, *(_DWORD *)(cur_game + 1736));
    v2 = *((_DWORD *)this + *((_DWORD *)this + 78));
    if ( (v2 & 0x80000000) != 0 || *(_DWORD *)(cur_game + 82088) <= v2 )
      goto LABEL_29;
    if ( v2 > 0x2716 || (v3 = *((_DWORD *)this + *((_DWORD *)this + 78)), *(_DWORD *)(cur_game + 8 * v2 + 2000) != v2) )
    {
      v3 = v2 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) != v2 )
      {
        v4 = 1;
        do
        {
          v5 = v4;
          v3 = (int)(v3 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v3 + 2000) == v2 )
            break;
          ++v4;
        }
        while ( v5 < 1000 );
        if ( v5 >= 1000 )
          goto LABEL_29;
      }
    }
    v6 = *(_DWORD *)(cur_game + 8 * v3 + 2004);
    if ( v6 < 0
      || *(_DWORD *)(23824 * (v6 & 0xF)
                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                               + (((unsigned int)v6 >> 2) & 0x3FFFFFFC))
                   + 4) != 1 )
    {
      goto LABEL_29;
    }
    Game::process_wounded_heroes((Game *)cur_game, v2);
    v7 = *((_DWORD *)this + *((_DWORD *)this + 78));
    if ( *(_DWORD *)(cur_game + 82088) <= v7 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + *((_DWORD *)this + 78)));
    if ( v7 > 0x2716 || (v8 = cur_game + 8 * v7, *(_DWORD *)(v8 + 2000) != v7) )
    {
      v9 = v7 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v7 % 0x2717) + 2000) != v7 )
      {
        v10 = 1;
        do
        {
          v11 = v10;
          v9 = (int)(v9 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v9 + 2000) == v7 )
            break;
          ++v10;
        }
        while ( v11 < 1000 );
        v12 = -1;
        if ( v11 >= 1000 )
        {
LABEL_24:
          *(_BYTE *)(23824 * (v12 & 0xF)
                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v12 >> 4))
                   + 596) = 1;
          v13 = *((_DWORD *)this + *((_DWORD *)this + 78));
          v58 = 0;
          v56 = 0;
          v57 = 0;
          v55 = 0;
          Game::get_total_counts_in_party_aux((Game *)cur_game, v13, &v58, &v56, &v57, &v55);
          if ( v58 <= 0 )
          {
            v14 = *((_DWORD *)this + *((_DWORD *)this + 78));
            if ( *(_DWORD *)(cur_game + 82088) <= v14 )
              rgl_error("Hash vector failed at index %d", v14);
            v15 = *((_DWORD *)this + *((_DWORD *)this + 78));
            if ( *(_DWORD *)(cur_game + 82088) <= v15 )
              rgl_error("Hash vector failed at index %d", v15);
          }
LABEL_29:
          if ( !*((_BYTE *)this + 712) )
            goto LABEL_55;
          v16 = *((_DWORD *)this + 1 - *((_DWORD *)this + 78));
          if ( (v16 & 0x80000000) != 0 || *(_DWORD *)(cur_game + 82088) <= v16 )
            goto LABEL_55;
          if ( v16 > 0x2716
            || (v17 = *((_DWORD *)this + 1 - *((_DWORD *)this + 78)), *(_DWORD *)(cur_game + 8 * v16 + 2000) != v16) )
          {
            v17 = v16 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v16 % 0x2717) + 2000) != v16 )
            {
              v18 = 1;
              do
              {
                v19 = v18;
                v17 = (int)(v17 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v17 + 2000) == v16 )
                  break;
                ++v18;
              }
              while ( v19 < 1000 );
              if ( v19 >= 1000 )
                goto LABEL_55;
            }
          }
          v20 = *(_DWORD *)(cur_game + 8 * v17 + 2004);
          if ( v20 < 0
            || *(_DWORD *)(23824 * (v20 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + (((unsigned int)v20 >> 2) & 0x3FFFFFFC))
                         + 4) != 1 )
          {
            goto LABEL_55;
          }
          Game::process_wounded_heroes((Game *)cur_game, v16);
          v21 = *((_DWORD *)this + 1 - *((_DWORD *)this + 78));
          if ( *(_DWORD *)(cur_game + 82088) <= v21 )
            rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 1 - *((_DWORD *)this + 78)));
          if ( v21 > 0x2716 || (v22 = cur_game + 8 * v21, *(_DWORD *)(v22 + 2000) != v21) )
          {
            v23 = v21 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v21 % 0x2717) + 2000) != v21 )
            {
              v24 = 1;
              do
              {
                v25 = v24;
                v23 = (int)(v23 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v23 + 2000) == v21 )
                  break;
                ++v24;
              }
              while ( v25 < 1000 );
              v26 = -1;
              if ( v25 >= 1000 )
              {
LABEL_52:
                *(_BYTE *)(23824 * (v26 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v26 >> 4))
                         + 596) = 1;
                v27 = *((_DWORD *)this + 1 - *((_DWORD *)this + 78));
                v54 = 0;
                v52 = 0;
                v53 = 0;
                v51 = 0;
                Game::get_total_counts_in_party_aux((Game *)cur_game, v27, &v54, &v52, &v53, &v51);
                if ( v54 <= 0 )
                {
                  v28 = *((_DWORD *)this + 1 - *((_DWORD *)this + 78));
                  if ( *(_DWORD *)(cur_game + 82088) <= v28 )
                    rgl_error("Hash vector failed at index %d", v28);
                }
LABEL_55:
                if ( *((_DWORD *)this + 5) == 3 || (*((_BYTE *)this + 356) & 1) != 0 )
                  Map_event::terminate((Map_event *)(280 * (*((_DWORD *)this + 2) & 0xF)
                                                   + *(_DWORD *)(*(_DWORD *)(cur_game + 1980)
                                                               + ((*((_DWORD *)this + 2) >> 2) & 0x3FFFFFFC))));
                v29 = *(_DWORD *)(cur_game + 1736);
                if ( *(_DWORD *)(cur_game + 82088) <= v29 )
                  rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                if ( v29 > 0x2716 || (v30 = cur_game + 8 * v29, *(_DWORD *)(v30 + 2000) != v29) )
                {
                  v31 = v29 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v29 % 0x2717) + 2000) != v29 )
                  {
                    v32 = 1;
                    do
                    {
                      v33 = v32;
                      v31 = (int)(v31 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v31 + 2000) == v29 )
                        break;
                      ++v32;
                    }
                    while ( v33 < 1000 );
                    v34 = -1;
                    if ( v33 >= 1000 )
                    {
LABEL_69:
                      *(_DWORD *)(23824 * (v34 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v34 >> 4))
                                + 520) = -1;
                      v35 = *(_DWORD *)(cur_game + 1736);
                      if ( *(_DWORD *)(cur_game + 82088) <= v35 )
                        rgl_error("Hash vector failed at index %d", v35);
                      if ( v35 > 0x2716 || (v36 = cur_game + 8 * v35, *(_DWORD *)(v36 + 2000) != v35) )
                      {
                        v37 = v35 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (v35 % 0x2717) + 2000) != v35 )
                        {
                          v38 = 1;
                          do
                          {
                            v39 = v38;
                            v37 = (int)(v37 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v37 + 2000) == v35 )
                              break;
                            ++v38;
                          }
                          while ( v39 < 1000 );
                          v40 = -1;
                          if ( v39 >= 1000 )
                          {
LABEL_80:
                            v41 = (Meta_mission *)(23824 * (v40 & 0xF)
                                                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                   + cur_game)
                                                             + 4 * (v40 >> 4)));
                            *((_DWORD *)v41 + 176) = 0;
                            if ( Meta_mission::count_ready_for_upgrade(v41) > *((_DWORD *)this + 90) )
                            {
                              rglString::rglString((rglString *)v50, "ui_some_soldiers_are_ready_to_upgrade");
                              text = Language_Manager::get_text(
                                       (Language_Manager *)language_manager,
                                       (const rglString *)v50);
                              rglWindow_manager::post_qued_msg_line(
                                (int)rgl_window_manager,
                                (const rglString *)text,
                                -4456517);
                              rglString::~rglString((rglString *)v50);
                            }
                            v43 = *(_DWORD *)(cur_game + 1736);
                            if ( *(_DWORD *)(cur_game + 82088) <= v43 )
                              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
                            if ( v43 > 0x2716 || (v44 = cur_game + 8 * v43, *(_DWORD *)(v44 + 2000) != v43) )
                            {
                              v45 = v43 % 0x2717;
                              if ( *(_DWORD *)(cur_game + 8 * (v43 % 0x2717) + 2000) != v43 )
                              {
                                v46 = 1;
                                do
                                {
                                  v47 = v46;
                                  v45 = (int)(v45 + 79) % 10007;
                                  if ( *(_DWORD *)(cur_game + 8 * v45 + 2000) == v43 )
                                    break;
                                  ++v46;
                                }
                                while ( v47 < 1000 );
                                v48 = -1;
                                if ( v47 >= 1000 )
                                  goto LABEL_93;
                              }
                              v44 = cur_game + 8 * v45;
                            }
                            v48 = *(_DWORD *)(v44 + 2004);
LABEL_93:
                            *(_BYTE *)(23824 * (v48 & 0xF)
                                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                 + 4 * (v48 >> 4))
                                     + 596) = 1;
                            return _stack_chk_guard;
                          }
                        }
                        v36 = cur_game + 8 * v37;
                      }
                      v40 = *(_DWORD *)(v36 + 2004);
                      goto LABEL_80;
                    }
                  }
                  v30 = cur_game + 8 * v31;
                }
                v34 = *(_DWORD *)(v30 + 2004);
                goto LABEL_69;
              }
            }
            v22 = cur_game + 8 * v23;
          }
          v26 = *(_DWORD *)(v22 + 2004);
          goto LABEL_52;
        }
      }
      v8 = cur_game + 8 * v9;
    }
    v12 = *(_DWORD *)(v8 + 2004);
    goto LABEL_24;
  }
  return _stack_chk_guard;
}
