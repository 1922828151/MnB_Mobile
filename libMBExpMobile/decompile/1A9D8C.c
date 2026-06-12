/*
 * func-name: _ZN4Game33inflict_casualties_to_party_groupEiiP5Party
 * func-address: 0x1a9d8c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x13d244, 0x1a1604, 0x1b0950, 0x1b1bec, 0x1c0890, 0x1c1764, 0x2131cc, 0x3a1134
 */

int __fastcall Game::inflict_casualties_to_party_group(Game *this, unsigned int a2, int a3, Party *a4)
{
  int result; // r0
  unsigned int *v8; // r1
  unsigned int *v9; // r9
  int v10; // r3
  int v11; // r5
  int v12; // r1
  unsigned int v13; // r2
  int v14; // r5
  char *v15; // r0
  unsigned int v16; // r0
  int v17; // r3
  int v18; // r5
  bool v19; // cc
  int v20; // r1
  int v21; // r0
  int v22; // r11
  int v23; // r4
  int v24; // r10
  unsigned int v25; // r5
  char *v26; // r0
  int v27; // r2
  unsigned int v28; // r0
  int v29; // r1
  int v30; // r2
  Party *v31; // r5
  int v32; // r0
  int stack_with_member_rank; // r0
  int v34; // r12
  int v35; // r10
  int *v36; // r10
  int v37; // t1
  int v38; // r5
  unsigned int v39; // r1
  float v40; // s0
  int v41; // r5
  int v42; // r7
  int v43; // r5
  int v44; // r4
  int v45; // r7
  int v46; // r5
  int v47; // r1
  float v48; // s0
  int v49; // r0
  int v50; // r0
  int *v51; // [sp+20h] [bp-290h]
  unsigned int *v53; // [sp+28h] [bp-288h]
  int v55; // [sp+30h] [bp-280h]
  int v56; // [sp+34h] [bp-27Ch]
  int v57; // [sp+3Ch] [bp-274h]
  _DWORD *v58; // [sp+40h] [bp-270h]
  int v59; // [sp+44h] [bp-26Ch] BYREF
  int v60[128]; // [sp+48h] [bp-268h] BYREF
  int v61; // [sp+248h] [bp-68h] BYREF
  int v62; // [sp+24Ch] [bp-64h] BYREF
  int v63; // [sp+250h] [bp-60h] BYREF
  int v64; // [sp+254h] [bp-5Ch] BYREF

  v8 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  result = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v9 = v8;
  if ( result <= a2 )
    return result;
  if ( a2 > 0x2716 || (result = a2, *((_DWORD *)this + 2 * a2 + 500) != a2) )
  {
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v10 = 1;
      do
      {
        v11 = v10;
        result = (result + 79) % 10007;
        if ( *((_DWORD *)this + 2 * result + 500) == a2 )
          break;
        ++v10;
      }
      while ( v11 < 1000 );
      if ( v11 >= 1000 )
        return result;
    }
  }
  result = *((_DWORD *)this + 2 * result + 501);
  if ( result < 0 )
    return result;
  v58 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  result = *(_DWORD *)(23824 * (result & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)result >> 2) & 0x3FFFFFFC))
                     + 4);
  if ( result != 1 )
    return result;
  v59 = 0;
  Game::get_all_attached_parties_aux(this, a2, v60, &v59);
  v64 = 0;
  v63 = 0;
  v62 = 0;
  v61 = 0;
  Game::get_total_counts_in_party_aux(this, a2, &v64, &v63, &v62, &v61);
  if ( a4 )
  {
    v12 = *((_DWORD *)a4 + 142);
    v13 = (*((_DWORD *)a4 + 143) - v12) >> 5;
    if ( v13 > 0x1F )
    {
      if ( v13 >= 0x21 )
        *((_DWORD *)a4 + 143) = v12 + 1024;
    }
    else
    {
      std::vector<Party_stack>::_M_default_append((char *)a4 + 568, 32 - v13);
    }
    *((_DWORD *)a4 + 145) = 0;
  }
  if ( *v9 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  v14 = v64 - v63;
  if ( a2 > 0x2716 || (v15 = (char *)this + 8 * a2, *((_DWORD *)v15 + 500) != a2) )
  {
    v16 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v17 = 1;
      do
      {
        v18 = v17;
        v16 = (int)(v16 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v16 + 500) == a2 )
          break;
        ++v17;
      }
      while ( v18 < 1000 );
      v19 = v18 < 1000;
      v20 = -1;
      v14 = v64 - v63;
      if ( !v19 )
        goto LABEL_29;
    }
    v15 = (char *)this + 8 * v16;
  }
  v20 = *((_DWORD *)v15 + 501);
