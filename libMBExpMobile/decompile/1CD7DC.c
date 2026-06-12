/*
 * func-name: _ZN5Party21do_hourly_maintananceEv
 * func-address: 0x1cd7dc
 * export-type: decompile
 * callers: 0x32c484
 * callees: 0x513d0, 0xce398, 0x1c1258, 0x2131cc
 */

int __fastcall Party::do_hourly_maintanance(Party *this)
{
  Party *v1; // r7
  float skill_level; // s16
  float v3; // s20
  unsigned int v4; // r5
  int v5; // r0
  Party *v6; // r12
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r7
  int v10; // r1
  int v11; // r6
  int i; // r0
  Party *v13; // lr
  int v14; // r1
  int v15; // r7
  int v16; // r5
  int v17; // s4
  float v18; // s2
  float v19; // s0
  int v20; // r0
  double v21; // d16
  float v22; // s0
  int v23; // r8
  int v24; // r6
  float v25; // s14
  int v26; // r6
  float v27; // s14
  int v28; // r3
  float v29; // s1
  int v30; // r2
  float *v31; // r6
  float v32; // s14
  float v33; // s1
  int result; // r0
  float v35; // s0
  int v36; // r5
  Party *v37; // r4
  int v38; // r0
  int v39; // r3
  int v40; // r7
  float v41; // s20
  float *v42; // r9
  float v43; // s0
  bool v44; // cc
  unsigned int v45; // r3
  signed int v46; // r3
  int v47; // r10
  int v48; // r6
  int v49; // r8
  int v50; // r0
  float v51; // r0
  float v52; // s0
  int v53; // r0
  int v54; // r7
  float v55; // r0
  float v56; // s0
  int v57; // r0
  int v58; // r0
  unsigned int v59; // r1
  int v60; // r2
  int v61; // r6
  float v62; // r0
  float v63; // s0
  int v64; // r0
  int v65; // r0
  float v66; // s2
  int v67; // r0
  float v68; // s0
  int v69; // r0
  int v70; // r7
  float v71; // s16
  int v72; // r0
  int *v73; // r4
  int v74; // r8
  _BYTE *v75; // r10
  int v76; // r1
  unsigned int v77; // r1

  v1 = this;
  skill_level = (float)Party::get_skill_level(this, 11);
  v3 = (float)(skill_level * 0.2) + 1.0;
  if ( *((_DWORD *)v1 + 2) == *(_DWORD *)(cur_game + 1736)
    && *(float *)(cur_game + 82736) > 0.0
    && *(_DWORD *)(cur_game + 82740) )
  {
    v3 = v3 + v3;
    goto LABEL_21;
  }
  if ( *((int *)v1 + 130) <= 0 )
  {
    v4 = *((_DWORD *)v1 + 153);
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_21;
    if ( *(_DWORD *)(cur_game + 82088) <= v4 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)v1 + 153));
    if ( v4 > 0x2716 || (v5 = cur_game + 8 * v4, *(_DWORD *)(v5 + 2000) != v4) )
    {
      v6 = v1;
      v7 = v4 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) != v4 )
      {
        v8 = 1;
        do
        {
          v9 = v8;
          v7 = (int)(v7 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v4 )
            break;
          ++v8;
        }
        while ( v9 < 1000 );
        v44 = v9 < 1000;
        v10 = -1;
        v1 = v6;
        if ( !v44 )
        {
LABEL_19:
          if ( *(int *)(23824 * (v10 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v10 >> 4)) + 520) < 1 )
            goto LABEL_21;
          goto LABEL_20;
        }
      }
      v5 = cur_game + 8 * v7;
    }
    v10 = *(_DWORD *)(v5 + 2004);
    goto LABEL_19;
  }
LABEL_20:
  v3 = v3 * 0.0;
