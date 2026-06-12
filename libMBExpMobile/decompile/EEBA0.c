/*
 * func-name: _ZN7Mission24agent_equip_dropped_itemERKiRK4Item
 * func-address: 0xeeba0
 * export-type: decompile
 * callers: 0x2294f4
 * callees: 0x512bc, 0x513d0, 0x58d1c, 0x59e48, 0x5a020, 0x753c8, 0x76034, 0x766c0, 0x76ab8, 0x76c44, 0x76c70, 0x9b558, 0x9b604, 0xadc5c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x21ada0
 */

int __fastcall Mission::agent_equip_dropped_item(Mission *this, unsigned int *a2, const Item *a3)
{
  unsigned int v4; // r0
  int v5; // r6
  Agent *v6; // r11
  int v7; // r5
  unsigned int v8; // r8
  int v9; // r9
  int v10; // r0
  int v11; // r4
  float v12; // r0
  float v13; // s0
  int v14; // r0
  int v15; // r7
  char v16; // r0
  char v17; // r6
  int v18; // r12
  int v19; // r0
  int v20; // r2
  int v21; // lr
  int v22; // r3
  int i; // r0
  int v24; // r1
  int v25; // r4
  int v26; // r1
  char v27; // r10
  int v28; // r11
  int v29; // r7
  int *v30; // r9
  int v31; // r0
  unsigned int v32; // r1
  int v33; // r6
  int v34; // r5
  int v35; // r0
  float v36; // r0
  float v37; // s0
  int v38; // r0
  char v39; // r12
  int v40; // r7
  int *v41; // r1
  int v42; // r6
  int wielded_item; // r0
  int v44; // r0
  int v45; // r1
  int v46; // r4
  float v47; // r0
  float v48; // s0
  int v49; // r0
  bool v50; // zf
  __int64 v51; // r0
  bool v52; // zf
  int v53; // r6
  bool v54; // zf
  __int64 v55; // r0
  bool v56; // zf
  int v57; // r0
  int v58; // r9
  int v59; // r4
  unsigned int *v60; // r4
  int v61; // r5
  int v62; // t1
  int v63; // r0
  int v64; // r1
  int v65; // r6
  float v66; // r0
  float v67; // s0
  int v68; // r0
  char *text; // r0
  int v70; // r1
  unsigned int v71; // r5
  int v72; // r0
  _DWORD *v73; // r9
  int v74; // t1
  unsigned int v75; // r2
  char *name; // r0
  char *v77; // r0
  const char *v78; // r4
  int v79; // r0
  int v80; // r4
  int v81; // r0
  int v82; // r7
  int v83; // r6
  int v84; // r2
  int v85; // r1
  unsigned int v86; // r2
  Mission *v89; // [sp+Ch] [bp-55Ch]
  Agent *v90; // [sp+10h] [bp-558h]
  char v91; // [sp+14h] [bp-554h]
  __int16 v92; // [sp+18h] [bp-550h]
  int v93; // [sp+1Ch] [bp-54Ch]
  _DWORD *v94; // [sp+20h] [bp-548h]
  bool v96; // [sp+2Bh] [bp-53Dh] BYREF
  int v97; // [sp+2Ch] [bp-53Ch] BYREF
  _BYTE v98[144]; // [sp+30h] [bp-538h] BYREF
  int v99; // [sp+C0h] [bp-4A8h] BYREF
  int v100; // [sp+C4h] [bp-4A4h] BYREF
  int v101; // [sp+C8h] [bp-4A0h] BYREF
  int v102; // [sp+CCh] [bp-49Ch] BYREF
  bool v103; // [sp+D3h] [bp-495h] BYREF
  int v104; // [sp+D4h] [bp-494h] BYREF
  _BYTE v105[144]; // [sp+D8h] [bp-490h] BYREF
  _BYTE v106[144]; // [sp+168h] [bp-400h] BYREF
  _BYTE v107[144]; // [sp+1F8h] [bp-370h] BYREF
  int v108; // [sp+288h] [bp-2E0h] BYREF
  int v109; // [sp+28Ch] [bp-2DCh] BYREF
  int v110; // [sp+290h] [bp-2D8h] BYREF
  int v111; // [sp+294h] [bp-2D4h] BYREF
  int v112; // [sp+298h] [bp-2D0h] BYREF
  int v113; // [sp+29Ch] [bp-2CCh] BYREF
  int v114; // [sp+2A0h] [bp-2C8h] BYREF
  int v115; // [sp+2A4h] [bp-2C4h] BYREF
  int v116; // [sp+2A8h] [bp-2C0h] BYREF
  char v117[128]; // [sp+2ACh] [bp-2BCh] BYREF
  char v118[512]; // [sp+32Ch] [bp-23Ch] BYREF

  v4 = *a2;
  v5 = *(_DWORD *)(*((_DWORD *)this + 6) + ((*a2 >> 2) & 0x3FFFFFFC));
  v116 = -1;
  v93 = v5;
  v94 = (_DWORD *)(item_kinds + 3120 * *(_DWORD *)a3 + 3016);
  v92 = v4 & 0xF;
  v6 = (Agent *)(24240 * (v4 & 0xF) + v5);
  v115 = (unsigned __int8)*v94;
  v7 = 0;
  if ( Agent::can_equip(v6, a3) != 1 )
    return v7;
  v8 = v115;
  if ( (unsigned int)v115 <= 0x12 && ((unsigned int)"eam" & (1 << v115)) != 0 )
  {
    v9 = *(_DWORD *)a3;
    v10 = 0;
    if ( *(int *)a3 >= 0 )
    {
      v11 = *(_DWORD *)(item_kinds + 3120 * v9 + 3084);
      v10 = 0;
      if ( v11 )
      {
        if ( (*((_DWORD *)a3 + 1) & 0xFF000000) == 0x2A000000 )
        {
          v12 = floorf((float)v11 * 0.13);
          v13 = (float)((float)v11 * 0.13) - v12;
          v14 = (int)v12;
          if ( v13 > 0.5 )
            ++v14;
          if ( v14 < 1 )
            v14 = 1;
          v10 = v14 + v11;
        }
        else
        {
          v10 = *(_DWORD *)(item_kinds + 3120 * v9 + 3084);
        }
      }
    }
    v17 = 0;
    v15 = -1;
    v18 = v10 - *((unsigned __int8 *)a3 + 4);
    v19 = 24240 * v92 + v93;
    v20 = v115;
    v21 = v19 + 1124;
    v22 = v19 + 1128;
    for ( i = 0; i < 4; ++i )
    {
      v24 = *(_DWORD *)(v21 + 8 * i);
      if ( v24 < 0 )
      {
        v26 = -1;
      }
      else if ( v20 == 5 && (v25 = 5, v20 = v115, *(_BYTE *)(item_kinds + 3120 * v24 + 3016) == 5)
             || v20 == 6 && (v25 = 6, *(_BYTE *)(item_kinds + 3120 * v24 + 3016) == 6)
             || (v25 = v20, v24 == v9) )
      {
        if ( *(unsigned __int8 *)(v22 + 8 * i) >= v18 )
        {
          v17 = 1;
          v15 = i;
          v26 = i;
          v116 = i;
        }
        else
        {
          v26 = -1;
        }
        v20 = v25;
      }
      else
      {
        v26 = -1;
      }
      if ( v26 != -1 )
        break;
    }
    v16 = v17 & 1;
    v8 = v20;
  }
  else
  {
    v15 = v116;
    v16 = 0;
  }
  v91 = v16;
  if ( v15 != -1 )
    goto LABEL_75;
  v90 = v6;
  v89 = this;
  v27 = 0;
  v28 = -1;
  v29 = 0;
  v30 = (int *)(24240 * v92 + v93 + 1124);
  do
  {
    if ( *v30 < 0 )
    {
      v116 = v29;
      v27 = 0;
LABEL_34:
      v28 = v29;
      goto LABEL_50;
    }
    v31 = item_kinds + 3120 * *v30;
    v32 = *(unsigned __int8 *)(v31 + 3016);
    if ( v32 > 0x12 )
      goto LABEL_50;
    v33 = v30[1];
    if ( ((unsigned int)"eam" & (1 << v32)) != 0 )
    {
      v34 = *(_DWORD *)(v31 + 3084);
      v35 = 0;
      if ( v34 )
      {
        if ( (v33 & 0xFF000000) == 0x2A000000 )
        {
          v36 = floorf((float)v34 * 0.13);
          v37 = (float)((float)v34 * 0.13) - v36;
          v38 = (int)v36;
          if ( v37 > 0.5 )
            ++v38;
          if ( v38 < 1 )
            v38 = 1;
          v35 = v38 + v34;
        }
        else
        {
          v35 = v34;
        }
      }
      if ( v35 - (unsigned __int8)v33 <= 0 )
      {
LABEL_49:
        v27 = 1;
        v116 = v29;
        goto LABEL_34;
      }
    }
    else if ( v32 == 7 && !(unsigned __int16)v30[1] )
    {
      goto LABEL_49;
    }
LABEL_50:
    if ( !((v28 == -1) | v27 & 1) )
      break;
    ++v29;
    v30 += 2;
  }
  while ( v29 < 4 );
  v39 = v91;
  if ( v28 == -1 )
  {
    v28 = -1;
    if ( v8 <= 0x12 && ((unsigned int)"eam" & (1 << v8)) != 0 )
    {
      v40 = 0;
      v41 = (int *)(24240 * v92 + v93 + 1124);
      while ( 1 )
      {
        v42 = *v41;
        v28 = -1;
        if ( *v41 < 0 )
          goto LABEL_67;
        if ( v8 == 6 )
        {
          if ( *(_BYTE *)(item_kinds + 3120 * v42 + 3016) != 6 )
            goto LABEL_64;
        }
        else if ( v8 != 5 || *(_BYTE *)(item_kinds + 3120 * v42 + 3016) != 5 )
        {
LABEL_64:
          if ( v42 != *(_DWORD *)a3 || !(unsigned __int8)v41[1] )
            goto LABEL_67;
LABEL_66:
          v39 = 1;
          v28 = v40;
          v116 = v40;
          goto LABEL_67;
        }
        if ( (unsigned __int8)v41[1] )
          goto LABEL_66;
LABEL_67:
        if ( v28 == -1 )
        {
          ++v40;
          v41 += 2;
          if ( v40 < 4 )
            continue;
        }
        break;
      }
    }
  }
  this = v89;
  if ( v28 == -1 )
  {
    v6 = v90;
    v91 = v39;
    if ( *(_BYTE *)v94 == 7 )
    {
      v114 = 1;
      if ( Agent::get_wielded_item(v90, &v114) >= 0 && !*(_DWORD *)(24240 * v92 + v93 + 1232) )
      {
        v113 = 1;
        wielded_item = Agent::get_wielded_item(v90, &v113);
        v116 = wielded_item;
        goto LABEL_76;
      }
    }
  }
  else
  {
    v6 = v90;
    v91 = v39;
  }
LABEL_75:
  wielded_item = v116;
LABEL_76:
  if ( wielded_item != -1 )
    goto LABEL_107;
  v112 = 0;
  if ( Agent::get_wielded_item(v6, &v112) < 0 )
    goto LABEL_107;
  if ( (unsigned int)v115 > 0x12 || ((unsigned int)"eam" & (1 << v115)) == 0 )
    goto LABEL_90;
  v44 = 0;
  if ( *(int *)a3 >= 0 )
  {
    v45 = item_kinds + 3120 * *(_DWORD *)a3;
    v46 = *(_DWORD *)(v45 + 3084);
    if ( v46 )
    {
      if ( (*((_DWORD *)a3 + 1) & 0xFF000000) == 0x2A000000 )
      {
        v47 = floorf((float)v46 * 0.13);
        v48 = (float)((float)v46 * 0.13) - v47;
        v49 = (int)v47;
        if ( v48 > 0.5 )
          ++v49;
        if ( v49 < 1 )
          v49 = 1;
        v44 = v49 + v46;
      }
      else
      {
        v44 = *(_DWORD *)(v45 + 3084);
      }
    }
  }
  if ( v44 - *((unsigned __int8 *)a3 + 4) < 2 )
  {
LABEL_107:
    v57 = v116;
  }
  else
  {
LABEL_90:
    v111 = 0;
    HIDWORD(v51) = *(_DWORD *)(item_kinds
                             + 3120 * *(_DWORD *)(24240 * v92 + v93 + 8 * Agent::get_wielded_item(v6, &v111) + 1124)
                             + 3016);
    v50 = BYTE4(v51) == 8;
    LODWORD(v51) = *(unsigned __int8 *)v94;
    if ( BYTE4(v51) == 8 )
      v50 = (_DWORD)v51 == 5;
    if ( v50 )
      goto LABEL_97;
    v52 = BYTE4(v51) == 9;
    if ( BYTE4(v51) == 9 )
      v52 = (_DWORD)v51 == 6;
    if ( v52 || (HIDWORD(v51) = BYTE4(v51) & 0xFE, v51 == 0x1000000012LL) )
    {
LABEL_97:
      v53 = 0;
      while ( 1 )
      {
        v110 = 0;
        if ( v53 != Agent::get_wielded_item(v6, &v110) )
        {
          HIDWORD(v55) = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)(24240 * v92 + v93 + 1124 + 8 * v53) + 3016);
          v54 = BYTE4(v55) == 8;
          LODWORD(v55) = *(unsigned __int8 *)v94;
          if ( BYTE4(v55) == 8 )
            v54 = (_DWORD)v55 == 5;
          if ( v54 )
            break;
          v56 = BYTE4(v55) == 9;
          if ( BYTE4(v55) == 9 )
            v56 = (_DWORD)v55 == 6;
          if ( v56 )
            break;
          HIDWORD(v55) = BYTE4(v55) & 0xFE;
          if ( v55 == 0x1000000012LL )
            break;
        }
        if ( ++v53 >= 4 )
          goto LABEL_107;
      }
    }
    v109 = 0;
    v57 = Agent::get_wielded_item(v6, &v109);
    v116 = v57;
  }
  v7 = 0;
  if ( v57 < 0 )
  {
    if ( *a2 == *((_DWORD *)this + 30) )
    {
      rglString::rglString((rglString *)v98, "ui_unable_to_take");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v98);
      v7 = 0;
      v97 = -1;
      v96 = 0;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, &v97, &v96);
      rglString::~rglString((rglString *)v98);
    }
  }
  else
  {
    v58 = 24240 * v92 + v93;
    if ( *(int *)(v58 + 8 * v57 + 1124) >= 0 )
    {
      if ( (v91 & 1) != 0 )
      {
        v59 = 24240 * v92 + v93 + 8 * v57;
        v62 = *(_DWORD *)(v59 + 1128);
        v60 = (unsigned int *)(v59 + 1128);
        v61 = v62;
        v63 = 0;
        if ( *(int *)a3 >= 0 )
        {
          v64 = item_kinds + 3120 * *(_DWORD *)a3;
          v65 = *(_DWORD *)(v64 + 3084);
          if ( v65 )
          {
            if ( (*((_DWORD *)a3 + 1) & 0xFF000000) == 0x2A000000 )
            {
              v66 = floorf((float)v65 * 0.13);
              v67 = (float)((float)v65 * 0.13) - v66;
              v68 = (int)v66;
              if ( v67 > 0.5 )
                ++v68;
              if ( v68 < 1 )
                v68 = 1;
              v63 = v68 + v65;
            }
            else
            {
              v63 = *(_DWORD *)(v64 + 3084);
            }
          }
        }
        v70 = (unsigned __int8)v61;
        v71 = v61 & 0xFFFFFF00;
        v72 = (unsigned __int8)*((_DWORD *)a3 + 1) - v63 + v70;
        if ( v72 > 0 )
          v71 |= v72;
        *v60 = v71;
      }
      else
      {
        v108 = v57;
        Agent::drop_item(v6, &v108, &v115);
      }
    }
    v74 = *(_DWORD *)(v58 + 8);
    v73 = (_DWORD *)(v58 + 8);
    if ( v74 == *((_DWORD *)this + 30) )
    {
      rglString::rglString((rglString *)v107);
      v75 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)a3 + 3016) - 5;
      if ( v75 <= 0xD && ((0x2023u >> v75) & 1) != 0 )
      {
        name = Item_kind::get_name((Item_kind *)(item_kinds + 3120 * *(_DWORD *)a3));
        rglString::operator=(v107, name);
      }
      else
      {
        Item::get_name(a3, v117);
        rglString::operator=((int)v107, v117);
      }
      rglString::rglString((rglString *)v106, "ui_picking_up");
      v77 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v106);
      v78 = (const char *)rglString::char_p((rglString *)v77);
      v79 = rglString::char_p((rglString *)v107);
      rgl_snprintf(v118, 0x200u, v78, v79);
      rglString::~rglString((rglString *)v106);
      rglString::rglString((rglString *)v105, v118);
      v104 = -1;
      v103 = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v105,
        &v104,
        &v103);
      rglString::~rglString((rglString *)v105);
      rglString::~rglString((rglString *)v107);
    }
    if ( (v91 & 1) == 0 )
    {
      v80 = 24240 * v92 + v93;
      v81 = 0;
      *(_BYTE *)(v80 + v116 + 1204) = 0;
      v82 = *((_DWORD *)a3 + 1);
      v83 = v80 + 8 * v116;
      v84 = v80 + 4 * v116;
      *(_DWORD *)(v83 + 1124) = *(_DWORD *)a3;
      *(_DWORD *)(v83 + 1128) = v82;
      *(_DWORD *)(v84 + 1236) = 0;
      v102 = -1;
      v85 = *(_DWORD *)(item_kinds + 3120 * *(_DWORD *)a3 + 3016);
      if ( (unsigned int)(unsigned __int8)v85 - 2 < 3 )
        goto LABEL_138;
      v86 = (unsigned __int8)v85 - 8;
      if ( v86 <= 9 && ((0x307u >> v86) & 1) != 0 )
        goto LABEL_138;
      v81 = 1;
      if ( (unsigned __int8)v85 == 7 )
      {
LABEL_138:
        v102 = v81;
        Agent::set_wielded_item(v6, &v102, &v116);
        if ( *(int *)(v80 + 272) >= 0 && (*(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a3 + 3019) & 0x10) != 0 )
        {
          v101 = -1;
          Agent::set_wielded_item(v6, &v102, &v101);
          Agent::update_weapons(v6);
          if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)a3 + 3016) == 7 )
          {
            v100 = 1;
            v99 = 170;
            Agent::set_action_channel(v6, &v100, &v99);
          }
        }
      }
    }
    Agent::refresh_meshes_and_encumbrance(v6);
    Agent::update_weapons(v6);
    v7 = 1;
    if ( *v73 == *((_DWORD *)this + 30) )
      Mission::reset_first_third_person_view(this);
  }
  return v7;
}
