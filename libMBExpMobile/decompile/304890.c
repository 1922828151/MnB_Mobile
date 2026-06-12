/*
 * func-name: _ZN16Inventory_window10check_slotER4Itemii
 * func-address: 0x304890
 * export-type: decompile
 * callers: 0x301860
 * callees: 0x512bc, 0x513d0, 0x76198, 0x76c44, 0x76c70, 0x85124, 0x858c4, 0xa5254, 0xab188, 0x1ad754, 0x1b724c, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x21637c, 0x21ada0, 0x303cc8, 0x305994, 0x305e50, 0x352e0c
 */

int __fastcall Inventory_window::check_slot(Inventory_window *this, Item *a2, int a3, unsigned int a4)
{
  _DWORD *v8; // r9
  _DWORD *v9; // r0
  int v10; // r6
  Troop *v11; // r0
  unsigned __int8 *v12; // r6
  unsigned int v13; // r7
  unsigned int v14; // t1
  int can_equip; // r0
  int v16; // r1
  int v17; // r0
  bool v18; // zf
  unsigned int v19; // r0
  int v20; // r0
  bool v21; // zf
  int v22; // r0
  rglString *v23; // r4
  char *text; // r1
  int *v25; // r2
  const bool *v26; // r3
  int v27; // r0
  bool v28; // zf
  int v29; // r9
  int v30; // r0
  int v31; // r5
  int v32; // r1
  int v33; // r6
  float v34; // r0
  float v35; // s0
  int v36; // r0
  int v37; // r7
  char *v38; // r0
  int v39; // r2
  int v40; // r3
  char *v41; // r0
  int v42; // r0
  char *v43; // r3
  _DWORD *v44; // r3
  int v45; // r6
  int v46; // t1
  int v47; // r0
  unsigned int v48; // r0
  char *v49; // r3
  int v50; // t1
  int v51; // r0
  bool v52; // zf
  bool v53; // zf
  bool v54; // zf
  bool v55; // zf
  int v56; // r1
  int v57; // r0
  int item_price; // r1
  char *v59; // r0
  char *v60; // r6
  char *v61; // r0
  char *v62; // r0
  char *v63; // r3
  _DWORD *v64; // r3
  int v65; // r6
  int v66; // t1
  char *v67; // r3
  int v68; // t1
  char *v69; // r0
  char *v70; // r6
  char *v71; // r0
  char *v72; // r0
  int v73; // r9
  int v74; // r10
  int v75; // r0
  int v76; // r6
  int v77; // r0
  int v78; // r2
  void *v79; // r6
  Inventory_window *v80; // r0
  int v81; // r3
  int itm_meta_mesh; // r0
  int v83; // r9
  int v84; // r0
  int i; // r6
  unsigned int v86; // r5
  int v87; // r7
  int v88; // r1
  int *v89; // r7
  int v90; // t1
  void *v91; // r6
  char *v92; // r0
  char *v93; // r6
  char *name; // r0
  char *v95; // r0
  unsigned int v97; // r6
  int v98; // r0
  int v99; // r7
  int v100; // r5
  int v101; // r6
  int v102; // r0
  float v103; // r0
  float v104; // s0
  int v105; // r0
  float v106; // r0
  float v107; // s0
  int v108; // r0
  int v109; // r0
  int v110; // r1
  int v111; // r5
  float v112; // r0
  float v113; // s0
  int v114; // r0
  void *v115; // r5
  char v116; // [sp+10h] [bp-710h]
  int v117; // [sp+14h] [bp-70Ch]
  int v118; // [sp+1Ch] [bp-704h]
  char v119; // [sp+23h] [bp-6FDh] BYREF
  int v120; // [sp+24h] [bp-6FCh] BYREF
  _BYTE v121[144]; // [sp+28h] [bp-6F8h] BYREF
  _BYTE v122[72]; // [sp+B8h] [bp-668h] BYREF
  char v123; // [sp+14Bh] [bp-5D5h] BYREF
  int v124; // [sp+14Ch] [bp-5D4h] BYREF
  _BYTE v125[147]; // [sp+150h] [bp-5D0h] BYREF
  char v126; // [sp+1E3h] [bp-53Dh] BYREF
  int v127; // [sp+1E4h] [bp-53Ch] BYREF
  _BYTE v128[144]; // [sp+1E8h] [bp-538h] BYREF
  _BYTE v129[136]; // [sp+278h] [bp-4A8h] BYREF
  char v130; // [sp+30Bh] [bp-415h] BYREF
  int v131; // [sp+30Ch] [bp-414h] BYREF
  _BYTE v132[147]; // [sp+310h] [bp-410h] BYREF
  char v133; // [sp+3A3h] [bp-37Dh] BYREF
  int v134; // [sp+3A4h] [bp-37Ch] BYREF
  _BYTE v135[88]; // [sp+3A8h] [bp-378h] BYREF
  _BYTE v136[147]; // [sp+438h] [bp-2E8h] BYREF
  char v137; // [sp+4CBh] [bp-255h] BYREF
  int v138; // [sp+4CCh] [bp-254h] BYREF
  _BYTE v139[148]; // [sp+4D0h] [bp-250h] BYREF
  int v140; // [sp+564h] [bp-1BCh] BYREF
  __int64 v141; // [sp+568h] [bp-1B8h] BYREF
  int v142; // [sp+570h] [bp-1B0h]
  int v143; // [sp+574h] [bp-1ACh]
  char v144[256]; // [sp+5ECh] [bp-134h] BYREF

  if ( !*((_DWORD *)this + 781) )
  {
LABEL_46:
    if ( *(_DWORD *)a2 == -1 )
      return _stack_chk_guard;
LABEL_47:
    if ( *((_DWORD *)this + 1) == 2 && Inventory_window::check_reclaim_violation(this, a2, a3, a4) )
    {
      if ( !*((_DWORD *)this + 781) )
        return _stack_chk_guard;
      goto LABEL_50;
    }
    if ( *((_DWORD *)this + 781) )
    {
      v27 = *((_DWORD *)this + 782);
      if ( v27 == *(_DWORD *)a2 && *(int *)a2 >= 0 && *(_BYTE *)(item_kinds + 3120 * v27 + 3016) == 0x12 )
      {
        v28 = *((_BYTE *)this + 3132) == 0;
        if ( *((_BYTE *)this + 3132) )
          v28 = *((_BYTE *)a2 + 4) == 0;
        if ( !v28 )
        {
          rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
          v29 = *((_DWORD *)this + 782);
          v30 = 0;
          v31 = *((unsigned __int8 *)a2 + 4);
          if ( v29 >= 0 )
          {
            v32 = item_kinds + 3120 * v29;
            v33 = *(_DWORD *)(v32 + 3084);
            if ( v33 )
            {
              if ( (*((_DWORD *)this + 783) & 0xFF000000) == 0x2A000000 )
              {
                v34 = floorf((float)v33 * 0.13);
                v35 = (float)((float)v33 * 0.13) - v34;
                v36 = (int)v34;
                if ( v35 > 0.5 )
                  ++v36;
                if ( v36 < 1 )
                  v36 = 1;
                v30 = v36 + v33;
              }
              else
              {
                v30 = *(_DWORD *)(v32 + 3084);
              }
            }
          }
          v97 = *((_DWORD *)this + 783);
          v98 = v30 - (unsigned __int8)v97;
          if ( v31 > v98 )
            v31 = v98;
          if ( v31 >= 1 )
          {
            Item::refill(a2, v31);
            v99 = *((_DWORD *)this + 783);
            v29 = *((_DWORD *)this + 782);
            v100 = v31 + (unsigned __int8)v99;
            if ( v29 < 0 )
            {
              if ( v100 > 0 )
                v100 = 0;
            }
            else
            {
              v101 = *(_DWORD *)(item_kinds + 3120 * v29 + 3084);
              v102 = 0;
              if ( v101 )
              {
                v102 = *(_DWORD *)(item_kinds + 3120 * v29 + 3084);
                if ( (v99 & 0xFF000000) == 0x2A000000 )
                {
                  v103 = floorf((float)v101 * 0.13);
                  v104 = (float)((float)v101 * 0.13) - v103;
                  v105 = (int)v103;
                  if ( v104 > 0.5 )
                    ++v105;
                  if ( v105 < 1 )
                    v105 = 1;
                  v102 = v105 + v101;
                }
              }
              if ( v100 > v102 )
              {
                v100 = 0;
                if ( v101 )
                {
                  if ( (v99 & 0xFF000000) == 0x2A000000 )
                  {
                    v106 = floorf((float)v101 * 0.13);
                    v107 = (float)((float)v101 * 0.13) - v106;
                    v108 = (int)v106;
                    if ( v107 > 0.5 )
                      ++v108;
                    if ( v108 < 1 )
                      v108 = 1;
                    v100 = v108 + v101;
                  }
                  else
                  {
                    v100 = v101;
                  }
                }
              }
            }
            v97 = v100 | v99 & 0xFFFFFF00;
            *((_DWORD *)this + 783) = v97;
          }
          v109 = 0;
          if ( v29 >= 0 )
          {
            v110 = item_kinds + 3120 * v29;
            v111 = *(_DWORD *)(v110 + 3084);
            if ( v111 )
            {
              if ( (v97 & 0xFF000000) == 0x2A000000 )
              {
                v112 = floorf((float)v111 * 0.13);
                v113 = (float)((float)v111 * 0.13) - v112;
                v114 = (int)v112;
                if ( v113 > 0.5 )
                  ++v114;
                if ( v114 < 1 )
                  v114 = 1;
                v109 = v114 + v111;
              }
              else
              {
                v109 = *(_DWORD *)(v110 + 3084);
              }
            }
          }
          if ( v109 - (unsigned __int8)v97 <= 0 )
          {
            *((_DWORD *)this + 782) = -1;
            v115 = (void *)dword_3E6C4C;
            if ( dword_3E6C4C )
            {
              rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
              operator delete(v115);
              dword_3E6C4C = 0;
            }
            dword_3E6C4C = 0;
            *((_DWORD *)this + 781) = 0;
          }
          return _stack_chk_guard;
        }
      }
    }
    rglWindow_manager::play_click_sound((rglWindow_manager *)rgl_window_manager);
    v37 = *(_DWORD *)a2;
    v118 = *((_DWORD *)a2 + 1);
    if ( a3 > 1 )
    {
      v41 = (char *)this + 40 * a3 + 4 * a4;
      v40 = *((_DWORD *)v41 + 705);
      v39 = *((_DWORD *)v41 + 725);
      *(_DWORD *)a2 = -1;
      *((_DWORD *)v41 + 705) |= 2u;
    }
    else
    {
      v38 = (char *)this + 384 * a3 + 4 * a4;
      v39 = *((_DWORD *)v38 + 510);
      v40 = *((_DWORD *)v38 + 318);
      *(_DWORD *)a2 = -1;
      *((_DWORD *)v38 + 318) |= 2u;
    }
    v117 = v39;
    if ( !*((_DWORD *)this + 781) )
    {
LABEL_137:
      if ( v37 >= 0 )
      {
        v80 = (Inventory_window *)(v40 & 1);
        *((_DWORD *)this + 786) = a3;
        *((_DWORD *)this + 782) = v37;
        *((_DWORD *)this + 783) = v118;
        *((_BYTE *)this + 3136) = v40 & 1;
        *((_DWORD *)this + 785) = v117;
        v81 = *(_DWORD *)(cur_game + 1756);
        if ( (a3 | 2) == 3 )
        {
          if ( !v80 )
            v81 = *((_DWORD *)this + 5);
        }
        else if ( v80 )
        {
          v81 = *((_DWORD *)this + 5);
        }
        itm_meta_mesh = Inventory_window::create_itm_meta_mesh(
                          v80,
                          (Inventory_window *)((char *)this + 3128),
                          (const float *)(a3 | 2),
                          v81);
        v83 = itm_meta_mesh;
        if ( itm_meta_mesh )
        {
          v84 = *(_DWORD *)(itm_meta_mesh + 112);
          if ( v84 >= 1 )
          {
            for ( i = 0; i < v84; ++i )
            {
              v86 = 0;
              v87 = v83 + 12 * i;
              v90 = *(_DWORD *)(v87 + 52);
              v89 = (int *)(v87 + 52);
              v88 = v90;
              if ( v89[1] != v90 )
              {
                do
                {
                  rglMesh::scale_vertices(*(rglMesh **)(v88 + 4 * v86), 2.0);
                  v88 = *v89;
                  ++v86;
                }
                while ( v86 < (v89[1] - *v89) >> 2 );
                v84 = *(_DWORD *)(v83 + 112);
              }
            }
          }
        }
        v91 = (void *)dword_3E6C4C;
        if ( dword_3E6C4C )
        {
          rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
          operator delete(v91);
          dword_3E6C4C = 0;
        }
        dword_3E6C4C = v83;
        *((_DWORD *)this + 781) = 1;
      }
      return _stack_chk_guard;
    }
    v42 = *((_DWORD *)this + 785);
    v116 = v40;
    if ( a3 > 1 )
    {
      v49 = (char *)this + 40 * a3 + 4 * a4 - 80;
      v50 = *((_DWORD *)v49 + 725);
      v44 = v49 + 2900;
      v45 = v50;
      if ( !*((_BYTE *)this + 3136) )
      {
        *v44 = v45 & 0xFFFFFFFE;
        *((_DWORD *)this + 10 * a3 + a4 + 725) = 7777;
        goto LABEL_105;
      }
    }
    else
    {
      v43 = (char *)this + 384 * a3 + 4 * a4;
      v46 = *((_DWORD *)v43 + 318);
      v44 = v43 + 1272;
      v45 = v46;
      if ( !*((_BYTE *)this + 3136) )
      {
        *v44 = v45 & 0xFFFFFFFE;
        *((_DWORD *)this + 96 * a3 + a4 + 510) = 7777;
        goto LABEL_105;
      }
    }
    *v44 = v45 | 1;
    if ( a3 > 1 )
      *((_DWORD *)this + 10 * a3 + a4 + 725) = v42;
    else
      *((_DWORD *)this + 96 * a3 + a4 + 510) = v42;
LABEL_105:
    if ( *((_DWORD *)this + 1) == 2 )
    {
      v56 = *((_DWORD *)this + 786);
      if ( a3 == 1 )
      {
        if ( v56 == 1 )
          goto LABEL_131;
LABEL_110:
        v57 = *((unsigned __int8 *)this + 3136);
        if ( *((_BYTE *)this + 3136) )
        {
          item_price = *((_DWORD *)this + 785);
        }
        else
        {
          item_price = Game::get_item_price(
                         (Game *)cur_game,
                         (Inventory_window *)((char *)this + 3128),
                         *((_DWORD *)this + 5),
                         v56 != 1,
                         *((unsigned __int8 *)this + 3160),
                         1);
          v57 = *((unsigned __int8 *)this + 3136);
        }
        if ( a3 > 1 )
        {
          v67 = (char *)this + 40 * a3 + 4 * a4 - 80;
          v68 = *((_DWORD *)v67 + 725);
          v64 = v67 + 2900;
          v65 = v68;
          if ( v57 )
          {
            *v64 = v65 & 0xFFFFFFFE;
            *((_DWORD *)this + 10 * a3 + a4 + 725) = 7777;
            goto LABEL_123;
          }
        }
        else
        {
          v63 = (char *)this + 384 * a3 + 4 * a4;
          v66 = *((_DWORD *)v63 + 318);
          v64 = v63 + 1272;
          v65 = v66;
          if ( v57 )
          {
            *v64 = v65 & 0xFFFFFFFE;
            *((_DWORD *)this + 96 * a3 + a4 + 510) = 7777;
            goto LABEL_123;
          }
        }
        *v64 = v65 | 1;
        if ( a3 > 1 )
          *((_DWORD *)this + 10 * a3 + a4 + 725) = item_price;
        else
          *((_DWORD *)this + 96 * a3 + a4 + 510) = item_price;
LABEL_123:
        if ( a3 == 1 )
        {
          Inventory_window::exchange_gold(this, item_price);
          v73 = 10;
        }
        else
        {
          Inventory_window::exchange_gold(this, -item_price);
          v73 = 9;
        }
        v74 = -1;
        v75 = *((unsigned __int8 *)this + 3136);
        v76 = cur_game;
        v141 = *((int *)this + 782);
        v143 = 0;
        v142 = v75;
        v140 = 2;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as(
               (rglString *)(308 * (__int16)v73 + LODWORD(script_manager) + 4),
               (const rglString *)(cur_game + 102980)) )
        {
          v74 = *(_DWORD *)(v76 + 103124) | (v73 << 16);
        }
        v77 = *((_DWORD *)&script_manager + v73 + 3);
        if ( v77 >= 0 )
          Statement_block::run_aux(
            (Statement_block *)(LODWORD(script_manager) + 308 * v77 + 152),
            0x200000,
            0,
            &v140,
            &v141,
            v74);
        goto LABEL_131;
      }
      if ( v56 == 1 )
        goto LABEL_110;
    }
LABEL_131:
    v78 = *((_DWORD *)this + 783);
    *(_DWORD *)a2 = *((_DWORD *)this + 782);
    *((_DWORD *)a2 + 1) = v78;
    if ( a3 > 1 )
      *((_DWORD *)this + 10 * a3 + a4 + 705) |= 2u;
    else
      *((_DWORD *)this + 96 * a3 + a4 + 318) |= 2u;
    *((_DWORD *)this + 782) = -1;
    v79 = (void *)dword_3E6C4C;
    if ( dword_3E6C4C )
    {
      rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)dword_3E6C4C);
      operator delete(v79);
      dword_3E6C4C = 0;
    }
    LOBYTE(v40) = v116;
    dword_3E6C4C = 0;
    *((_DWORD *)this + 781) = 0;
    goto LABEL_137;
  }
  if ( !a3 )
    goto LABEL_47;
  v8 = (_DWORD *)((char *)this + 3128);
  if ( a3 < 2 )
  {
    v18 = a3 == 1;
    if ( a3 == 1 )
      v18 = *((_DWORD *)this + 1) == 3;
    if ( !v18 || *(_BYTE *)(item_kinds + 3120 * *v8 + 3016) != 1 )
      goto LABEL_47;
  }
  else
  {
    v9 = (_DWORD *)((char *)this + 20);
    v10 = item_kinds + 3120 * *((_DWORD *)this + 782);
    if ( a3 == 2 )
      v9 = (_DWORD *)(cur_game + 1756);
    v11 = (Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *v9);
    v14 = *(unsigned __int8 *)(v10 + 3016);
    v12 = (unsigned __int8 *)(v10 + 3016);
    v13 = v14;
    if ( (*((_BYTE *)v11 + 584) & 0x10) == 0
      || (can_equip = Troop::can_equip(v11, (Inventory_window *)((char *)this + 3128)), v16 = 0, can_equip == 1) )
    {
      if ( a4 > 3 )
      {
        switch ( a4 )
        {
          case 4u:
            if ( v13 == 12 )
              goto LABEL_47;
            goto LABEL_45;
          case 5u:
            if ( v13 == 13 )
              goto LABEL_47;
            goto LABEL_45;
          case 6u:
            if ( v13 == 14 )
              goto LABEL_47;
            goto LABEL_45;
          case 7u:
            if ( v13 == 15 )
              goto LABEL_47;
            goto LABEL_45;
          case 8u:
            if ( v13 == 1 )
              goto LABEL_47;
            goto LABEL_45;
          case 9u:
            if ( v13 == 1 )
            {
              v16 = 1;
            }
            else
            {
              v16 = 0;
              if ( v13 == 11 )
                v16 = (unsigned __int8)(*(_BYTE *)(item_kinds + 3120 * *v8 + 3018) & 8) >> 3;
            }
            goto LABEL_38;
          default:
            goto LABEL_45;
        }
      }
      if ( v13 <= 0x12 && ((unsigned int)"indowD1Ev" & (1 << v13)) != 0 || (v17 = *v12, (unsigned int)(v17 - 2) < 3) )
      {
        v16 = 1;
      }
      else
      {
        v19 = v17 - 8;
        v16 = 0;
        if ( v19 <= 9 )
          v16 = ((0x307u >> v19) & 1) != 0;
      }
    }
    if ( a4 == 9 )
    {
LABEL_38:
      v20 = *((_DWORD *)this + 1);
      v21 = v20 == 2;
      if ( v20 != 2 )
        v21 = v20 == 4;
      if ( v21 )
      {
        v22 = *(unsigned __int8 *)(item_kinds + 3120 * *v8 + 3016) ^ 1;
        if ( ((unsigned __int8)v16 & (v22 != 0)) != 0 )
          goto LABEL_47;
        goto LABEL_45;
      }
    }
    if ( v16 )
      goto LABEL_47;
  }
