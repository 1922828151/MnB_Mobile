/*
 * func-name: _ZN16Inventory_window24print_item_damage_stringERK4Item
 * func-address: 0x1b66a4
 * export-type: decompile
 * callers: 0x19c450
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4, 0x213f84
 */

int __fastcall Inventory_window::print_item_damage_string(Inventory_window *this, const Item *a2)
{
  int v3; // r8
  int v4; // r9
  int v5; // r1
  unsigned int v6; // r6
  int v7; // r0
  char *text; // r0
  const char *v9; // r11
  int v10; // r0
  int v11; // r6
  int v12; // r1
  rglString *v13; // r7
  const char *v14; // r1
  char *v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r1
  int v19; // r0
  unsigned int v20; // r2
  unsigned int v21; // r1
  int v22; // r7
  char *v23; // r0
  const char *v24; // r5
  int v25; // r6
  int v26; // r0
  char *v27; // r0
  const char *v28; // r5
  int v29; // r6
  int v30; // r0
  char *v31; // r0
  const char *v32; // r5
  int v33; // r6
  int v34; // r0
  rglString *v35; // r4
  const char *v36; // r1
  char *v37; // r0
  int v38; // r0
  rglString *v39; // r0
  rglString *v40; // r4
  const char *v41; // r1
  char *v42; // r0
  int v43; // r0
  rglString *v44; // r4
  const char *v45; // r1
  char *v46; // r0
  int v47; // r0
  _BYTE v49[144]; // [sp+8h] [bp-C48h] BYREF
  char v50; // [sp+98h] [bp-BB8h] BYREF
  char v51; // [sp+128h] [bp-B28h] BYREF
  char v52; // [sp+1B8h] [bp-A98h] BYREF
  _BYTE v53[144]; // [sp+248h] [bp-A08h] BYREF
  char v54; // [sp+2D8h] [bp-978h] BYREF
  char v55; // [sp+368h] [bp-8E8h] BYREF
  char v56; // [sp+3F8h] [bp-858h] BYREF
  _BYTE v57[144]; // [sp+488h] [bp-7C8h] BYREF
  int v58; // [sp+518h] [bp-738h] BYREF
  int v59; // [sp+5A8h] [bp-6A8h] BYREF
  int v60; // [sp+638h] [bp-618h] BYREF
  _BYTE v61[144]; // [sp+6C8h] [bp-588h] BYREF
  _BYTE v62[144]; // [sp+758h] [bp-4F8h] BYREF
  int v63; // [sp+7E8h] [bp-468h] BYREF
  int v64; // [sp+878h] [bp-3D8h] BYREF
  int v65; // [sp+908h] [bp-348h] BYREF
  _BYTE v66[144]; // [sp+998h] [bp-2B8h] BYREF
  char v67[512]; // [sp+A28h] [bp-228h] BYREF

  v3 = item_kinds;
  v4 = *(_DWORD *)this;
  v67[0] = 0;
  if ( v4 >= 0 )
  {
    v5 = v4;
    v6 = *(_DWORD *)(item_kinds + 3120 * v4 + 3092);
    v7 = (unsigned __int8)v6;
    if ( (_BYTE)v6 )
    {
      switch ( *((_BYTE *)this + 7) )
      {
        case 1:
          v7 = (unsigned __int8)v6 - 5;
          goto LABEL_8;
        case 2:
        case 3:
          v7 = (unsigned __int8)v6 - 3;
          goto LABEL_8;
        case 4:
          v7 = (unsigned __int8)v6 - 1;
          goto LABEL_8;
        case 7:
          v7 = (unsigned __int8)v6 - 2;
          goto LABEL_8;
        case 0xA:
        case 0xD:
        case 0xE:
        case 0x11:
        case 0x12:
        case 0x13:
          goto LABEL_9;
        default:
LABEL_8:
          v5 = v4;
          if ( v7 )
          {
LABEL_9:
            rglString::rglString((rglString *)v66, "ui_swing");
            text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v66);
            v9 = (const char *)rglString::char_p((rglString *)text);
            v10 = (v6 >> 8) & 3;
            v11 = 0;
            if ( *(int *)this >= 0 )
            {
              v12 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3092);
              if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)this + 3092) )
              {
                v11 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3092);
                switch ( *((_BYTE *)this + 7) )
                {
                  case 1:
                    v11 = v12 - 5;
                    break;
                  case 2:
                  case 3:
                    v11 = v12 - 3;
                    break;
                  case 4:
                    v11 = v12 - 1;
                    break;
                  case 7:
                    v11 = v12 - 2;
                    break;
                  case 0xA:
                    v11 = v12 + 1;
                    break;
                  case 0xD:
                  case 0x13:
                    v11 = v12 + 3;
                    break;
                  case 0xE:
                    v11 = v12 + 4;
                    break;
                  case 0x11:
                    v11 = v12 + 5;
                    break;
                  case 0x12:
                    v11 = v12 + 2;
                    break;
                  default:
                    break;
                }
              }
            }
            if ( v10 )
            {
              if ( v10 == 1 )
              {
                v13 = (rglString *)&v64;
                v14 = "ui_pierce_short";
              }
              else
              {
                v13 = (rglString *)&v63;
                v14 = "ui_blunt_short";
              }
            }
            else
            {
              v13 = (rglString *)&v65;
              v14 = "ui_cut_short";
            }
            rglString::rglString(v13, v14);
            v15 = Language_Manager::get_text((Language_Manager *)language_manager, v13);
            v16 = rglString::char_p((rglString *)v15);
            rgl_snprintf(v67, 0x200u, v9, v11, v16);
            rglString::~rglString(v13);
            rglString::~rglString((rglString *)v66);
            rglString::rglString((rglString *)v62, v67);
            rglWindow_manager::add_overlay_mesh_line(
              (rglWindow_manager *)rgl_window_manager,
              (const rglString *)v62,
              0.024,
              0xFFFFB0A0,
              1);
            rglString::~rglString((rglString *)v62);
            v5 = *(_DWORD *)this;
          }
          if ( v5 >= 0 )
            break;
          return _stack_chk_guard;
      }
    }
    v17 = *(unsigned __int8 *)(item_kinds + 3120 * v5 + 3088);
    if ( *(_BYTE *)(item_kinds + 3120 * v5 + 3088) )
    {
      switch ( *((_BYTE *)this + 7) )
      {
        case 1:
          v17 -= 5;
          goto LABEL_34;
        case 2:
        case 3:
          v17 -= 3;
          goto LABEL_34;
        case 4:
          --v17;
          goto LABEL_34;
        case 7:
          v17 -= 2;
          goto LABEL_34;
        case 0xA:
        case 0xD:
        case 0xE:
        case 0x11:
        case 0x12:
        case 0x13:
          goto LABEL_35;
        default:
LABEL_34:
          if ( v17 )
          {
LABEL_35:
            v18 = v3 + 3120 * v4;
            v19 = *(_DWORD *)(v18 + 3016);
            v20 = *(_DWORD *)(v18 + 3088);
            v21 = (unsigned __int8)v19 - 8;
            v22 = (v20 >> 8) & 3;
            if ( v21 <= 9 && ((0x307u >> v21) & 1) != 0 )
            {
              if ( (v19 & 0x20000000) != 0 )
              {
                rglString::rglString((rglString *)v61, "ui_ranged_damage");
                v23 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v61);
                v24 = (const char *)rglString::char_p((rglString *)v23);
                v25 = 0;
                if ( *(int *)this >= 0 )
                {
                  v26 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                  if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)this + 3088) )
                  {
                    v25 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                    switch ( *((_BYTE *)this + 7) )
                    {
                      case 1:
                        v25 = v26 - 5;
                        break;
                      case 2:
                      case 3:
                        v25 = v26 - 3;
                        break;
                      case 4:
                        v25 = v26 - 1;
                        break;
                      case 7:
                        v25 = v26 - 2;
                        break;
                      case 0xA:
                        v25 = v26 + 1;
                        break;
                      case 0xD:
                      case 0x13:
                        v25 = v26 + 3;
                        break;
                      case 0xE:
                        v25 = v26 + 4;
                        break;
                      case 0x11:
                        v25 = v26 + 5;
                        break;
                      case 0x12:
                        v25 = v26 + 2;
                        break;
                      default:
                        break;
                    }
                  }
                }
                if ( v22 )
                {
                  if ( v22 == 1 )
                  {
                    v40 = (rglString *)&v59;
                    v41 = "ui_pierce_short";
                  }
                  else
                  {
                    v40 = (rglString *)&v58;
                    v41 = "ui_blunt_short";
                  }
                }
                else
                {
                  v40 = (rglString *)&v60;
                  v41 = "ui_cut_short";
                }
                rglString::rglString(v40, v41);
                v42 = Language_Manager::get_text((Language_Manager *)language_manager, v40);
                v43 = rglString::char_p((rglString *)v42);
                rgl_snprintf(v67, 0x200u, v24, v25, v43);
                rglString::~rglString(v40);
                v39 = (rglString *)v61;
              }
              else
              {
                rglString::rglString((rglString *)v57, "ui_damage");
                v31 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v57);
                v32 = (const char *)rglString::char_p((rglString *)v31);
                v33 = 0;
                if ( *(int *)this >= 0 )
                {
                  v34 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                  if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)this + 3088) )
                  {
                    v33 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                    switch ( *((_BYTE *)this + 7) )
                    {
                      case 1:
                        v33 = v34 - 5;
                        break;
                      case 2:
                      case 3:
                        v33 = v34 - 3;
                        break;
                      case 4:
                        v33 = v34 - 1;
                        break;
                      case 7:
                        v33 = v34 - 2;
                        break;
                      case 0xA:
                        v33 = v34 + 1;
                        break;
                      case 0xD:
                      case 0x13:
                        v33 = v34 + 3;
                        break;
                      case 0xE:
                        v33 = v34 + 4;
                        break;
                      case 0x11:
                        v33 = v34 + 5;
                        break;
                      case 0x12:
                        v33 = v34 + 2;
                        break;
                      default:
                        break;
                    }
                  }
                }
                if ( v22 )
                {
                  if ( v22 == 1 )
                  {
                    v44 = (rglString *)&v55;
                    v45 = "ui_pierce_short";
                  }
                  else
                  {
                    v44 = (rglString *)&v54;
                    v45 = "ui_blunt_short";
                  }
                }
                else
                {
                  v44 = (rglString *)&v56;
                  v45 = "ui_cut_short";
                }
                rglString::rglString(v44, v45);
                v46 = Language_Manager::get_text((Language_Manager *)language_manager, v44);
                v47 = rglString::char_p((rglString *)v46);
                rgl_snprintf(v67, 0x200u, v32, v33, v47);
                rglString::~rglString(v44);
                v39 = (rglString *)v57;
              }
            }
            else
            {
              rglString::rglString((rglString *)v53, "ui_thrust");
              v27 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v53);
              v28 = (const char *)rglString::char_p((rglString *)v27);
              v29 = 0;
              if ( *(int *)this >= 0 )
              {
                v30 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                if ( *(_BYTE *)(item_kinds + 3120 * *(_DWORD *)this + 3088) )
                {
                  v29 = *(unsigned __int8 *)(item_kinds + 3120 * *(_DWORD *)this + 3088);
                  switch ( *((_BYTE *)this + 7) )
                  {
                    case 1:
                      v29 = v30 - 5;
                      break;
                    case 2:
                    case 3:
                      v29 = v30 - 3;
                      break;
                    case 4:
                      v29 = v30 - 1;
                      break;
                    case 7:
                      v29 = v30 - 2;
                      break;
                    case 0xA:
                      v29 = v30 + 1;
                      break;
                    case 0xD:
                    case 0x13:
                      v29 = v30 + 3;
                      break;
                    case 0xE:
                      v29 = v30 + 4;
                      break;
                    case 0x11:
                      v29 = v30 + 5;
                      break;
                    case 0x12:
                      v29 = v30 + 2;
                      break;
                    default:
                      break;
                  }
                }
              }
              if ( v22 )
              {
                if ( v22 == 1 )
                {
                  v35 = (rglString *)&v51;
                  v36 = "ui_pierce_short";
                }
                else
                {
                  v35 = (rglString *)&v50;
                  v36 = "ui_blunt_short";
                }
              }
              else
              {
                v35 = (rglString *)&v52;
                v36 = "ui_cut_short";
              }
              rglString::rglString(v35, v36);
              v37 = Language_Manager::get_text((Language_Manager *)language_manager, v35);
              v38 = rglString::char_p((rglString *)v37);
              rgl_snprintf(v67, 0x200u, v28, v29, v38);
              rglString::~rglString(v35);
              v39 = (rglString *)v53;
            }
            rglString::~rglString(v39);
            rglString::rglString((rglString *)v49, v67);
            rglWindow_manager::add_overlay_mesh_line(
              (rglWindow_manager *)rgl_window_manager,
              (const rglString *)v49,
              0.024,
              0xFFFFB0A0,
              1);
            rglString::~rglString((rglString *)v49);
          }
          break;
      }
    }
  }
  return _stack_chk_guard;
}
