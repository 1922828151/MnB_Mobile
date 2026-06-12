/*
 * func-name: _ZN4Game10change_dayEv
 * func-address: 0x32cb18
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x512bc, 0x51be0, 0x70700, 0x76c44, 0x76c70, 0xa4c10, 0x1c1980, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2131cc, 0x21ada0
 */

int __fastcall Game::change_day(Game *this)
{
  int v2; // r1
  char *v3; // r2
  int i; // r0
  unsigned int *v5; // r11
  unsigned int *v6; // r0
  unsigned int v7; // r1
  unsigned int v8; // r3
  _DWORD *v9; // r2
  char *v10; // r1
  int v11; // r4
  unsigned int v12; // r1
  int v13; // r5
  int v14; // r4
  char *v15; // r1
  int v16; // r4
  unsigned int v17; // r1
  int v18; // r5
  int v19; // r3
  int v20; // r3
  int v21; // r12
  __int16 v22; // r5
  int v23; // r4
  unsigned int *v24; // r3
  unsigned int v25; // r5
  char *v26; // r0
  unsigned int v27; // r0
  int v28; // r3
  int v29; // r7
  int v30; // r1
  int v31; // r1
  int *v32; // r4
  int v33; // r8
  unsigned int v34; // r0
  int v35; // r10
  size_t v36; // r1
  int v37; // r11
  _DWORD *v38; // lr
  int v39; // r12
  int v40; // r1
  float v41; // s0
  float v42; // s2
  int v43; // r2
  int v44; // r3
  int v45; // r5
  int v46; // r4
  int v47; // r5
  int v48; // r5
  float v49; // s4
  int v50; // r1
  int v51; // r0
  const int *v52; // r1
  int v53; // t1
  int v54; // r2
  float *v55; // r5
  int skill_level; // r0
  bool v57; // cc
  char *text; // r0
  char *v59; // r0
  char *v60; // r0
  int v61; // r5
  char v62; // r7
  _DWORD *v63; // r11
  int v64; // r0
  int v65; // r1
  int v66; // r4
  bool v67; // cc
  char *v68; // r0
  int v70; // [sp+Ch] [bp-CA4h]
  __int16 v71; // [sp+10h] [bp-CA0h]
  Party *v72; // [sp+14h] [bp-C9Ch]
  int *v73; // [sp+18h] [bp-C98h]
  int *v74; // [sp+1Ch] [bp-C94h]
  int *v75; // [sp+1Ch] [bp-C94h]
  int v76; // [sp+24h] [bp-C8Ch] BYREF
  _BYTE v77[148]; // [sp+28h] [bp-C88h] BYREF
  int v78; // [sp+BCh] [bp-BF4h] BYREF
  _BYTE v79[144]; // [sp+C0h] [bp-BF0h] BYREF
  _BYTE v80[148]; // [sp+150h] [bp-B60h] BYREF
  int v81; // [sp+1E4h] [bp-ACCh] BYREF
  _BYTE v82[148]; // [sp+1E8h] [bp-AC8h] BYREF
  int v83; // [sp+27Ch] [bp-A34h] BYREF
  _DWORD v84[352]; // [sp+280h] [bp-A30h] BYREF
  bool v85; // [sp+A83h] [bp-22Dh] BYREF
  char v86[556]; // [sp+A84h] [bp-22Ch] BYREF

  v3 = (char *)this + 82060;
  v2 = *((_DWORD *)this + 20515);
  i = 0;
  v74 = (int *)v3;
  if ( v2 >= 1 )
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
        break;
    }
  }
  v5 = (unsigned int *)((char *)this + 82088);
  if ( i >= v2 )
    v6 = (unsigned int *)((char *)this + 82088);
  else
    v6 = (unsigned int *)(23824 * (i & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                    + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                        + 8);
  v7 = *v5;
  v8 = *v6;
  if ( *v6 < *v5 )
  {
    v9 = (_DWORD *)((char *)this + 82076);
    while ( 1 )
    {
      if ( v8 <= 0x2716 )
      {
        v10 = (char *)this + 8 * v8;
        if ( *((_DWORD *)v10 + 500) == v8 )
          goto LABEL_17;
      }
      v11 = 1;
      v12 = v8 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
        break;
      do
      {
        v13 = v11;
        v12 = (int)(v12 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v12 + 500) == v8 )
          break;
        ++v11;
      }
      while ( v13 < 1000 );
      v14 = -1;
      if ( v13 < 1000 )
        break;
LABEL_18:
      *(_BYTE *)(23824 * (v14 & 0xF) + *(_DWORD *)(*v9 + 4 * (v14 >> 4)) + 596) = 1;
      if ( v8 <= 0x2716 )
      {
        v15 = (char *)this + 8 * v8;
        if ( *((_DWORD *)v15 + 500) == v8 )
          goto LABEL_25;
      }
      v16 = 1;
      v17 = v8 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
        goto LABEL_24;
      do
      {
        v18 = v16;
        v17 = (int)(v17 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v17 + 500) == v8 )
          break;
        ++v16;
      }
      while ( v18 < 1000 );
      v19 = -1;
      if ( v18 < 1000 )
      {
LABEL_24:
        v15 = (char *)this + 8 * v17;
LABEL_25:
        v19 = *((_DWORD *)v15 + 501);
      }
      v20 = v19 + 1;
      while ( v20 < *v74 )
      {
        v21 = ((unsigned int)v20 >> 2) & 0x3FFFFFFC;
        v22 = v20++ & 0xF;
        v23 = 23824 * v22 + *(_DWORD *)(*v9 + v21);
        if ( *(_DWORD *)(v23 + 4) == 1 )
        {
          v24 = (unsigned int *)(v23 + 8);
          goto LABEL_31;
        }
      }
      v24 = (unsigned int *)((char *)this + 82088);
LABEL_31:
      v7 = *v5;
      v8 = *v24;
      if ( v8 >= *v5 )
        goto LABEL_32;
    }
    v10 = (char *)this + 8 * v12;
