/*
 * func-name: _ZN4Game23place_temp_party_on_mapEv
 * func-address: 0x2f4e48
 * export-type: decompile
 * callers: 0x2eb778
 * callees: 0xa5254, 0x1a1604, 0x1b3f0c, 0x1c0890, 0x20e0d8, 0x2131cc, 0x2f6d08
 */

int __fastcall Game::place_temp_party_on_map(Game *this)
{
  unsigned int v2; // r5
  char *v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r7
  int v7; // r1
  __int16 v8; // r9
  int v9; // r8
  Party *v10; // r5
  unsigned int v11; // r5
  char *v12; // r0
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r7
  int v16; // r1
  int v17; // r0
  unsigned int party_from_template; // r5
  char *v19; // r0
  unsigned int v20; // r0
  int v21; // r3
  int v22; // r7
  int v23; // r1
  int v24; // r7
  int v25; // r0
  int *v26; // r7
  int v27; // t1
  int v28; // r5
  Party *v29; // r11
  _DWORD *v30; // r6
  int v31; // r3
  int v32; // r5
  int v33; // r1
  _DWORD *v34; // r10
  _DWORD *v35; // r11
  int v36; // r1
  unsigned int v37; // r7
  int v38; // r6
  char *v39; // r0
  int v40; // r2
  unsigned int v41; // r0
  int v42; // r1
  int v43; // r2
  int v44; // r0
  unsigned int v45; // r7
  char *v46; // r0
  int v47; // r2
  unsigned int v48; // r0
  int v49; // r1
  int v50; // r6
  int v51; // r7
  int *name; // r0
  int v53; // r7
  int *v55; // [sp+10h] [bp-30h]
  _DWORD *v56; // [sp+14h] [bp-2Ch]
  unsigned int *v57; // [sp+18h] [bp-28h]

  v57 = (unsigned int *)((char *)this + 82088);
  v2 = *((_DWORD *)this + 435);
  if ( *((_DWORD *)this + 20522) <= v2 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 435));
  if ( v2 <= 0x2716 )
  {
    v3 = (char *)this + 8 * v2;
    if ( *((_DWORD *)v3 + 500) == v2 )
      goto LABEL_11;
  }
  v4 = v2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v2 % 0x2717) + 500) == v2 )
    goto LABEL_10;
  v5 = 1;
  do
  {
    v6 = v5;
    v4 = (int)(v4 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v4 + 500) == v2 )
      break;
    ++v5;
  }
  while ( v6 < 1000 );
  v7 = -1;
  if ( v6 < 1000 )
  {
LABEL_10:
    v3 = (char *)this + 8 * v4;
LABEL_11:
    v7 = *((_DWORD *)v3 + 501);
  }
  v8 = v7 & 0xF;
  v56 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  v9 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v7 >> 4));
  v10 = (Party *)(23824 * (v7 & 0xF) + v9);
  if ( !Party::count_members(v10, 16) )
  {
    v25 = *((_DWORD *)v10 + 145);
    goto LABEL_42;
  }
  v11 = *((_DWORD *)this + 434);
  if ( *v57 <= v11 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v11 <= 0x2716 )
  {
    v12 = (char *)this + 8 * v11;
    if ( *((_DWORD *)v12 + 500) == v11 )
      goto LABEL_23;
  }
  v13 = v11 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v11 % 0x2717) + 500) == v11 )
    goto LABEL_22;
  v14 = 1;
  do
  {
    v15 = v14;
    v13 = (int)(v13 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v13 + 500) == v11 )
      break;
    ++v14;
  }
  while ( v15 < 1000 );
  v16 = -1;
  if ( v15 < 1000 )
  {
LABEL_22:
    v12 = (char *)this + 8 * v13;
LABEL_23:
    v16 = *((_DWORD *)v12 + 501);
  }
  v17 = 23824 * (v16 & 0xF) + *(_DWORD *)(*v56 + 4 * (v16 >> 4));
  party_from_template = Game::create_party_from_template(this, *(_DWORD *)(v17 + 304), *(_DWORD *)(v17 + 308), 1);
  if ( *v57 <= party_from_template )
    rgl_error("Hash vector failed at index %d", party_from_template);
  if ( party_from_template > 0x2716
    || (v19 = (char *)this + 8 * party_from_template, *((_DWORD *)v19 + 500) != party_from_template) )
  {
    v20 = party_from_template % 0x2717;
    if ( *((_DWORD *)this + 2 * (party_from_template % 0x2717) + 500) != party_from_template )
    {
      v21 = 1;
      do
      {
        v22 = v21;
        v20 = (int)(v20 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v20 + 500) == party_from_template )
          break;
        ++v21;
      }
      while ( v22 < 1000 );
      v23 = -1;
      if ( v22 >= 1000 )
        goto LABEL_35;
    }
    v19 = (char *)this + 8 * v20;
  }
  v23 = *((_DWORD *)v19 + 501);
