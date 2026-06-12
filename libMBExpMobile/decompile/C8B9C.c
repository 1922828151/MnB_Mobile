/*
 * func-name: _ZN14Combat_message23generate_message_stringEv
 * func-address: 0xc8b9c
 * export-type: decompile
 * callers: 0xc89a8
 * callees: 0x512bc, 0x51574, 0x76c44, 0x76c70, 0xc9204, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Combat_message::generate_message_string(Combat_message *this, Combat_message *a2)
{
  int v4; // r0
  rglString *v5; // r6
  const char *v6; // r1
  char *v7; // r0
  const char *v8; // r0
  int v9; // r0
  char *text; // r0
  const char *v11; // r0
  const char *v12; // r0
  int v14; // [sp+Ch] [bp+0h] BYREF
  char v15; // [sp+10h] [bp+4h] BYREF
  char v16; // [sp+A0h] [bp+94h] BYREF
  char v17; // [sp+130h] [bp+124h] BYREF
  char v18; // [sp+1C0h] [bp+1B4h] BYREF
  char v19; // [sp+250h] [bp+244h] BYREF
  char v20; // [sp+2E0h] [bp+2D4h] BYREF
  char v21; // [sp+370h] [bp+364h] BYREF
  char v22; // [sp+400h] [bp+3F4h] BYREF
  char v23; // [sp+490h] [bp+484h] BYREF
  char v24; // [sp+520h] [bp+514h] BYREF
  char v25; // [sp+5B0h] [bp+5A4h] BYREF
  char v26; // [sp+640h] [bp+634h] BYREF
  char v27; // [sp+6D0h] [bp+6C4h] BYREF
  char v28; // [sp+760h] [bp+754h] BYREF
  char v29; // [sp+7F0h] [bp+7E4h] BYREF
  char v30; // [sp+880h] [bp+874h] BYREF
  char v31; // [sp+910h] [bp+904h] BYREF
  char v32; // [sp+9A0h] [bp+994h] BYREF
  char v33; // [sp+A30h] [bp+A24h] BYREF
  char v34; // [sp+AC0h] [bp+AB4h] BYREF
  char v35; // [sp+B50h] [bp+B44h] BYREF
  char v36; // [sp+BE0h] [bp+BD4h] BYREF
  char v37; // [sp+C70h] [bp+C64h] BYREF
  char v38; // [sp+D00h] [bp+CF4h] BYREF
  char v39; // [sp+D90h] [bp+D84h] BYREF
  char v40; // [sp+E20h] [bp+E14h] BYREF
  char v41; // [sp+EB0h] [bp+EA4h] BYREF
  _BYTE v42[144]; // [sp+F40h] [bp+F34h] BYREF
  int v43; // [sp+FD0h] [bp+FC4h] BYREF
  char v44[44]; // [sp+FD4h] [bp+FC8h] BYREF
  char v45[512]; // [sp+11D4h] [bp+11C8h] BYREF
  char v46[44]; // [sp+13D4h] [bp+13C8h] BYREF
  char v47[512]; // [sp+15D4h] [bp+15C8h] BYREF
  char v48[516]; // [sp+17D4h] [bp+17C8h] BYREF

  v48[0] = 0;
  v4 = *((_DWORD *)a2 + 2);
  if ( v4 == 1 )
  {
    switch ( *((_DWORD *)a2 + 3) )
    {
      case 0:
        v5 = (rglString *)&v41;
        v6 = "ui_hold_this_position_e_";
        goto LABEL_35;
      case 1:
        v5 = (rglString *)&v40;
        v6 = "ui_follow_me_e_";
        goto LABEL_35;
      case 2:
        v5 = (rglString *)&v39;
        v6 = "ui_charge_e_";
        goto LABEL_35;
      case 3:
        v5 = (rglString *)&v36;
        v6 = "ui_mount_horses_e_";
        goto LABEL_35;
      case 4:
        v5 = (rglString *)&v35;
        v6 = "ui_dismount_e_";
        goto LABEL_35;
      case 5:
        v5 = (rglString *)&v32;
        v6 = "ui_advance_e_";
        goto LABEL_35;
      case 6:
        v5 = (rglString *)&v31;
        v6 = "ui_fall_back_e_";
        goto LABEL_35;
      case 7:
        v5 = (rglString *)&v34;
        v6 = "ui_stand_closer_e_";
        goto LABEL_35;
      case 8:
        v5 = (rglString *)&v33;
        v6 = "ui_spread_out_e_";
        goto LABEL_35;
      case 9:
        v5 = (rglString *)&v30;
        v6 = "ui_use_blunt_weapons_e_";
        goto LABEL_35;
      case 0xA:
        v5 = (rglString *)&v27;
        v6 = "ui_use_any_weapon_e_";
        goto LABEL_35;
      case 0xB:
        v5 = (rglString *)&v38;
        v6 = "ui_stand_ground_e_";
        goto LABEL_35;
      case 0xC:
        v5 = (rglString *)&v21;
        v6 = "ui_hold_fire_e_";
        goto LABEL_35;
      case 0xD:
        v5 = (rglString *)&v20;
        v6 = "ui_fire_at_will_e_";
        goto LABEL_35;
      case 0xE:
        v5 = (rglString *)&v37;
        v6 = "ui_retreat_e_";
        goto LABEL_35;
      case 0xF:
        v5 = (rglString *)&v29;
        v6 = "ui_use_melee_weapons_e_";
        goto LABEL_35;
      case 0x10:
        v5 = (rglString *)&v28;
        v6 = "ui_use_ranged_weapons_e_";
        goto LABEL_35;
      case 0x11:
        v5 = (rglString *)&v26;
        v6 = "ui_fire_at_my_command_e_";
        goto LABEL_35;
      case 0x12:
        v5 = (rglString *)&v25;
        v6 = "ui_all_fire_now_e_";
        goto LABEL_35;
      case 0x13:
        v5 = (rglString *)&v24;
        v6 = "ui_left_fire_now_e_";
        goto LABEL_35;
      case 0x14:
        v5 = (rglString *)&v23;
        v6 = "ui_middle_fire_now_e_";
        goto LABEL_35;
      case 0x15:
        v5 = (rglString *)&v22;
        v6 = "ui_right_fire_now_e_";
        goto LABEL_35;
      case 0x16:
        v5 = (rglString *)&v19;
        v6 = "ui_form_1_row_e_";
        goto LABEL_35;
      case 0x17:
        v5 = (rglString *)&v18;
        v6 = "ui_form_2_row_e_";
        goto LABEL_35;
      case 0x18:
        v5 = (rglString *)&v17;
        v6 = "ui_form_3_row_e_";
        goto LABEL_35;
      case 0x19:
        v5 = (rglString *)&v16;
        v6 = "ui_form_4_row_e_";
        goto LABEL_35;
      case 0x1A:
        v5 = (rglString *)&v15;
        v6 = "ui_form_5_row_e_";
LABEL_35:
        rglString::rglString(v5, v6);
        text = Language_Manager::get_text((Language_Manager *)language_manager, v5);
        v11 = (const char *)rglString::char_p((rglString *)text);
        strcpy(v45, v11);
        rglString::~rglString(v5);
        break;
      default:
        break;
    }
    v44[0] = 0;
    v14 = 1;
    Combat_message::append_listening_classes_to_string(a2, v44, &v14);
    if ( v44[0] )
    {
      rgl_snprintf(v48, 0x200u, v45, v44);
      if ( off_7B8FDC )
      {
        v9 = *(_DWORD *)a2;
        if ( *(int *)a2 >= 0 )
          goto LABEL_39;
      }
    }
  }
  else if ( !v4 )
  {
    v47[0] = 0;
    v43 = 0;
    Combat_message::append_listening_classes_to_string(a2, v47, &v43);
    if ( v47[0] )
    {
      rglString::rglString((rglString *)v42, "ui_str_hear_me");
      v7 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v42);
      v8 = (const char *)rglString::char_p((rglString *)v7);
      rgl_snprintf(v48, 0x200u, v8, v47);
      rglString::~rglString((rglString *)v42);
      if ( off_7B8FDC )
      {
        v9 = *(_DWORD *)a2;
        if ( *(int *)a2 >= 0 )
        {
LABEL_39:
          v12 = (const char *)rglString::char_p((rglString *)((char *)&multiplayer_data[15463] + v9
                                                                                               * (_DWORD)&stru_101D8));
          rgl_snprintf(v46, 0x200u, "[%s]: %s", v12, v48);
          strcpy(v48, v46);
        }
      }
    }
  }
  rglString::rglString(this, v48);
  return _stack_chk_guard;
}
