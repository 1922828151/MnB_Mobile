/*
 * func-name: _ZN5Agent24deliver_damage_to_shieldEiRK7rglVec3S2_
 * func-address: 0x839bc
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x512bc, 0x59e48, 0x5a020, 0x6dc38, 0x6e824, 0x70700, 0x753c8, 0x75e04, 0x76c70, 0x843a8, 0x845d0, 0xce398, 0xce520, 0x2086e0, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall Agent::deliver_damage_to_shield(int a1, int a2)
{
  int v3; // r0
  int v4; // r5
  int v5; // r0
  int v6; // r2
  int v7; // r0
  int v8; // r4
  int skill_level; // r0
  float v10; // s2
  int v11; // s0
  unsigned int *v12; // r5
  int v13; // t1
  unsigned int v14; // r0
  int v15; // r1
  int v16; // r9
  int v17; // r11
  int v18; // r6
  int v19; // r5
  int v20; // r9
  int v21; // r0
  int v22; // r1
  _QWORD *v23; // r0
  __int64 v24; // d16
  __int64 v25; // d17
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d20
  __int64 v29; // d21
  __int64 v30; // d23
  _QWORD *v31; // r1
  _QWORD *v32; // r1
  _QWORD *v33; // r1
  int v34; // r4
  __int64 v35; // d16
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d20
  __int64 v40; // d21
  __int64 v41; // d23
  _QWORD *v42; // r0
  _QWORD *v43; // r0
  _QWORD *v44; // r0
  _QWORD *v45; // r0
  int v46; // r8
  int v47; // r0
  const Item *v48; // r5
  _DWORD *v49; // r8
  int v50; // t1
  unsigned int v51; // r1
  float v52; // s0
  char *text; // r0
  int v54; // r0
  unsigned int v55; // r6
  float v56; // s0
  char *v57; // r0
  int v58; // r0
  int v59; // r0
  Item *v60; // r0
  int v61; // r1
  char *v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v67; // [sp+14h] [bp-2BCh]
  int *v68; // [sp+18h] [bp-2B8h]
  int v69; // [sp+1Ch] [bp-2B4h]
  _DWORD v70[2]; // [sp+20h] [bp-2B0h] BYREF
  _BYTE v71[144]; // [sp+28h] [bp-2A8h] BYREF
  _DWORD v72[2]; // [sp+B8h] [bp-218h] BYREF
  _BYTE v73[144]; // [sp+C0h] [bp-210h] BYREF
  _BYTE v74[8]; // [sp+150h] [bp-180h] BYREF
  _BYTE v75[148]; // [sp+158h] [bp-178h] BYREF
  float v76; // [sp+1ECh] [bp-E4h] BYREF
  int v77; // [sp+1F0h] [bp-E0h] BYREF
  int v78; // [sp+1F4h] [bp-DCh] BYREF
  float v79[2]; // [sp+1F8h] [bp-D8h] BYREF
  float v80; // [sp+23Ch] [bp-94h] BYREF
  int v81; // [sp+240h] [bp-90h] BYREF
  int v82; // [sp+244h] [bp-8Ch] BYREF
  char v83; // [sp+24Bh] [bp-85h] BYREF
  int v84; // [sp+24Ch] [bp-84h] BYREF
  int v85; // [sp+250h] [bp-80h] BYREF
  int v86; // [sp+254h] [bp-7Ch] BYREF
  int v87; // [sp+258h] [bp-78h] BYREF
  int v88; // [sp+25Ch] [bp-74h] BYREF
  _QWORD v89[8]; // [sp+260h] [bp-70h] BYREF
  bool v90; // [sp+2A7h] [bp-29h] BYREF

  v3 = *(_DWORD *)(a1 + 1220);
  if ( v3 >= 0 )
  {
    v4 = a1 + 8 * v3;
    v5 = *(_DWORD *)(v4 + 1124);
    v68 = (int *)(v4 + 1124);
    if ( v5 >= 0 && !*(_DWORD *)(a1 + 1232) && *(_BYTE *)(item_kinds + 3120 * v5 + 3016) == 7 )
    {
      v6 = 0;
      v7 = *(_DWORD *)(item_kinds + 3120 * v5 + 3068);
      if ( v7 )
      {
        v6 = v7;
        switch ( *(_BYTE *)(v4 + 1131) )
        {
          case 1:
            v6 = v7 - 4;
            break;
          case 2:
            v6 = v7 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v6 = v7 - 2;
            break;
          case 7:
            v6 = v7 - 1;
            break;
          case 0x12:
          case 0x1A:
            v6 = v7 + 3;
            break;
          case 0x15:
            v6 = v7 - 3;
            break;
          case 0x16:
            v6 = v7 - 2;
            break;
          case 0x18:
            v6 = v7 + 1;
            break;
          case 0x19:
            v6 = v7 + 2;
            break;
          case 0x1B:
            v6 = v7 + 4;
            break;
          case 0x1D:
            v6 = v7 + 6;
            break;
          default:
            v6 = v7;
            break;
        }
      }
      if ( v6 < 0 )
        v6 = 0;
      v8 = a2 - v6;
      v88 = 26;
      skill_level = Game::troop_get_skill_level((Game *)cur_game, (const int *)(a1 + 648), &v88, 1);
      v10 = (float)(int)(float)v8;
      if ( (float)v8 < 0.0 )
        v10 = 0.0;
      v11 = (int)(float)(v10 * (float)((float)((float)skill_level * -0.08) + 1.0));
      if ( (float)v11 > 0.0 && !*(_BYTE *)(a1 + 23713) )
      {
        v13 = *(_DWORD *)(v4 + 1128);
        v12 = (unsigned int *)(v4 + 1128);
        v14 = v13 & 0xFFFF0000;
        v15 = (unsigned __int16)v13 - v11;
        if ( v15 < 0 )
          v15 = 0;
        *v12 = v15 | v14;
        if ( !(_WORD)v15 )
        {
          v67 = (int)v12;
          v16 = *(_DWORD *)(a1 + 1220);
          v86 = -1;
          v87 = 1;
          Agent::set_wielded_item((Agent *)a1, &v87, &v86);
          Agent::update_weapons((Agent *)a1);
          v84 = 390;
          v85 = 1;
          Agent::set_action_channel((Agent *)a1, &v85, &v84);
          v17 = 0;
          v82 = 94;
          v81 = 94;
          v83 = 1;
          v80 = 0.0;
          Agent::make_sound((_DWORD *)a1, (bool *)&v83, &v82, &v81, &v80);
          v18 = *(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696);
          if ( !*(_BYTE *)(v18 + 88) )
          {
            if ( *(_DWORD *)(v18 + 112) )
            {
              v69 = v16;
              if ( *(int *)v18 >= 1 )
              {
                v19 = 0;
                v20 = 504;
                do
                {
                  v21 = *(_DWORD *)(v18 + 4);
                  v22 = *(_DWORD *)(v21 + v20);
                  if ( v22 == -1 )
                  {
                    v23 = (_QWORD *)(v21 + v20);
                    v24 = *(_QWORD *)((char *)v23 - 404);
                    v25 = *(_QWORD *)((char *)v23 - 396);
                    v26 = *(_QWORD *)((char *)v23 - 420);
                    v27 = *(_QWORD *)((char *)v23 - 412);
                    v28 = *(_QWORD *)((char *)v23 - 436);
                    v29 = *(_QWORD *)((char *)v23 - 428);
                    v30 = *(_QWORD *)((char *)v23 - 380);
                    v31 = (_QWORD *)((char *)v23 - 324);
                    *v31 = *(_QWORD *)((char *)v23 - 388);
                    v31[1] = v30;
                    v32 = (_QWORD *)((char *)v23 - 340);
                    *v32 = v24;
                    v32[1] = v25;
                    v33 = (_QWORD *)((char *)v23 - 356);
                    v23 = (_QWORD *)((char *)v23 - 372);
                    *v33 = v26;
                    v33[1] = v27;
                    *v23 = v28;
                    v23[1] = v29;
                  }
                  else
                  {
                    v34 = v21 + v20;
                    rglMatrix_frame::transform_to_parent(
                      (float *)v89,
                      (float *)(v21 + 532 * v22 + 132),
                      (float *)(v21 + v20 - 436));
                    v35 = v89[0];
                    v36 = v89[1];
                    v37 = v89[4];
                    v38 = v89[5];
                    v39 = v89[2];
                    v40 = v89[3];
                    v41 = v89[7];
                    v42 = (_QWORD *)(v34 - 324);
                    *v42 = v89[6];
                    v42[1] = v41;
                    v43 = (_QWORD *)(v34 - 340);
                    *v43 = v37;
                    v43[1] = v38;
                    v44 = (_QWORD *)(v34 - 356);
                    *v44 = v39;
                    v44[1] = v40;
                    v45 = (_QWORD *)(v34 - 372);
                    *v45 = v35;
                    v45[1] = v36;
                  }
                  v20 += 532;
                  ++v19;
                }
                while ( v19 < *(_DWORD *)v18 );
              }
              v16 = v69;
              *(_DWORD *)(v18 + 92) = 0;
              *(_BYTE *)(v18 + 88) = 1;
            }
            else
            {
              rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*(_DWORD *)(a1 + 1272) + 696));
            }
          }
          rglMatrix_frame::transform_to_parent(v79, (float *)(a1 + 196), (float *)(*(_DWORD *)(v18 + 4) + 6516));
          v78 = 9;
          if ( *v68 >= 0 )
            v17 = *(unsigned __int8 *)(v67 + 3);
          v77 = v17;
          v76 = (float)SLODWORD(flt_45139C);
          Mission::add_mission_object(cur_mission, &v78, v68, &v77, v79, a1 + 8, &v76);
          if ( off_7B8FDC )
            goto LABEL_66;
          if ( (*(_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0 )
            goto LABEL_66;
          if ( v16 < 0 )
            goto LABEL_66;
          if ( *(_DWORD *)(a1 + 8) != *(_DWORD *)(cur_mission + 120) )
            goto LABEL_66;
          if ( v16 > 9 )
            goto LABEL_66;
          if ( !*(_BYTE *)(a1 + v16 + 1204) )
            goto LABEL_66;
          v46 = a1 + 8 * v16;
          v48 = (const Item *)(v46 + 1124);
          v47 = *(_DWORD *)(v46 + 1124);
          if ( v47 < 0 || *(_BYTE *)(item_kinds + 3120 * v47 + 3016) != 7 )
            goto LABEL_66;
          v50 = *(_DWORD *)(v46 + 1128);
          v49 = (_DWORD *)(v46 + 1128);
          v51 = v50 & 0xFF000000;
          if ( (v50 & 0xFF000000) == 0x1000000 )
          {
            v52 = (float)(((((unsigned int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3) >> 16)
                         & 0x7FFF)
                        % 0x3DC9)
                / 15817.0;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( v52 < 0.2 )
            {
              rglString::rglString((rglString *)v75, "ui_shield_broken");
              text = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v75);
              LODWORD(v89[0]) = &unk_DDBBBB;
              v90 = 0;
              rglWindow_manager::post_message_line(
                (rglWindow_manager *)&rgl_window_manager,
                (const rglString *)text,
                (const int *)v89,
                &v90);
              rglString::~rglString((rglString *)v75);
              v54 = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(cur_game + 1756) + 8 * v16;
              if ( *(_DWORD *)v48 == *(_DWORD *)(v54 + 3944) && *v49 == *(_DWORD *)(v54 + 3948) )
              {
                Item::assign_item_kind((Item *)v74, -1);
                Mission::update_backup_equipment((Mission *)cur_mission, v48, (const Item *)v74);
              }
            }
            goto LABEL_66;
          }
          v55 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v56 = (float)(v55 % 0x3DC9) / 15817.0;
          if ( v51 == 83886080 )
          {
            if ( v56 < 0.2 )
            {
              rglString::rglString((rglString *)v73, "ui_shield_cracked");
              v57 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v73);
              LODWORD(v89[0]) = &unk_DDBBBB;
              v90 = 0;
              rglWindow_manager::post_message_line(
                (rglWindow_manager *)&rgl_window_manager,
                (const rglString *)v57,
                (const int *)v89,
                &v90);
              rglString::~rglString((rglString *)v73);
              v58 = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(cur_game + 1756) + 8 * v16;
              if ( *(_DWORD *)v48 == *(_DWORD *)(v58 + 3944) && *v49 == *(_DWORD *)(v58 + 3948) )
              {
                v59 = *(_DWORD *)v48;
                v72[1] = *((_DWORD *)v48 + 1);
                v72[0] = v59;
                Item::set_modifier((Item *)v72, 1);
                Mission::update_backup_equipment((Mission *)cur_mission, v48, (const Item *)v72);
              }
              v60 = v48;
              v61 = 1;
LABEL_65:
              Item::set_modifier(v60, v61);
            }
          }
          else if ( v56 < 0.2 )
          {
            rglString::rglString((rglString *)v71, "ui_shield_deformed");
            v62 = Language_Manager::get_text((Language_Manager *)&language_manager, (const rglString *)v71);
            LODWORD(v89[0]) = &unk_DDBBBB;
            v90 = 0;
            rglWindow_manager::post_message_line(
              (rglWindow_manager *)&rgl_window_manager,
              (const rglString *)v62,
              (const int *)v89,
              &v90);
            rglString::~rglString((rglString *)v71);
            v63 = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(cur_game + 1756) + 8 * v16;
            if ( *(_DWORD *)v48 == *(_DWORD *)(v63 + 3944) && *v49 == *(_DWORD *)(v63 + 3948) )
            {
              v64 = *(_DWORD *)v48;
              v70[1] = *((_DWORD *)v48 + 1);
              v70[0] = v64;
              Item::set_modifier((Item *)v70, 5);
              Mission::update_backup_equipment((Mission *)cur_mission, v48, (const Item *)v70);
            }
            v60 = v48;
            v61 = 5;
            goto LABEL_65;
          }
LABEL_66:
          v65 = a1 + 8 * v16;
          *(_DWORD *)(v65 + 1124) = -1;
          *(_DWORD *)(v65 + 1128) = 0;
          *(_BYTE *)(a1 + v16 + 1204) = 0;
          *(_DWORD *)(a1 + 1264) = Agent::calculate_encumberance((Agent *)a1);
        }
      }
    }
  }
  return _stack_chk_guard;
}
