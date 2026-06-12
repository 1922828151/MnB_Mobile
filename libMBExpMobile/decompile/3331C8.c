/*
 * func-name: _ZN10Map_window14describe_trackEi
 * func-address: 0x3331c8
 * export-type: decompile
 * callers: 0x33009c
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x1b4cf8, 0x1c1258, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20ea94, 0x2131cc, 0x213f84, 0x3a1134
 */

int __fastcall Map_window::describe_track(Map_window *this, int a2)
{
  unsigned int v3; // r4
  int v4; // r0
  unsigned int v5; // r0
  int v6; // r3
  int v7; // r7
  int v8; // r1
  int skill_level; // r9
  int v10; // r4
  int v11; // r1
  _DWORD *v12; // r8
  rglString *v13; // r6
  const char *v14; // r1
  char *text; // r0
  int v16; // r11
  int v17; // r5
  int v18; // r7
  int v19; // r6
  int v20; // r0
  int v21; // r1
  int v22; // r0
  int v23; // r7
  char *v24; // r0
  char *v25; // r0
  rglString *v26; // r0
  rglString *v27; // r6
  char *v28; // r0
  char *v29; // r2
  char *v30; // r0
  char *v31; // r2
  int v32; // r7
  int v33; // r10
  int v34; // r0
  int v35; // r6
  int v36; // r4
  rglString *v37; // r6
  const char *v38; // r1
  char *v39; // r0
  char *v40; // r0
  rglString *v41; // r0
  char *v42; // r0
  char *v43; // r0
  int v44; // r0
  int v45; // r2
  unsigned int v46; // r4
  float v47; // s0
  float v48; // s2
  float v49; // s4
  float v50; // s0
  float v51; // s2
  float v52; // s8
  float v53; // s4
  int v54; // r3
  unsigned int v55; // s0
  unsigned int v56; // s4
  unsigned int v57; // s2
  int v58; // r2
  unsigned int v59; // r6
  Party_template *name; // r0
  bool v62[4]; // [sp+0h] [bp-7D0h]
  _BYTE v63[144]; // [sp+8h] [bp-7C8h] BYREF
  _BYTE v64[144]; // [sp+98h] [bp-738h] BYREF
  char v65; // [sp+128h] [bp-6A8h] BYREF
  char v66; // [sp+1B8h] [bp-618h] BYREF
  _BYTE v67[144]; // [sp+248h] [bp-588h] BYREF
  _BYTE v68[144]; // [sp+2D8h] [bp-4F8h] BYREF
  _BYTE v69[144]; // [sp+368h] [bp-468h] BYREF
  _BYTE v70[8]; // [sp+3F8h] [bp-3D8h] BYREF
  int v71; // [sp+488h] [bp-348h] BYREF
  int v72; // [sp+518h] [bp-2B8h] BYREF
  char v73[512]; // [sp+5A8h] [bp-228h] BYREF

  v3 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v3 <= 0x2716 )
  {
    v4 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v4 + 2000) == v3 )
      goto LABEL_11;
  }
  v5 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_10;
  v6 = 1;
  do
  {
    v7 = v6;
    v5 = (int)(v5 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v5 + 2000) == v3 )
      break;
    ++v6;
  }
  while ( v7 < 1000 );
  v8 = -1;
  if ( v7 < 1000 )
  {
LABEL_10:
    v4 = cur_game + 8 * v5;
LABEL_11:
    v8 = *(_DWORD *)(v4 + 2004);
  }
  skill_level = Party::get_skill_level(
                  (Party *)(23824 * (v8 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v8 >> 4))),
                  16);
  v10 = *(_DWORD *)(&stru_14138.st_info + cur_game);
  v11 = v10 + 92 * a2;
  v12 = (_DWORD *)(v11 + 24);
  if ( (*(_BYTE *)(v11 + 27) & 0x10) != 0 )
  {
    v13 = (rglString *)&v72;
    v14 = "ui_battleground";
  }
  else
  {
    v13 = (rglString *)&v71;
    v14 = "ui_tracks";
  }
  rglString::rglString(v13, v14);
  text = Language_Manager::get_text((Language_Manager *)language_manager, v13);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)text,
    0.02,
    0xFFF0E0D0,
    1);
  rglString::~rglString(v13);
  if ( skill_level < 2 )
    return _stack_chk_guard;
  v16 = 4 - 2 * skill_level;
  v17 = 1;
  v18 = 1;
  v19 = (int)*(float *)(v10 + 92 * a2 + 20);
  v20 = v19 / 3 + v16;
  if ( v20 >= 1 )
  {
    if ( v20 > 10 )
      v20 = 10;
    v18 = v20;
  }
  v21 = v19 - v19 % v18;
  v22 = v18 + v21 - 1;
  if ( v21 >= 1 )
  {
    if ( v21 > 32 )
      v21 = 32;
    v17 = v21;
  }
  v23 = 1;
  if ( v22 >= 1 )
  {
    if ( v22 > 32 )
      v22 = 32;
    v23 = v22;
  }
  if ( v17 == v23 )
  {
    if ( v17 <= 1 )
    {
      rglString::rglString((rglString *)v70, "ui_1_hour");
      v24 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v70);
      v25 = rglString::char_p((rglString *)v24);
      rgl_snprintf(v73, 0x200u, v25);
      v26 = (rglString *)v70;
      goto LABEL_34;
    }
    v27 = (rglString *)v69;
    rglString::rglString((rglString *)v69, "ui_n_hours");
    v30 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v69);
    v31 = rglString::char_p((rglString *)v30);
    rgl_snprintf(v73, 0x200u, v31, v17, *(_DWORD *)v62);
  }
  else
  {
    v27 = (rglString *)v68;
    rglString::rglString((rglString *)v68, "ui_between_hours");
    v28 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v68);
    v29 = rglString::char_p((rglString *)v28);
    rgl_snprintf(v73, 0x200u, v29, v17, v23);
  }
  v26 = v27;