LABEL_35:
  v24 = 23824 * v8 + v9;
  v27 = *(_DWORD *)(v24 + 580);
  v26 = (int *)(v24 + 580);
  v25 = v27;
  if ( v27 < 1 )
    return Game::clear_temp_party(this);
  v28 = 0;
  v29 = (Party *)(23824 * (v23 & 0xF) + *(_DWORD *)(*v56 + 4 * (v23 >> 4)));
  v30 = (_DWORD *)(23824 * v8 + v9 + 568);
  do
  {
    v31 = *(_DWORD *)(*v30 + 32 * v28 + 8);
    if ( (v31 & 1) == 0 )
    {
      Party::add_member(v29, *(_DWORD *)(*v30 + 32 * v28 + 4), *(_DWORD *)(*v30 + 32 * v28), v31, 0, 0);
      v25 = *v26;
    }
    ++v28;
  }
  while ( v28 < v25 );
LABEL_42:
  if ( v25 >= 1 )
  {
    v32 = 0;
    v33 = 23824 * v8 + v9;
    v55 = (int *)(v33 + 580);
    v34 = (_DWORD *)(v33 + 568);
    v35 = (_DWORD *)((char *)this + 82132);
    while ( 1 )
    {
      v36 = *v34 + 32 * v32;
      if ( (*(_BYTE *)(*v35 + 4040 * *(_DWORD *)(v36 + 4) + 584) & 0x10) != 0 )
        break;
LABEL_66:
      if ( ++v32 >= v25 )
        return Game::clear_temp_party(this);
    }
    v37 = *((_DWORD *)this + 434);
    v38 = *(_DWORD *)(v36 + 8) & 1;
    if ( *v57 <= v37 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
    if ( v37 > 0x2716 || (v39 = (char *)this + 8 * v37, *((_DWORD *)v39 + 500) != v37) )
    {
      v40 = 1;
      v41 = v37 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v37 % 0x2717) + 500) != v37 )
      {
        do
        {
          v42 = v40;
          v41 = (int)(v41 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v41 + 500) == v37 )
            break;
          ++v40;
        }
        while ( v42 < 1000 );
        v43 = -1;
        if ( v42 >= 1000 )
        {
LABEL_55:
          v44 = 23824 * (v43 & 0xF) + *(_DWORD *)(*v56 + 4 * (v43 >> 4));
          v45 = Game::create_party_from_template(this, *(_DWORD *)(v44 + 304), *(_DWORD *)(v44 + 308), v38 + 1);
          if ( *v57 <= v45 )
            rgl_error("Hash vector failed at index %d", v45);
          if ( v45 > 0x2716 || (v46 = (char *)this + 8 * v45, *((_DWORD *)v46 + 500) != v45) )
          {
            v47 = 1;
            v48 = v45 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v45 % 0x2717) + 500) != v45 )
            {
              do
              {
                v49 = v47;
                v48 = (int)(v48 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v48 + 500) == v45 )
                  break;
                ++v47;
              }
              while ( v49 < 1000 );
              v50 = -1;
              if ( v49 >= 1000 )
                goto LABEL_65;
            }
            v46 = (char *)this + 8 * v48;
          }
          v50 = *((_DWORD *)v46 + 501);
LABEL_65:
          v51 = *(_DWORD *)(*v56 + 4 * (v50 >> 4));
          name = (int *)Troop::get_name((Troop *)(*v35 + 4040 * *(_DWORD *)(*v34 + 32 * v32 + 4)));
          v53 = 23824 * (v50 & 0xF) + v51;
          rglString::operator=((int *)(v53 + 12), name);
          *(_BYTE *)(v53 + 156) = 1;
          Party::add_member((Party *)v53, *(_DWORD *)(*v34 + 32 * v32 + 4), 1, 0, 0, 0);
          v25 = *v55;
          goto LABEL_66;
        }
      }
      v39 = (char *)this + 8 * v41;
    }
    v43 = *((_DWORD *)v39 + 501);
    goto LABEL_55;
  }
  return Game::clear_temp_party(this);
}
