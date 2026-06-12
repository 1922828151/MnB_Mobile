/*
 * func-name: _ZNK4Game20party_can_join_partyEiib
 * func-address: 0x196a7c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1c0e70, 0x1c101c
 */

int __fastcall Game::party_can_join_party(Game *this, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // r8
  unsigned int v5; // r12
  unsigned int v6; // r7
  int v7; // r4
  int v8; // r5
  int v9; // lr
  unsigned int v10; // r6
  int v11; // r4
  int v12; // r5
  char *v13; // r7
  int v14; // r1
  unsigned int v15; // r6
  int v16; // r4
  int v17; // r5
  __int16 v18; // r9
  int v19; // r11
  char *v20; // r1
  int v21; // r2
  unsigned int v22; // r1
  int v23; // r4
  int v24; // r6
  int v25; // r10
  int v26; // r7
  int v27; // r1
  int v28; // r0
  int *v29; // r7
  int v30; // t1
  int v31; // r2
  int v32; // r3
  int v33; // r6
  bool v34; // zf
  int v35; // r5
  int v36; // r0
  int *v37; // r5
  int v38; // t1
  int v39; // r3
  int v40; // r4
  int v41; // r6
  int v42; // r2
  int v43; // r1
  int v44; // r0
  int v45; // r7
  int v46; // r3
  int v47; // r6
  int v48; // r2
  int v49; // r3
  int v50; // r5
  bool v51; // zf
  int v52; // r4
  int v53; // r2
  int v54; // r5
  int v55; // r3
  int v56; // r6
  int v57; // r5
  int v58; // r0
  int *v59; // r5
  int v60; // t1
  int v61; // r3
  int v62; // r4
  int v63; // r6
  int v64; // r2
  int v65; // r0
  int v66; // r1
  int v67; // r3
  int v68; // r4
  bool v69; // zf
  int v70; // r2
  int v71; // r3
  int v72; // r5
  bool v73; // zf
  __int16 v75; // [sp+4h] [bp-2Ch]
  Party *v76; // [sp+8h] [bp-28h]

  v4 = 0;
  v5 = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( v5 > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      v6 = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_18;
    }
    v6 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_18;
    v7 = 1;
    do
    {
      v8 = v7;
      v6 = (int)(v6 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v6 + 500) == a2 )
        break;
      ++v7;
    }
    while ( v8 < 1000 );
    if ( v8 < 1000 )
    {
LABEL_18:
      if ( *((int *)this + 2 * v6 + 501) >= 0 )
      {
        v9 = *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
        if ( *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v6 + 501) & 0xF)
                       + *(_DWORD *)(v9 + ((*((_DWORD *)this + 2 * v6 + 501) >> 2) & 0x3FFFFFFC))
                       + 4) == 1
          && v5 > a3 )
        {
          if ( a3 <= 0x2716 )
          {
            v10 = a3;
            if ( *((_DWORD *)this + 2 * a3 + 500) == a3 )
              goto LABEL_20;
          }
          v10 = a3 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
            goto LABEL_20;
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
          if ( v12 < 1000 )
          {
LABEL_20:
            if ( *((int *)this + 2 * v10 + 501) >= 0
              && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v10 + 501) & 0xF)
                           + *(_DWORD *)(v9 + ((*((_DWORD *)this + 2 * v10 + 501) >> 2) & 0x3FFFFFFC))
                           + 4) == 1 )
            {
              if ( a2 <= 0x2716 && (v13 = (char *)this + 8 * a2, *((_DWORD *)v13 + 500) == a2) )
              {
                v14 = *((_DWORD *)v13 + 501);
              }
              else
              {
                v15 = a2 % 0x2717;
                if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
                  goto LABEL_29;
                v16 = 1;
                do
                {
                  v17 = v16;
                  v15 = (int)(v15 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v15 + 500) == a2 )
                    break;
                  ++v16;
                }
                while ( v17 < 1000 );
                v14 = -1;
                if ( v17 < 1000 )
LABEL_29:
                  v14 = *((_DWORD *)this + 2 * v15 + 501);
              }
              v18 = v14 & 0xF;
              v19 = *(_DWORD *)(v9 + 4 * (v14 >> 4));
              if ( a3 <= 0x2716 && (v20 = (char *)this + 8 * a3, *((_DWORD *)v20 + 500) == a3) )
              {
                v21 = *((_DWORD *)v20 + 501);
              }
              else
              {
                v22 = a3 % 0x2717;
                if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
                  goto LABEL_38;
                v23 = 1;
                do
                {
                  v24 = v23;
                  v22 = (int)(v22 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v22 + 500) == a3 )
                    break;
                  ++v23;
                }
                while ( v24 < 1000 );
                v21 = -1;
                if ( v24 < 1000 )