LABEL_34:
  rglString::~rglString(v26);
  rglString::rglString((rglString *)v67, v73);
  v32 = 1;
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v67,
    0.025,
    0xFFF0F0F0,
    1);
  rglString::~rglString((rglString *)v67);
  v33 = (unsigned __int8)*v12;
  v34 = v16 + v33 / 3u;
  if ( v34 >= 1 )
  {
    if ( v34 > 10 )
      v34 = 10;
    v32 = v34;
  }
  v35 = v33 - v33 % v32;
  v36 = v32 + v35 - 1;
  if ( v35 < 1 )
    v35 = 1;
  if ( v36 < 1 )
    v36 = 1;
  if ( (*v12 & 0x10000000) != 0 )
  {
    v37 = (rglString *)&v66;
    v38 = "ui_combatants";
  }
  else
  {
    if ( v35 != v36 )
    {
      rglString::rglString((rglString *)v64, "ui_party_size_between");
      v42 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v64);
      v43 = rglString::char_p((rglString *)v42);
      rgl_snprintf(v73, 0x200u, v43, v35, v36);
      v41 = (rglString *)v64;
      goto LABEL_48;
    }
    v37 = (rglString *)&v65;
    v38 = "ui_party_size";
  }
  rglString::rglString(v37, v38);
  v39 = Language_Manager::get_text((Language_Manager *)language_manager, v37);
  v40 = rglString::char_p((rglString *)v39);
  rgl_snprintf(v73, 0x200u, v40, v33);
  v41 = v37;
LABEL_48:
  rglString::~rglString(v41);
  rglString::rglString((rglString *)v63, v73);
  if ( v33 == 255 )
    rglString::append((rglString *)v63, 43);
  rglWindow_manager::add_overlay_mesh_line(
    (rglWindow_manager *)rgl_window_manager,
    (const rglString *)v63,
    0.025,
    0xFFF0F0F0,
    1);
  rglString::~rglString((rglString *)v63);
  if ( skill_level >= 4 && (*v12 & 0x10000000) == 0 )
  {
    v44 = (unsigned __int8)BYTE1(*v12);
    if ( v44 == 255 )
      v44 = -1;
    if ( v44 >= 1 )
    {
      switch ( skill_level )
      {
        case 4:
          if ( v44 % 7 < 1 )
            goto LABEL_70;
          break;
        case 5:
          if ( v44 % 7 < 2 )
            goto LABEL_70;
          break;
        case 6:
          if ( v44 % 7 < 3 )
            goto LABEL_70;
          break;
        case 7:
          if ( v44 % 7 < 4 )
            goto LABEL_70;
          break;
        case 8:
          if ( v44 % 7 < 5 )
            goto LABEL_70;
          break;
        case 9:
          if ( v44 % 7 < 6 )
            goto LABEL_70;
          break;
        default:
          if ( skill_level >= 10 )
          {
LABEL_70:
            v45 = *(_DWORD *)(cur_game + 82208) + 3228 * *(_DWORD *)(party_templates + 432 * v44 + 300);
            if ( dword_4513BC )
            {
              v46 = *(_DWORD *)(v45 + 296);
            }
            else
            {
              v47 = *(float *)(v45 + 300);
              if ( v47 >= -0.0001 )
              {
                v48 = 1.0;
                if ( v47 <= 0.0001 )
                {
                  v50 = 1.0;
                  v49 = 1.0;
                }
                else
                {
                  v51 = 1.0 - v47;
                  v52 = v47 * 0.2;
                  v53 = v47 * 0.5;
                  v50 = v47 + (float)((float)(1.0 - v47) * 0.95);
                  v49 = v53 + (float)(v51 * 0.75);
                  v48 = v52 + (float)(v51 * 0.65);
                }
              }
              else
              {
                v48 = (float)(v47 * -0.0) + (float)((float)(v47 + 1.0) * 0.65);
                v49 = (float)(v47 * -0.95) + (float)((float)(v47 + 1.0) * 0.95);
                v50 = v48;
              }
              v54 = 65280;
              v55 = (unsigned int)(float)(v50 * 256.0);
              v56 = (unsigned int)(float)(v49 * 256.0);
              v57 = (unsigned int)(float)(v48 * 256.0);
              v58 = v57;
              if ( v55 < 0xFF )
                v54 = v55 << 8;
              v59 = (v56 << 16) | 0xFF000000;
              if ( v56 >= 0xFF )
                v59 = -65536;
              if ( v57 >= 0xFF )
                v58 = 255;
              v46 = v54 | v58 | v59;
            }
            name = Party_template::get_name((Party_template *)(party_templates + 432 * v44));
            rglWindow_manager::add_overlay_mesh_line((rglWindow_manager *)rgl_window_manager, name, 0.025, v46, 1);
          }
          break;
      }
    }
  }
  return _stack_chk_guard;
}