LABEL_45:
  if ( !*((_DWORD *)this + 781) )
    goto LABEL_46;
LABEL_50:
  if ( a3 >= 2 && a4 == 8 && *(_BYTE *)(item_kinds + 3120 * *((_DWORD *)this + 782) + 3016) == 1 )
  {
    if ( a3 == 2 )
    {
      v23 = (rglString *)v139;
      rglString::rglString((rglString *)v139, "ui_notification_riding_skill_not_enough");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v139);
      v138 = -8773;
      v137 = 0;
      v25 = &v138;
      v26 = (const bool *)&v137;
LABEL_156:
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, v25, v26);
      rglString::~rglString(v23);
      return _stack_chk_guard;
    }
    rglString::rglString((rglString *)v136, "ui_troop_cant_use_item");
    v92 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v136);
    v93 = rglString::char_p((rglString *)v92);
    name = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5)));
    v95 = rglString::char_p((rglString *)name);
    rgl_snprintf(v144, 0x100u, v93, v95);
    rglString::~rglString((rglString *)v136);
    v23 = (rglString *)v135;
    rglString::rglString((rglString *)v135, v144);
    v25 = &v134;
    v134 = -35072;
    v26 = (const bool *)&v133;
    v133 = 0;
    goto LABEL_155;
  }
  if ( a3 >= 2 && a4 <= 3 )
  {
    v47 = *(unsigned __int8 *)(item_kinds + 3120 * *((_DWORD *)this + 782) + 3016);
    if ( (unsigned int)(v47 - 2) < 3 || (v48 = v47 - 8, v48 <= 9) && ((0x307u >> v48) & 1) != 0 )
    {
      if ( a3 == 2 )
      {
        v23 = (rglString *)v132;
        rglString::rglString((rglString *)v132, "ui_notification_requirements_not_met");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v132);
        v131 = -8773;
        v26 = (const bool *)&v130;
        v130 = 0;
        v25 = &v131;
        goto LABEL_156;
      }
      rglString::rglString((rglString *)v129, "ui_troop_cant_use_item");
      v69 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v129);
      v70 = rglString::char_p((rglString *)v69);
      v71 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5)));
      v72 = rglString::char_p((rglString *)v71);
      rgl_snprintf(v144, 0x100u, v70, v72);
      rglString::~rglString((rglString *)v129);
      v23 = (rglString *)v128;
      rglString::rglString((rglString *)v128, v144);
      v25 = &v127;
      v127 = -35072;
      v26 = (const bool *)&v126;
      v126 = 0;