LABEL_29:
  v21 = *(_DWORD *)(*(_DWORD *)(23824 * (v20 & 0xF) + *(_DWORD *)(*v58 + 4 * (v20 >> 4)) + 568) + 4);
  if ( v21 == *((_DWORD *)this + 439) )
  {
    v53 = v9;
    if ( *(float *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * v21 + 696) >= flt_45132C )
      --v14;
  }
  else
  {
    v53 = v9;
  }
  result = a3;
  if ( a3 < 1 )
    return result;
  v57 = v59;
  v51 = (int *)((char *)this + 82132);
  v55 = 0;
  do
  {
    if ( v14 < 1 )
      goto LABEL_73;
    v22 = 0;
    v23 = 0;
    if ( v14 >= 2 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v23 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % v14;
    }
    v24 = 0;
    v56 = v14;
    while ( 1 )
    {
      if ( v24 >= v57 )
      {
        v14 = v56;
        goto LABEL_73;
      }
      v25 = v60[v24];
      if ( *v53 <= v25 )
        rgl_error("Hash vector failed at index %d", v60[v24]);
      if ( v25 <= 0x2716 )
      {
        v26 = (char *)this + 8 * v25;
        if ( *((_DWORD *)v26 + 500) == v25 )
          goto LABEL_51;
      }
      v27 = 1;
      v28 = v25 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v25 % 0x2717) + 500) == v25 )
        goto LABEL_50;
      do
      {
        v29 = v27;
        v28 = (int)(v28 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v28 + 500) == v25 )
          break;
        ++v27;
      }
      while ( v29 < 1000 );
      v30 = -1;
      if ( v29 < 1000 )
      {
LABEL_50:
        v26 = (char *)this + 8 * v28;
LABEL_51:
        v30 = *((_DWORD *)v26 + 501);
      }
      v31 = (Party *)(23824 * (v30 & 0xF) + *(_DWORD *)(*v58 + 4 * (v30 >> 4)));
      v32 = Party::count_members(v31, 308) + v22;
      if ( v23 < v32 )
        break;
      ++v24;
      v22 = v32;
    }
    stack_with_member_rank = Party::get_stack_with_member_rank(v31, v23 - v22, 308);
    v34 = *((_DWORD *)v31 + 142);
    v35 = v34 + 32 * stack_with_member_rank;
    v37 = *(_DWORD *)(v35 + 4);
    v36 = (int *)(v35 + 4);
    v38 = *v51 + 4040 * v37;
    v39 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v40 = (float)*(int *)(v38 + 712);
    v41 = *(_DWORD *)(v38 + 584);
    vc_rand_seed = v39;
    v42 = (int)(float)((float)(v40 * 0.75) + 15.0);
    if ( (v41 & 0x10) != 0 )
      v42 += 10;
    if ( (float)((float)((float)((HIWORD(v39) & 0x7FFF) % 0x3DC9u) / 15817.0) * (float)v42) >= 3.0 )
    {
      v14 = v56;
    }
    else
    {
      v43 = *v36;
      v44 = *v51;
      v45 = *v51 + 4040 * *v36;
      if ( (*(_BYTE *)(v45 + 584) & 0x10) != 0 )
      {
        v48 = *(float *)(v45 + 696);
        if ( v48 > flt_45132C )
        {
          *(float *)(v45 + 696) = flt_45132C;
          v43 = *v36;
          v44 = *v51;
          v48 = *(float *)(*v51 + 4040 * *v36 + 696);
        }
        v49 = v44 + 4040 * v43;
        v46 = v56;
        *(float *)(v49 + 696) = v48 + -15.0;
        v50 = *v51 + 4040 * *v36;
        if ( *(float *)(v50 + 696) < 0.0 )
          *(_DWORD *)(v50 + 696) = 0;
        if ( a4 )
        {
          v47 = *v36;
          goto LABEL_69;
        }
      }
      else
      {
        v46 = v56;
        vc_rand_seed = (int)&loc_269EC0 + v39 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
        if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) < 0.65
          || (v47 = *v36, (*(_BYTE *)(*v51 + 4040 * *v36 + 584) & 0x80) != 0) )
        {
          --*(_DWORD *)(v34 + 32 * stack_with_member_rank);
          if ( a4 )
            Party::add_member(a4, *v36, 1, 0, 0, 0);
        }
        else
        {
          ++*(_DWORD *)(v34 + 32 * stack_with_member_rank + 16);
          if ( a4 )
LABEL_69:
            Party::add_member(a4, v47, 1, 0, 1, 0);
        }
      }
      v14 = v46 - 1;
    }
LABEL_73:
    result = a3;
    ++v55;
  }
  while ( v55 != a3 );
  return result;
}
