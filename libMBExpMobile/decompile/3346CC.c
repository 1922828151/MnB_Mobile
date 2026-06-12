/*
 * func-name: _ZN9rglConfig12process_itemER9rglStringS1_
 * func-address: 0x3346cc
 * export-type: decompile
 * callers: 0x242e90
 * callees: 0x5167c, 0x51c88, 0x20dff4, 0x20e270, 0x20feec
 */

int __fastcall rglConfig::process_item(rglConfig *this, rglString *a2, rglString *a3)
{
  double v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  char *v13; // r0
  char *v14; // r0
  char *v15; // r0
  char *v16; // r0
  char *v17; // r0
  char *v18; // r0
  char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  char *v23; // r0
  char *v24; // r0
  char *v25; // r0
  char *v26; // r0
  char *v27; // r0
  char *v28; // r0
  char *v29; // r0
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  char *v34; // r0
  char *v35; // r0
  char *v36; // r0
  char *v37; // r0
  char *v38; // r0
  float v39; // s0
  char *v40; // r0
  char *v41; // r0
  char *v42; // r0
  char *v43; // r0
  char *v44; // r0
  char *v45; // r0
  float v46; // s0
  char *v47; // r0
  float v48; // s0
  char *v49; // r0
  float v50; // s0
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  char *v55; // r0
  char *v56; // r0
  char *v57; // r0
  char *v58; // r0
  char *v59; // r0
  char *v60; // r0
  char *v61; // r0
  char *v62; // r0
  char *v63; // r0
  char *v64; // r0
  char *v65; // r0
  char *v66; // r0
  char *v67; // r0
  char *v68; // r0
  char *v69; // r0
  char *v70; // r0
  char *v71; // r0
  float v72; // s0
  char *v73; // r0
  char *v74; // r0
  char *v75; // r0
  char *v76; // r0
  char *v77; // r0
  char *v78; // r0
  char *v79; // r0
  char *v80; // r0
  char *v81; // r0
  float v82; // s0
  char *v83; // r0
  float v84; // s0
  char *v85; // r0
  float v86; // s0
  char *v87; // r0
  float v88; // s0
  char *v89; // r0
  char *v90; // r0
  char *v91; // r0
  char *v92; // r0
  char *v93; // r0
  char *v94; // r0
  char *v95; // r0

  rglString::convert_to_lowercase((int)a2);
  rglString::convert_to_lowercase((int)a3);
  LODWORD(v6) = rglString::operator==((int)a2, "");
  if ( LODWORD(v6) )
    return LODWORD(v6);
  if ( rglString::operator==((int)a2, "start_windowed") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v7 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v7);
    }
    *((_DWORD *)this + 44) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "skip_tutorial") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v8 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v8);
    }
    *((_DWORD *)this + 45) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "enable_edit_mode") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v9 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v9);
    }
    *((_DWORD *)this + 46) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "force_single_threading") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v10 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v10);
    }
    *((_DWORD *)this + 47) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "debug_mode") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v11 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v11);
    }
    *((_DWORD *)this + 48) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "cheat_mode") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v12 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v12);
    }
    *((_DWORD *)this + 49) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "enable_blood") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v13 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v13);
    }