LABEL_155:
      text = (char *)v23;
      goto LABEL_156;
    }
  }
  if ( a3 >= 2 )
  {
    v51 = *(unsigned __int8 *)(item_kinds + 3120 * *((_DWORD *)this + 782) + 3016);
    v52 = v51 == 12;
    if ( v51 == 12 )
      v52 = a4 == 4;
    if ( v52 )
      goto LABEL_101;
    v53 = v51 == 13;
    if ( v51 == 13 )
      v53 = a4 == 5;
    if ( v53 )
      goto LABEL_101;
    v54 = v51 == 15;
    if ( v51 == 15 )
      v54 = a4 == 7;
    if ( v54 )
      goto LABEL_101;
    v55 = v51 == 14;
    if ( v51 == 14 )
      v55 = a4 == 6;
    if ( v55 )
    {
LABEL_101:
      if ( a3 == 2 )
      {
        v23 = (rglString *)v125;
        rglString::rglString((rglString *)v125, "ui_notification_requirements_not_met");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v125);
        v124 = -8773;
        v26 = (const bool *)&v123;
        v123 = 0;
        v25 = &v124;
        goto LABEL_156;
      }
      rglString::rglString((rglString *)v122, "ui_troop_cant_use_item");
      v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v122);
      v60 = rglString::char_p((rglString *)v59);
      v61 = Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5)));
      v62 = rglString::char_p((rglString *)v61);
      rgl_snprintf(v144, 0x100u, v60, v62);
      rglString::~rglString((rglString *)v122);
      v23 = (rglString *)v121;
      rglString::rglString((rglString *)v121, v144);
      v25 = &v120;
      v26 = (const bool *)&v119;
      v120 = -35072;
      v119 = 0;
      goto LABEL_155;
    }
  }
  return _stack_chk_guard;
}