LABEL_38:
                  v21 = *((_DWORD *)this + 2 * v22 + 501);
              }
              v25 = *(_DWORD *)(v9 + 4 * (v21 >> 4));
              v75 = v21 & 0xF;
              v76 = (Party *)(23824 * (v21 & 0xF) + v25);
              if ( (*((_BYTE *)v76 + 562) & 0x10) != 0 )
              {
                v26 = 23824 * v18 + v19;
                v27 = 0;
                v30 = *(_DWORD *)(v26 + 580);
                v29 = (int *)(v26 + 580);
                v28 = v30;
                if ( a4 )
                {
                  v31 = 0;
                  if ( v28 >= 1 )
                  {
                    v32 = -*(_DWORD *)(23824 * v18 + v19 + 568);
                    v31 = 0;
                    do
                    {
                      v33 = *(unsigned __int8 *)(8 - v32);
                      v34 = (v33 & 1) == 0;
                      if ( (v33 & 1) != 0 )
                        v33 = *(_DWORD *)-v32;
                      v32 -= 32;
                      if ( !v34 )
                        v31 += v33;
                      --v28;
                    }
                    while ( v28 );
                  }
                  v35 = 23824 * v75 + v25;
                  v38 = *(_DWORD *)(v35 + 580);
                  v37 = (int *)(v35 + 580);
                  v36 = v38;
                  if ( v38 >= 1 )
                  {
                    v39 = *(_DWORD *)(23824 * v75 + v25 + 568);
                    v40 = 0;
                    v27 = 0;
                    do
                    {
                      if ( (*(_BYTE *)(v39 + 32 * v40 + 8) & 1) != 0 )
                        break;
                      v41 = *(_DWORD *)(v39 + 32 * v40++);
                      v27 += v41;
                    }
                    while ( v40 < v36 );
                  }
                  v4 = 0;
                  if ( v27 + v31 <= Party::get_limit_companion_members(v76) )
                  {
                    v42 = *v29;
                    v43 = 0;
                    v44 = 0;
                    if ( *v29 >= 1 )
                    {
                      v45 = 0;
                      v46 = *(_DWORD *)(23824 * v18 + v19 + 568);
                      v44 = 0;
                      do
                      {
                        if ( (*(_BYTE *)(v46 + 32 * v45 + 8) & 1) != 0 )
                          break;
                        v47 = *(_DWORD *)(v46 + 32 * v45++);
                        v44 += v47;
                      }
                      while ( v45 < v42 );
                    }
                    v48 = *v37;
                    if ( *v37 >= 1 )
                    {
                      v49 = -*(_DWORD *)(23824 * v75 + v25 + 568);
                      v43 = 0;
                      do
                      {
                        v50 = *(unsigned __int8 *)(8 - v49);
                        v51 = (v50 & 1) == 0;
                        if ( (v50 & 1) != 0 )
                          v50 = *(_DWORD *)-v49;
                        v49 -= 32;
                        if ( !v51 )
                          v43 += v50;
                        --v48;
                      }
                      while ( v48 );
                    }
                    v52 = v43 + v44;
                    return v52 <= Party::get_limit_prisoner_members(v76);
                  }
                }
                else
                {
                  v53 = 0;
                  if ( v28 >= 1 )
                  {
                    v54 = 0;
                    v55 = *(_DWORD *)(23824 * v18 + v19 + 568);
                    v53 = 0;
                    do
                    {
                      if ( (*(_BYTE *)(v55 + 32 * v54 + 8) & 1) != 0 )
                        break;
                      v56 = *(_DWORD *)(v55 + 32 * v54++);
                      v53 += v56;
                    }
                    while ( v54 < v28 );
                  }
                  v57 = 23824 * v75 + v25;
                  v60 = *(_DWORD *)(v57 + 580);
                  v59 = (int *)(v57 + 580);
                  v58 = v60;
                  if ( v60 >= 1 )
                  {
                    v61 = *(_DWORD *)(23824 * v75 + v25 + 568);
                    v62 = 0;
                    v27 = 0;
                    do
                    {
                      if ( (*(_BYTE *)(v61 + 32 * v62 + 8) & 1) != 0 )
                        break;
                      v63 = *(_DWORD *)(v61 + 32 * v62++);
                      v27 += v63;
                    }
                    while ( v62 < v58 );
                  }
                  v4 = 0;
                  if ( v27 + v53 <= Party::get_limit_companion_members(v76) )
                  {
                    v64 = *v29;
                    v65 = 0;
                    v66 = 0;
                    if ( *v29 >= 1 )
                    {
                      v67 = -*(_DWORD *)(23824 * v18 + v19 + 568);
                      v66 = 0;
                      do
                      {
                        v68 = *(unsigned __int8 *)(8 - v67);
                        v69 = (v68 & 1) == 0;
                        if ( (v68 & 1) != 0 )
                          v68 = *(_DWORD *)-v67;
                        v67 -= 32;
                        if ( !v69 )
                          v66 += v68;
                        --v64;
                      }
                      while ( v64 );
                    }
                    v70 = *v59;
                    if ( *v59 >= 1 )
                    {
                      v71 = -*(_DWORD *)(23824 * v75 + v25 + 568);
                      v65 = 0;
                      do
                      {
                        v72 = *(unsigned __int8 *)(8 - v71);
                        v73 = (v72 & 1) == 0;
                        if ( (v72 & 1) != 0 )
                          v72 = *(_DWORD *)-v71;
                        v71 -= 32;
                        if ( !v73 )
                          v65 += v72;
                        --v70;
                      }
                      while ( v70 );
                    }
                    v52 = v65 + v66;
                    return v52 <= Party::get_limit_prisoner_members(v76);
                  }
                }
              }
              else
              {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
