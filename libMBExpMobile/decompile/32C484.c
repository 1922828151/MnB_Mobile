/*
 * func-name: _ZN4Game11change_hourEv
 * func-address: 0x32c484
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x51de4, 0x1cd7dc, 0x2131cc
 */

float *__fastcall Game::change_hour(Game *this)
{
  int v2; // r1
  char *v3; // r2
  int i; // r0
  unsigned int *v5; // r1
  unsigned int *v6; // r0
  unsigned int v7; // r0
  unsigned int v8; // r6
  _DWORD *v9; // r5
  char *v10; // r1
  int v11; // r3
  unsigned int v12; // r1
  int v13; // r2
  int v14; // r3
  char *v15; // r0
  int v16; // r2
  unsigned int v17; // r0
  int v18; // r1
  int v19; // r2
  char *v20; // r0
  int v21; // r2
  unsigned int v22; // r0
  int v23; // r1
  int v24; // r2
  int v25; // r1
  int v26; // r6
  __int16 v27; // r3
  int v28; // r2
  unsigned int *v29; // r0
  unsigned int *v30; // r1
  __int64 v31; // r2
  float v32; // s4
  float *result; // r0
  float v34; // s6
  int v35; // r5
  float *v36; // r7
  unsigned int v37; // r4
  float *v38; // r6
  float v39; // s8
  float v40; // s6
  unsigned int v41; // r1
  float v42; // s10
  float v43; // s0
  int v44; // r1
  int v45; // r1
  int *v46; // [sp+4h] [bp-2Ch]
  unsigned int *v47; // [sp+8h] [bp-28h]

  v3 = (char *)this + 82060;
  v2 = *((_DWORD *)this + 20515);
  i = 0;
  v46 = (int *)v3;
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
  if ( i >= v2 )
  {
    v6 = (unsigned int *)((char *)this + 82088);
    v5 = (unsigned int *)((char *)this + 82088);
  }
  else
  {
    v5 = (unsigned int *)(23824 * (i & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                    + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                        + 8);
    v6 = (unsigned int *)((char *)this + 82088);
  }
  v47 = v6;
  v7 = *v6;
  v8 = *v5;
  if ( *v5 < v7 )
  {
    v9 = (_DWORD *)((char *)this + 82076);
    while ( 1 )
    {
      if ( v8 == *((_DWORD *)this + 434) )
      {
LABEL_20:
        if ( v7 <= v8 )
          rgl_error("Hash vector failed at index %d", v8);
        if ( v8 <= 0x2716 && (v15 = (char *)this + 8 * v8, *((_DWORD *)v15 + 500) == v8) )
        {
LABEL_29:
          v19 = *((_DWORD *)v15 + 501);
        }
        else
        {
          v16 = 1;
          v17 = v8 % 0x2717;
          if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
            goto LABEL_28;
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
LABEL_28:
            v15 = (char *)this + 8 * v17;
            goto LABEL_29;
          }
        }
        Party::do_hourly_maintanance((Party *)(23824 * (v19 & 0xF) + *(_DWORD *)(*v9 + 4 * (v19 >> 4))));
        goto LABEL_31;
      }
      if ( v8 <= 0x2716 )
      {
        v10 = (char *)this + 8 * v8;
        if ( *((_DWORD *)v10 + 500) == v8 )
          goto LABEL_18;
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
LABEL_19:
      if ( (*(_DWORD *)(23824 * (v14 & 0xF) + *(_DWORD *)(*v9 + 4 * (v14 >> 4)) + 560) & (unsigned int)&off_80100) == 0 )
        goto LABEL_20;
LABEL_31:
      if ( v8 <= 0x2716 )
      {
        v20 = (char *)this + 8 * v8;
        if ( *((_DWORD *)v20 + 500) == v8 )
          goto LABEL_38;
      }
      v21 = 1;
      v22 = v8 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
        goto LABEL_37;
      do
      {
        v23 = v21;
        v22 = (int)(v22 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v22 + 500) == v8 )
          break;
        ++v21;
      }
      while ( v23 < 1000 );
      v24 = -1;
      if ( v23 < 1000 )
      {
LABEL_37:
        v20 = (char *)this + 8 * v22;
LABEL_38:
        v24 = *((_DWORD *)v20 + 501);
      }
      v25 = v24 + 1;
      while ( v25 < *v46 )
      {
        v26 = ((unsigned int)v25 >> 2) & 0x3FFFFFFC;
        v27 = v25++ & 0xF;
        v28 = 23824 * v27 + *(_DWORD *)(*v9 + v26);
        if ( *(_DWORD *)(v28 + 4) == 1 )
        {
          v29 = v47;
          v30 = (unsigned int *)(v28 + 8);
          goto LABEL_44;
        }
      }
      v29 = v47;
      v30 = v47;
LABEL_44:
      v7 = *v29;
      v8 = *v30;
      if ( *v30 >= v7 )
        goto LABEL_45;
    }
    v10 = (char *)this + 8 * v12;
LABEL_18:
    v14 = *((_DWORD *)v10 + 501);
    goto LABEL_19;
  }
LABEL_45:
  LODWORD(v31) = *((_DWORD *)this + 20702);
  HIDWORD(v31) = *(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)this);
  v32 = (float)(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size + (_DWORD)this)] - v31);
  result = (float *)((char *)this + 82836);
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v34 = *((float *)this + 20709)
      + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 0.1);
  *((float *)this + 20709) = v34;
  v35 = (int)(float)(v32 / 100000.0) % 24;
  if ( (unsigned int)(v35 - 1) <= 6 )
  {
    v36 = (float *)((char *)this + 82840);
    if ( *((float *)this + 20710) < 0.9 )
    {
      v37 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      v38 = &flt_32CAF8;
      v39 = (float)((float)((float)((HIWORD(v37) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.1) * 0.05;
      if ( v34 > 0.4 )
        v38 = &flt_32CAFC;
LABEL_54:
      v40 = *v38;
      vc_rand_seed = v37;
      *v36 = *v36 + (float)(v40 * v39);
      goto LABEL_55;
    }
  }
  v36 = (float *)((char *)this + 82840);
  if ( (unsigned int)(v35 - 11) <= 6 && *v36 > 0.1 )
  {
    v37 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v38 = &flt_32CAF8;
    v39 = (float)((float)((float)((HIWORD(v37) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.1) * -0.05;
    if ( v34 < 0.6 )
      v38 = &flt_32CAFC;
    goto LABEL_54;
  }
LABEL_55:
  v41 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  v42 = *result;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *v36 = *v36 + (float)((float)((float)(v42 + -0.55) * 0.01) * (float)((float)(v41 % 0x3DC9) / 15817.0));
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v43 = *v36 + (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 0.1);
  *v36 = v43;
  if ( v43 >= 0.0 )
  {
    if ( v43 <= 1.0 )
      goto LABEL_60;
    v44 = 1065353216;
  }
  else
  {
    v44 = 0;
  }
  *(_DWORD *)v36 = v44;
LABEL_60:
  if ( *result >= 0.0 )
  {
    if ( *result <= 1.0 )
      return result;
    v45 = 1065353216;
  }
  else
  {
    v45 = 0;
  }
  *(_DWORD *)result = v45;
  return result;
}