LABEL_21:
  v11 = *((_DWORD *)v1 + 145);
  if ( v11 >= 1 )
  {
    for ( i = 0; i < v11; ++i )
    {
      if ( (*(_BYTE *)(*((_DWORD *)v1 + 142) + 8 + 32 * i) & 1) != 0 )
        break;
    }
    if ( i < 1 )
    {
      v19 = 0.0;
      v18 = 0.0;
    }
    else
    {
      v13 = v1;
      v14 = -*((_DWORD *)v1 + 142);
      v15 = 0;
      v16 = 0;
      do
      {
        --i;
        v16 += *(_DWORD *)-v14;
        v15 += *(_DWORD *)(16 - v14);
        v14 -= 32;
      }
      while ( i );
      v17 = v15;
      v1 = v13;
      v18 = (float)v16;
      v19 = (float)v17;
    }
    v20 = 0;
    v21 = (float)(v19 / v18) * -0.75 + 1.0;
    do
    {
      v23 = *((_DWORD *)v1 + 142) + 32 * v20;
      v24 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v23 + 4);
      if ( (*(_BYTE *)(v24 + 584) & 0x10) != 0 )
      {
        v28 = *(_WORD *)(v24 + 658) & 0xF;
        v29 = *(float *)(v24 + 696);
        v30 = *(_DWORD *)(v24 + 624);
        v31 = (float *)(v24 + 696);
        if ( v28 > dword_2784EF4 )
          v28 = dword_2784EF4;
        v32 = (float)(v30 + 2 * v28 + 35);
        if ( v29 < v32 )
        {
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v33 = v3
              * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.5) * 0.33);
          if ( *(_DWORD *)(*((_DWORD *)v1 + 142) + 32 * v20 + 4) == *(_DWORD *)(cur_game + 1756) )
            v33 = v33 * (float)(3 - dword_451150);
          v29 = v33 + *v31;
          *v31 = v29;
        }
        if ( v29 > v32 )
          *v31 = v32;
      }
      else
      {
        v25 = 1.0;
        v26 = *(_DWORD *)(v23 + 16);
        if ( *((_DWORD *)v1 + 2) == *(_DWORD *)(cur_game + 1736) )
          v25 = (float)((float)dword_451148 * 0.25) + 0.75;
        if ( v26 >= 1 )
        {
          v22 = v21;
          v27 = v22 * (float)((float)(v3 * 0.02) * v25);
          do
          {
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < v27 )
              --*(_DWORD *)(*((_DWORD *)v1 + 142) + 32 * v20 + 16);
            --v26;
          }
          while ( v26 );
        }
      }
      v11 = *((_DWORD *)v1 + 145);
      ++v20;
    }
    while ( v20 < v11 );
  }
  result = cur_game;
  if ( *((_DWORD *)v1 + 2) == *(_DWORD *)(cur_game + 1736) )
  {
    if ( dword_4513B4 )
      goto LABEL_120;
    if ( *(float *)(cur_game + 82736) > 0.0 && *(_DWORD *)(cur_game + 82740) )
    {
      v35 = *((float *)v1 + 128) + -0.03;
      *((float *)v1 + 128) = v35;
      if ( v35 < 0.0 )
        goto LABEL_111;
      if ( v35 > 1.0 )
      {
LABEL_113:
        v67 = 1065353216;
        goto LABEL_114;
      }
LABEL_110:
      if ( v35 >= 0.0 )
      {
        if ( v35 <= 1.0 )
        {
LABEL_115:
          v68 = *((float *)v1 + 127);
          if ( v68 < 0.0 )
          {
            v69 = 0;
LABEL_119:
            *((_DWORD *)v1 + 127) = v69;
            goto LABEL_120;
          }
          if ( v68 > 1.0 )
          {
            v69 = 1065353216;
            goto LABEL_119;
          }
LABEL_120:
          v70 = 0;
          v71 = (float)(skill_level * 0.001) + 0.0;
          v72 = *(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(cur_game + 1756);
          v73 = (int *)(v72 + 720);
          v74 = v72 + 644;
          v75 = (_BYTE *)(v72 + 584);
          if ( *(float *)(cur_game + 82736) <= 0.0 )
            v71 = v71 * 1.5;
          while ( 1 )
          {
            result = 90;
            if ( (*v75 & 0x10) != 0 )
            {
              v76 = *(_WORD *)(v74 + 2) & 0xF;
              if ( v76 > dword_2782494 )
                v76 = dword_2782494;
              result = 96;
              if ( (unsigned int)v76 <= 0xA )
                result = dword_3A7B20[v76];
            }
            if ( v70 >= result )
              break;
            if ( *v73 >= 0 && *(_BYTE *)(item_kinds + 3120 * *v73 + 3016) == 1 && (v73[1] & 0xFF000000) == 0x1E000000 )
            {
              v77 = (((unsigned int)&loc_269EC0
                    + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                    + 3) >> 16)
                  & 0x7FFF;
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3;
              if ( (float)((float)(v77 % 0x3DC9) / 15817.0) < v71 )
                Item::set_modifier(v73, 0);
            }
            v73 += 2;
            ++v70;
          }
          return result;
        }
        goto LABEL_113;
      }
LABEL_111:
      v67 = 0;
LABEL_114:
      *((_DWORD *)v1 + 128) = v67;
      goto LABEL_115;
    }
    v36 = *(_DWORD *)(cur_game + 82132);
    if ( *(int *)(v36 + 4016) < 0 )
    {
      v35 = *((float *)v1 + 128) + 0.03;
    }
    else
    {
      if ( v11 < 1 )
      {
        v41 = 0.0;
      }
      else
      {
        v37 = v1;
        v38 = -*((_DWORD *)v1 + 142);
        v39 = 0;
        do
        {
          v40 = 0;
          if ( (*(_BYTE *)(8 - v38) & 1) == 0 )
          {
            v40 = *(_DWORD *)-v38;
            if ( v40 < 0 )
              v40 = 0;
          }
          v39 += v40;
          --v11;
          v38 -= 32;
        }
        while ( v11 );
        v1 = v37;
        v41 = (float)v39 * 0.02;
      }
      v42 = (float *)v1;
      v43 = *((float *)v1 + 128);
      v44 = v43 <= 0.1;
      v45 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      if ( v43 > 0.1 )
        v43 = 3.0;
      v46 = v45 % 0x3DC9;
      if ( !v44 )
        v41 = v41 * v43;
      if ( (float)((float)v46 / 15817.0) < v41 )
      {
        do
        {
          v47 = *(_DWORD *)(v36 + 4016);
          if ( v47 < 0 )
            break;
          v48 = *(_DWORD *)(v36 + 4020);
          v49 = *(_DWORD *)(item_kinds + 3120 * v47 + 3084);
          v50 = 0;
          if ( v49 )
          {
            v50 = *(_DWORD *)(item_kinds + 3120 * v47 + 3084);
            if ( (v48 & 0xFF000000) == 0x2A000000 )
            {
              v51 = floorf((float)v49 * 0.13);
              v52 = (float)((float)v49 * 0.13) - v51;
              v53 = (int)v51;
              if ( v52 > 0.5 )
                ++v53;
              if ( v53 < 1 )
                v53 = 1;
              v50 = v53 + v49;
            }
          }
          v54 = (unsigned __int8)v48 + 1;
          if ( (unsigned __int8)v48 >= v50 )
          {
            v54 = 0;
            if ( v49 )
            {
              if ( (v48 & 0xFF000000) == 0x2A000000 )
              {
                v55 = floorf((float)v49 * 0.13);
                v56 = (float)((float)v49 * 0.13) - v55;
                v57 = (int)v55;
                if ( v56 > 0.5 )
                  ++v57;
                if ( v57 < 1 )
                  v57 = 1;
                v54 = v57 + v49;
              }
              else
              {
                v54 = v49;
              }
            }
          }
          v58 = 0;
          v59 = v54 | v48 & 0xFFFFFF00;
          *(_DWORD *)(v36 + 4020) = v59;
          v60 = item_kinds + 3120 * v47;
          v61 = *(_DWORD *)(v60 + 3084);
          if ( v61 )
          {
            if ( (v59 & 0xFF000000) == 0x2A000000 )
            {
              v62 = floorf((float)v61 * 0.13);
              v63 = (float)((float)v61 * 0.13) - v62;
              v64 = (int)v62;
              if ( v63 > 0.5 )
                ++v64;
              if ( v64 < 1 )
                v64 = 1;
              v58 = v64 + v61;
            }
            else
            {
              v58 = *(_DWORD *)(v60 + 3084);
            }
          }
          if ( v58 - (unsigned __int8)v54 <= 0 )
            *(_DWORD *)(v36 + 4016) = -1;
          v41 = v41 + -1.0;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
        }
        while ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < v41 );
      }
      v1 = (Party *)v42;
      v35 = v42[128] + -0.03;
      v42[128] = v35;
      if ( v35 <= 0.1 )
        goto LABEL_104;
      v35 = v35 + -0.1;
    }
    *((float *)v1 + 128) = v35;
LABEL_104:
    if ( v35 > 0.1 )
      *((float *)v1 + 127) = *((float *)v1 + 127) + -0.002;
    v65 = *(_DWORD *)(v36 + 4016);
    if ( v65 < 0 )
      v66 = 0.0;
    else
      v66 = (float)*(int *)(item_kinds + 3120 * v65 + 3064) * 0.000008;
    *((float *)v1 + 127) = v66 + *((float *)v1 + 127);
    goto LABEL_110;
  }
  return result;
}