LABEL_17:
    v14 = *((_DWORD *)v10 + 501);
    goto LABEL_18;
  }
LABEL_32:
  v25 = *((_DWORD *)this + 434);
  if ( v7 <= v25 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v25 <= 0x2716 )
  {
    v26 = (char *)this + 8 * v25;
    if ( *((_DWORD *)v26 + 500) == v25 )
      goto LABEL_42;
  }
  v27 = v25 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v25 % 0x2717) + 500) == v25 )
    goto LABEL_41;
  v28 = 1;
  do
  {
    v29 = v28;
    v27 = (int)(v27 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v27 + 500) == v25 )
      break;
    ++v28;
  }
  while ( v29 < 1000 );
  v30 = -1;
  if ( v29 < 1000 )
  {
LABEL_41:
    v26 = (char *)this + 8 * v27;
LABEL_42:
    v30 = *((_DWORD *)v26 + 501);
  }
  v71 = v30 & 0xF;
  v31 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v30 >> 4));
  v32 = (int *)(23824 * v71 + v31);
  v70 = v31;
  v33 = v32[145];
  v73 = v32 + 145;
  if ( v33 >= 1 )
  {
    v34 = -v33;
    v35 = 0;
    if ( v33 <= 1 )
      v34 = -1;
    v36 = -4 * v34;
    if ( v34 <= 0xFFFFFE00 )
      v36 = 2048;
    memset(v84, 0, v36);
    v75 = v32 + 142;
    v37 = 0;
    v38 = (_DWORD *)((char *)this + 82132);
    v72 = (Party *)v32;
    do
    {
      v50 = *v75 + 32 * v35;
      if ( (*(_BYTE *)(v50 + 8) & 1) == 0 )
      {
        v53 = *(_DWORD *)(v50 + 4);
        v52 = (const int *)(v50 + 4);
        v51 = v53;
        v54 = *v38 + 4040 * v53;
        if ( (*(_BYTE *)(v54 + 584) & 0x10) != 0 )
        {
          v55 = &flt_451328;
          if ( *((_DWORD *)this + 439) == v51 )
            v55 = &flt_45132C;
          if ( *(float *)(v54 + 696) >= *v55 )
          {
            v83 = 17;
            skill_level = Game::troop_get_skill_level(this, v52, &v83, 1);
            if ( skill_level > 10 )
              skill_level = 10;
            v33 = *v73;
            if ( skill_level && v33 >= 1 )
            {
              v39 = dword_3B2D78[skill_level];
              v40 = 0;
              v41 = flt_451328;
              v42 = flt_45132C;
              v43 = 16;
              do
              {
                if ( v35 != v40 )
                {
                  v44 = *v75;
                  v45 = *v75 + 32 * v40;
                  if ( (*(_BYTE *)(v45 + 8) & 1) == 0 )
                  {
                    v46 = *(_DWORD *)(v45 + 4);
                    v47 = *v38 + 4040 * v46;
                    if ( *(_DWORD *)(v47 + 712) < *(_DWORD *)(*v38 + 4040 * *(_DWORD *)(v44 + 32 * v35 + 4) + 712) )
                    {
                      if ( (*(_BYTE *)(v47 + 584) & 0x10) != 0 )
                      {
                        v49 = v41;
                        if ( *((_DWORD *)this + 439) == v46 )
                          v49 = v42;
                        if ( *(float *)(v47 + 696) >= v49 )
                        {
                          v37 += v39;
                          v84[v40] += v39;
                        }
                      }
                      else if ( *(_DWORD *)(v47 + 616) )
                      {
                        v48 = *(_DWORD *)(v44 + v43 - 16) - *(_DWORD *)(v44 + v43);
                        if ( v48 <= 0 )
                          v48 = 0;
                        v37 += v48 * v39;
                        v84[v40] += v48 * v39;
                      }
                    }
                  }
                }
                ++v40;
                v43 += 32;
              }
              while ( v40 < v33 );
            }
          }
        }
      }
      v57 = ++v35 < v33;
      if ( v35 < v33 )
        v57 = v35 < 512;
    }
    while ( v57 );
    if ( v37 )
    {
      rglString::rglString((rglString *)v82, "ui_days_training_is_complete");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v82);
      v81 = -1;
      v85 = 0;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, &v81, &v85);
      rglString::~rglString((rglString *)v82);
      rglString::rglString((rglString *)v80, "ui_total_experience_gained_through_training_number");
      v59 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v80);
      v60 = rglString::char_p((rglString *)v59);
      rgl_snprintf(v86, 0x200u, v60, v37);
      rglString::~rglString((rglString *)v80);
      rglString::rglString((rglString *)v79, v86);
      v85 = 0;
      v78 = -1;
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v79, &v78, &v85);
      rglString::~rglString((rglString *)v79);
      v33 = *v73;
    }
    if ( v33 >= 1 )
    {
      v61 = 0;
      v62 = 0;
      v63 = (_DWORD *)(23824 * v71 + v70 + 568);
      do
      {
        v64 = *v63 + 32 * v61;
        v65 = *(_DWORD *)(v64 + 4);
        if ( (*(_BYTE *)(*v38 + 4040 * v65 + 584) & 0x10) != 0 )
        {
          Game::add_xp_to_troop(this, v65, v84[v61]);
        }
        else
        {
          v66 = *(_DWORD *)(v64 + 20);
          Party::add_experience_to_stack(v72, v61, v84[v61]);
          v62 |= *(_DWORD *)(*v63 + 32 * v61 + 20) > v66;
        }
        v67 = ++v61 < *v73;
        if ( v61 < *v73 )
          v67 = v61 < 512;
      }
      while ( v67 );
      if ( (v62 & 1) != 0 )
      {
        rglString::rglString((rglString *)v77, "ui_some_soldiers_are_ready_to_upgrade");
        v68 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v77);
        v76 = -1;
        v86[0] = 0;
        rglWindow_manager::post_message_line(
          (rglWindow_manager *)rgl_window_manager,
          (const rglString *)v68,
          &v76,
          (const bool *)v86);
        rglString::~rglString((rglString *)v77);
      }
    }
  }
  return _stack_chk_guard;
}
