/*
 * func-name: _ZN4Game24compute_number_advantageEiii
 * func-address: 0x1b22b0
 * export-type: decompile
 * callers: 0x1b2114, 0x278af4
 * callees: 0x513d0, 0x1b0950, 0x1c0890, 0x1c1258
 */

int __fastcall Game::compute_number_advantage(Game *this, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int *v5; // r8
  unsigned int v6; // r12
  unsigned int v10; // r1
  int v11; // r0
  int v12; // r7
  int v13; // r9
  int v14; // r0
  float v15; // s16
  float v16; // s18
  unsigned int v17; // r0
  int v18; // r3
  int v19; // r7
  int v20; // r0
  char *v21; // r0
  unsigned int v22; // r1
  int v23; // r0
  int v24; // r7
  int v25; // r2
  unsigned int v26; // r0
  int v27; // r3
  int v28; // r7
  int v29; // r0
  float v30; // s4
  float v31; // s2
  float v32; // s2
  float v33; // s4
  float v34; // s6
  float v35; // r0
  unsigned int v36; // r12
  int v37; // r9
  unsigned int v38; // r1
  int v39; // r7
  int v40; // r0
  char *v41; // r0
  unsigned int v42; // r0
  int v43; // r7
  int v44; // r1
  int v45; // r2
  int skill_level; // r0
  unsigned int v47; // r0
  int v48; // r3
  int v49; // r7
  char *v50; // r1
  unsigned int v51; // r1
  int v52; // r7
  int v53; // r6
  int v54; // r2
  int v56; // [sp+Ch] [bp-4Ch]
  int v57; // [sp+10h] [bp-48h] BYREF
  int v58; // [sp+14h] [bp-44h] BYREF
  int v59; // [sp+18h] [bp-40h] BYREF
  int v60[15]; // [sp+1Ch] [bp-3Ch] BYREF

  v5 = (unsigned int *)((char *)this + 82088);
  v6 = *((_DWORD *)this + 20522);
  if ( v6 <= a3 )
    goto LABEL_12;
  if ( a3 > 0x2716 || (v10 = a3, *((_DWORD *)this + 2 * a3 + 500) != a3) )
  {
    v10 = a3 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) != a3 )
    {
      v11 = 1;
      do
      {
        v12 = v11;
        v10 = (int)(v10 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v10 + 500) == a3 )
          break;
        ++v11;
      }
      while ( v12 < 1000 );
      if ( v12 >= 1000 )
        goto LABEL_12;
    }
  }
  if ( *((int *)this + 2 * v10 + 501) >= 0
    && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v10 + 501) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                             + ((*((_DWORD *)this + 2 * v10 + 501) >> 2) & 0x3FFFFFFC))
                 + 4) == 1 )
  {
    v60[0] = 0;
    v59 = 0;
    v58 = 0;
    v57 = 0;
    Game::get_total_counts_in_party_aux(this, a3, v60, &v59, &v58, &v57);
    v6 = *v5;
    v13 = v59;
    v14 = v60[0];
  }
  else
  {
LABEL_12:
    v13 = 0;
    v14 = 0;
    v57 = 0;
    v58 = 0;
    v59 = 0;
    v60[0] = 0;
  }
  v15 = 0.0;
  v56 = v14;
  v16 = 0.0;
  if ( v6 > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      v17 = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_100;
    }
    v17 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_100;
    v18 = 1;
    do
    {
      v19 = v18;
      v17 = (int)(v17 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v17 + 500) == a2 )
        break;
      ++v18;
    }
    while ( v19 < 1000 );
    v16 = 0.0;
    if ( v19 < 1000 )
    {
LABEL_100:
      v16 = 0.0;
      v20 = *((_DWORD *)this + 2 * v17 + 501);
      if ( v20 >= 0 )
      {
        v16 = 0.0;
        if ( *(_DWORD *)(23824 * (v20 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                   + (((unsigned int)v20 >> 2) & 0x3FFFFFFC))
                       + 4) == 1 )
        {
          if ( a2 > 0x2716 || (v21 = (char *)this + 8 * a2, *((_DWORD *)v21 + 500) != a2) )
          {
            v22 = a2 % 0x2717;
            if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
            {
              v23 = 1;
              do
              {
                v24 = v23;
                v22 = (int)(v22 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v22 + 500) == a2 )
                  break;
                ++v23;
              }
              while ( v24 < 1000 );
              v25 = -1;
              if ( v24 >= 1000 )
                goto LABEL_32;
            }
            v21 = (char *)this + 8 * v22;
          }
          v25 = *((_DWORD *)v21 + 501);
LABEL_32:
          v16 = (float)(int)Party::count_members(
                              (Party *)(23824 * (v25 & 0xF)
                                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                                  + 4 * (v25 >> 4))),
                              272);
        }
      }
    }
  }
  if ( (a4 & 0x80000000) == 0 && *v5 > a4 )
  {
    if ( a4 <= 0x2716 )
    {
      v26 = a4;
      if ( *((_DWORD *)this + 2 * a4 + 500) == a4 )
        goto LABEL_101;
    }
    v26 = a4 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a4 % 0x2717) + 500) == a4 )
      goto LABEL_101;
    v27 = 1;
    do
    {
      v28 = v27;
      v26 = (int)(v26 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v26 + 500) == a4 )
        break;
      ++v27;
    }
    while ( v28 < 1000 );
    if ( v28 < 1000 )
    {
LABEL_101:
      v29 = *((_DWORD *)this + 2 * v26 + 501);
      if ( v29 >= 0
        && *(_DWORD *)(23824 * (v29 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)v29 >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        v60[0] = 0;
        v59 = 0;
        v58 = 0;
        v57 = 0;
        Game::get_total_counts_in_party_aux(this, a4, v60, &v59, &v58, &v57);
        v15 = (float)(v60[0] - v59);
      }
    }
  }
  v30 = (float)(v56 - v13);
  v31 = (float)(v16 + v15) / v30;
  if ( v31 >= 1.0 )
    v32 = v31 + -1.0;
  else
    v32 = 1.0 - (float)(1.0 / v31);
  v33 = (float)(v30 + (float)(v16 + v15)) / 50.0;
  v34 = 0.5;
  if ( v33 >= 0.5 )
  {
    v34 = v33;
    if ( v33 > 1.0 )
      v34 = 1.0;
  }
  v35 = floorf(v32 * v34);
  v36 = *v5;
  v37 = (int)v35;
  if ( (float)((float)(v32 * v34) - v35) > 0.5 )
    ++v37;
  if ( v36 > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      v38 = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_62;
    }
    v38 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_62;
    v39 = 1;
    do
    {
      v40 = v39;
      v38 = (int)(v38 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v38 + 500) == a2 )
        break;
      ++v39;
    }
    while ( v40 < 1000 );
    if ( v40 < 1000 )
    {
LABEL_62:
      if ( *((int *)this + 2 * v38 + 501) >= 0
        && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v38 + 501) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + ((*((_DWORD *)this + 2 * v38 + 501) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( a2 > 0x2716 || (v41 = (char *)this + 8 * a2, *((_DWORD *)v41 + 500) != a2) )
        {
          v42 = a2 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
          {
            v43 = 1;
            do
            {
              v44 = v43;
              v42 = (int)(v42 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v42 + 500) == a2 )
                break;
              ++v43;
            }
            while ( v44 < 1000 );
            v45 = -1;
            if ( v44 >= 1000 )
              goto LABEL_72;
          }
          v41 = (char *)this + 8 * v42;
        }
        v45 = *((_DWORD *)v41 + 501);
LABEL_72:
        skill_level = Party::get_skill_level(
                        (Party *)(23824 * (v45 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                            + 4 * (v45 >> 4))),
                        15);
        v36 = *v5;
        v37 += skill_level / 2;
      }
    }
  }
  if ( v36 > a3 )
  {
    if ( a3 <= 0x2716 )
    {
      v47 = a3;
      if ( *((_DWORD *)this + 2 * a3 + 500) == a3 )
        goto LABEL_82;
    }
    v47 = a3 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
      goto LABEL_82;
    v48 = 1;
    do
    {
      v49 = v48;
      v47 = (int)(v47 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v47 + 500) == a3 )
        break;
      ++v48;
    }
    while ( v49 < 1000 );
    if ( v49 < 1000 )
    {
LABEL_82:
      if ( *((int *)this + 2 * v47 + 501) >= 0
        && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v47 + 501) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + ((*((_DWORD *)this + 2 * v47 + 501) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( a3 > 0x2716 || (v50 = (char *)this + 8 * a3, *((_DWORD *)v50 + 500) != a3) )
        {
          v51 = a3 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) != a3 )
          {
            v52 = 1;
            do
            {
              v53 = v52;
              v51 = (int)(v51 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v51 + 500) == a3 )
                break;
              ++v52;
            }
            while ( v53 < 1000 );
            v54 = -1;
            if ( v53 >= 1000 )
              goto LABEL_92;
          }
          v50 = (char *)this + 8 * v51;
        }
        v54 = *((_DWORD *)v50 + 501);
LABEL_92:
        v37 -= Party::get_skill_level(
                 (Party *)(23824 * (v54 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                     + 4 * (v54 >> 4))),
                 15)
             / 2;
      }
    }
  }
  if ( v37 < -20 )
    return -20;
  if ( v37 > 20 )
    return 20;
  return v37;
}