LABEL_29:
    *((_DWORD *)this + 50) = LODWORD(v6);
    return LODWORD(v6);
  }
  if ( rglString::operator==((int)a2, "disable_music") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v14 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v14);
    }
    *((_DWORD *)this + 55) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "disable_sound") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v15 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v15);
    }
    *((_DWORD *)this + 56) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "use_ondemand_textures") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v16 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v16);
    }
    *((_DWORD *)this + 41) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "use_ondemand_textures_mt") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v17 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v17);
    }
    *((_DWORD *)this + 42) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "max_framerate") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v18 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v18);
    }
    *((_DWORD *)this + 43) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "use_pixel_shaders") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v19 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v19);
    }
    *((_DWORD *)this + 54) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "use_vertex_shaders") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v20 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v20);
    }
    *((_DWORD *)this + 53) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "fake_reflections") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v21 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v21);
    }
    *((_DWORD *)this + 51) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "disable_frequency_variation") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v22 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v22);
    }
    *((_DWORD *)this + 52) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "texture_detail") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v23 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v23);
    }
    *((_DWORD *)this + 40) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "render_buffer_size") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v24 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v24);
    }
    *((_DWORD *)this + 58) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "first_time") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v25 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v25);
    }
    *((_DWORD *)this + 39) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "display_width") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v26 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v26);
    }
    *((_DWORD *)this + 59) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "display_height") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v27 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v27);
    }
    *((_DWORD *)this + 60) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "display_bits") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v28 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v28);
    }
    *((_DWORD *)this + 61) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "antialiasing") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v29 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v29);
    }
    *((_DWORD *)this + 62) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "sample_quality") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v30 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v30);
    }
    *((_DWORD *)this + 63) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "alpha2coverage") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v31 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v31);
    }
    *((_DWORD *)this + 64) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "force_vsync") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v32 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v32);
    }
    *((_DWORD *)this + 65) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "shadowmap_quality") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v33 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v33);
    }
    *((_DWORD *)this + 67) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "shader_quality") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v34 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v34);
    }
    *((_DWORD *)this + 70) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "postfx_dof") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v35 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v35);
    }
    *((_DWORD *)this + 71) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "postfx_hdr") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v36 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v36);
    }
    *((_DWORD *)this + 72) = LODWORD(v6);
  }
  else if ( rglString::operator==((int)a2, "postfx_autoexp") )
  {
    LODWORD(v6) = 1;
    if ( *((_DWORD *)a3 + 3) )
    {
      v37 = rglString::char_p(a3);
      LODWORD(v6) = atoi(v37);
    }
    *((_DWORD *)this + 73) = LODWORD(v6);
  }
  else
  {
    if ( rglString::operator==((int)a2, "flora_degrade_distance") )
    {
      LODWORD(v6) = *((_DWORD *)a3 + 3);
      if ( LODWORD(v6) )
      {
        v38 = rglString::char_p(a3);
        v6 = strtod(v38, 0);
        v39 = v6;
        *((float *)this + 74) = v39;
      }
      else
      {
        *((float *)this + 74) = 1.0;
      }
      return LODWORD(v6);
    }
    if ( rglString::operator==((int)a2, "flora_lod_detail") )
    {
      LODWORD(v6) = 1;
      if ( *((_DWORD *)a3 + 3) )
      {
        v40 = rglString::char_p(a3);
        LODWORD(v6) = atoi(v40);
      }
      *((_DWORD *)this + 75) = LODWORD(v6);
    }
    else if ( rglString::operator==((int)a2, "use_instancing") )
    {
      LODWORD(v6) = 1;
      if ( *((_DWORD *)a3 + 3) )
      {
        v41 = rglString::char_p(a3);
        LODWORD(v6) = atoi(v41);
      }
      *((_DWORD *)this + 76) = LODWORD(v6);
    }
    else if ( rglString::operator==((int)a2, "use_secure_connection") )
    {
      LODWORD(v6) = 1;
      if ( *((_DWORD *)a3 + 3) )
      {
        v42 = rglString::char_p(a3);
        LODWORD(v6) = atoi(v42);
      }
      *((_DWORD *)this + 77) = LODWORD(v6);
    }
    else if ( rglString::operator==((int)a2, "max_number_of_connections") )
    {
      LODWORD(v6) = 1;
      if ( *((_DWORD *)a3 + 3) )
      {
        v43 = rglString::char_p(a3);
        LODWORD(v6) = atoi(v43);
      }
      *((_DWORD *)this + 78) = LODWORD(v6);
    }
    else if ( rglString::operator==((int)a2, "look_for_server_on_this_machine") )
    {
      LODWORD(v6) = 1;
      if ( *((_DWORD *)a3 + 3) )
      {
        v44 = rglString::char_p(a3);
        LODWORD(v6) = atoi(v44);
      }
      *((_DWORD *)this + 79) = LODWORD(v6);
    }
    else
    {
      if ( rglString::operator==((int)a2, "music_volume") )
      {
        LODWORD(v6) = *((_DWORD *)a3 + 3);
        if ( LODWORD(v6) )
        {
          v45 = rglString::char_p(a3);
          v6 = strtod(v45, 0);
          v46 = v6;
          *((float *)this + 3) = v46;
        }
        else
        {
          *((float *)this + 3) = 1.0;
        }
        return LODWORD(v6);
      }
      if ( rglString::operator==((int)a2, "sound_volume") )
      {
        LODWORD(v6) = *((_DWORD *)a3 + 3);
        if ( LODWORD(v6) )
        {
          v47 = rglString::char_p(a3);
          v6 = strtod(v47, 0);
          v48 = v6;
          *((float *)this + 4) = v48;
        }
        else
        {
          *((float *)this + 4) = 1.0;
        }
        return LODWORD(v6);
      }
      if ( rglString::operator==((int)a2, "mouse_sensitivity") )
      {
        LODWORD(v6) = *((_DWORD *)a3 + 3);
        if ( LODWORD(v6) )
        {
          v49 = rglString::char_p(a3);
          v6 = strtod(v49, 0);
          v50 = v6;
          *((float *)this + 5) = v50;
        }
        else
        {
          *((float *)this + 5) = 1.0;
        }
        return LODWORD(v6);
      }
      if ( rglString::operator==((int)a2, "invert_mouse") )
      {
        LODWORD(v6) = 1;
        if ( *((_DWORD *)a3 + 3) )
        {
          v51 = rglString::char_p(a3);
          LODWORD(v6) = atoi(v51);
        }
        *((_DWORD *)this + 6) = LODWORD(v6);
      }
      else if ( rglString::operator==((int)a2, "enable_lighting") )
      {
        LODWORD(v6) = 1;
        if ( *((_DWORD *)a3 + 3) )
        {
          v52 = rglString::char_p(a3);
          LODWORD(v6) = atoi(v52);
        }
        *((_DWORD *)this + 8) = LODWORD(v6);
      }
      else if ( rglString::operator==((int)a2, "enable_particles") )
      {
        LODWORD(v6) = 1;
        if ( *((_DWORD *)a3 + 3) )
        {
          v53 = rglString::char_p(a3);
          LODWORD(v6) = atoi(v53);
        }
        *((_DWORD *)this + 9) = LODWORD(v6);
      }
      else
      {
        if ( rglString::operator==((int)a2, "enable_blood") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v54 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v54);
          }
          goto LABEL_29;
        }
        if ( rglString::operator==((int)a2, "enable_character_shadows") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v55 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v55);
          }
          *((_DWORD *)this + 10) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "enable_accurate_shadows") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v56 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v56);
          }
          *((_DWORD *)this + 12) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "number_of_corpses") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v57 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v57);
          }
          *(_DWORD *)this = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "grass_density") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v58 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v58);
          }
          *((_DWORD *)this + 13) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "combat_speed") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v59 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v59);
          }
          *((_DWORD *)this + 18) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "friend_combat_difficulty") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v60 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v60);
          }
          *((_DWORD *)this + 20) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "adapter_format") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v61 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v61);
          }
          *((_DWORD *)this + 38) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "reduce_combat_ai") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v62 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v62);
          }
          *((_DWORD *)this + 16) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "reduce_campaign_ai") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v63 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v63);
          }
          *((_DWORD *)this + 17) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "combat_difficulty") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v64 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v64);
          }
          *((_DWORD *)this + 19) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "display_labels") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v65 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v65);
          }
          *((_DWORD *)this + 21) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "display_targeting_reticule") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v66 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v66);
          }
          *((_DWORD *)this + 25) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "display_attack_direction") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v67 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v67);
          }
          *((_DWORD *)this + 26) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "turn_camera_with_horse_in_first_person") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v68 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v68);
          }
          *((_DWORD *)this + 27) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "verbose_damage") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v69 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v69);
          }
          *((_DWORD *)this + 22) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "verbose_shot_difficulty") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v70 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v70);
          }
          *((_DWORD *)this + 23) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "battle_size") )
        {
          LODWORD(v6) = *((_DWORD *)a3 + 3);
          if ( LODWORD(v6) )
          {
            v71 = rglString::char_p(a3);
            v6 = strtod(v71, 0);
            v72 = v6;
            *((float *)this + 31) = v72;
          }
          else
          {
            *((float *)this + 31) = 1.0;
          }
        }
        else if ( rglString::operator==((int)a2, "attack_direction_control") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v73 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v73);
          }
          *((_DWORD *)this + 28) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "defend_direction_control") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v74 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v74);
          }
          *((_DWORD *)this + 29) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "lance_control") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v75 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v75);
          }
          *((_DWORD *)this + 30) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "anisotropic_filtering") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v76 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v76);
          }
          *((_DWORD *)this + 14) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "enable_environment_shadows") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v77 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v77);
          }
          *((_DWORD *)this + 11) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "verbose_casualties") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v78 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v78);
          }
          *((_DWORD *)this + 24) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "verbose_experience") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v79 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v79);
          }
          *((_DWORD *)this + 32) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "realistic_shadows_on_plants") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v80 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v80);
          }
          *((_DWORD *)this + 33) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "gamma") )
        {
          LODWORD(v6) = *((_DWORD *)a3 + 3);
          if ( LODWORD(v6) )
          {
            v81 = rglString::char_p(a3);
            v6 = strtod(v81, 0);
            v82 = v6;
            *((float *)this + 34) = v82;
          }
          else
          {
            *((float *)this + 34) = 1.0;
          }
        }
        else if ( rglString::operator==((int)a2, "character_detail") )
        {
          LODWORD(v6) = *((_DWORD *)a3 + 3);
          if ( LODWORD(v6) )
          {
            v83 = rglString::char_p(a3);
            v6 = strtod(v83, 0);
            v84 = v6;
            *((float *)this + 35) = v84;
          }
          else
          {
            *((float *)this + 35) = 1.0;
          }
        }
        else if ( rglString::operator==((int)a2, "character_shadow_detail") )
        {
          LODWORD(v6) = *((_DWORD *)a3 + 3);
          if ( LODWORD(v6) )
          {
            v85 = rglString::char_p(a3);
            v6 = strtod(v85, 0);
            v86 = v6;
            *((float *)this + 36) = v86;
          }
          else
          {
            *((float *)this + 36) = 1.0;
          }
        }
        else if ( rglString::operator==((int)a2, "control_mouse_movement_y_scale") )
        {
          LODWORD(v6) = *((_DWORD *)a3 + 3);
          if ( LODWORD(v6) )
          {
            v87 = rglString::char_p(a3);
            v6 = strtod(v87, 0);
            v88 = v6;
            *((float *)this + 37) = v88;
          }
          else
          {
            *((float *)this + 37) = 1.0;
          }
        }
        else if ( rglString::operator==((int)a2, "blood_stains") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v89 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v89);
          }
          *((_DWORD *)this + 7) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "use_winmm_audio") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v90 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v90);
          }
          *((_DWORD *)this + 80) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "enable_version_check") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v91 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v91);
          }
          *((_DWORD *)this + 81) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "enable_aspect_ratio_control") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v92 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v92);
          }
          *((_DWORD *)this + 82) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "realistic_headshots") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v93 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v93);
          }
          *((_DWORD *)this + 83) = LODWORD(v6);
        }
        else if ( rglString::operator==((int)a2, "auto_gfx_quality") )
        {
          LODWORD(v6) = 1;
          if ( *((_DWORD *)a3 + 3) )
          {
            v94 = rglString::char_p(a3);
            LODWORD(v6) = atoi(v94);
          }
          *((_DWORD *)this + 2) = LODWORD(v6);
        }
        else
        {
          LODWORD(v6) = rglString::operator==((int)a2, "enable_gamepad_vibration");
          if ( LODWORD(v6) == 1 )
          {
            LODWORD(v6) = 1;
            if ( *((_DWORD *)a3 + 3) )
            {
              v95 = rglString::char_p(a3);
              LODWORD(v6) = atoi(v95);
            }
            *((_DWORD *)this + 84) = LODWORD(v6);
          }
        }
      }
    }
  }
  return LODWORD(v6);
}
