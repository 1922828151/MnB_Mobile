/*
 * func-name: _ZN4Game12remove_partyEi
 * func-address: 0x1a21c8
 * export-type: decompile
 * callers: 0x1555e0, 0x1a113c, 0x1bf240, 0x32ac88
 * callees: 0x1a7ed4, 0x1ce368, 0x2131cc
 */

int __fastcall Game::remove_party(Game *this, unsigned int a2)
{
  int result; // r0
  unsigned int *v5; // r1
  int v6; // r3
  int v7; // r7
  _DWORD *v8; // r8
  char *v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  int v12; // r7
  int v13; // r1
  unsigned int v14; // r1
  unsigned int v15; // r2
  int v16; // r6
  int v17; // r0
  int v18; // r0
  int v19; // r12
  unsigned int v20; // r10
  unsigned int v21; // r2
  unsigned int v22; // r3
  int v23; // r6
  int v24; // r7
  int v25; // r3
  char *v26; // r0
  int v27; // r3
  unsigned int v28; // r0
  int v29; // r1
  int v30; // r2
  unsigned int v31; // r7
  char *v32; // r0
  int v33; // r2
  unsigned int v34; // r0
  int v35; // r1
  int v36; // r2
  unsigned int v37; // r7
  char *v38; // r0
  int v39; // r2
  unsigned int v40; // r0
  int v41; // r1
  int v42; // r2
  unsigned int v43; // r10
  int v44; // r0
  int v45; // r1
  int i; // r0
  bool v47; // cc
  unsigned int *v48; // r1
  unsigned int v49; // r0
  char *v50; // r3
  int v51; // r3
  int v52; // r3
  unsigned int v53; // r4
  int v54; // r6
  int v55; // r3
  _DWORD *v56; // r3
  int v57; // t1
  char *v58; // r3
  int v59; // r3
  int v60; // r3
  unsigned int v61; // r4
  int v62; // r6
  int v63; // r4
  int v64; // r1
  __int16 v65; // r6
  int v66; // r3
  unsigned int *v67; // r1
  unsigned int *v68; // r0
  unsigned int v69; // r0
  int v70; // r3
  int v71; // r7
  int v72; // r1
  int v73; // r0
  int j; // r1
  unsigned int v75; // r3
  char *v76; // r4
  int v77; // r7
  int v78; // r7
  unsigned int v79; // r4
  int v80; // r6
  _DWORD *v81; // r4
  char *v82; // r4
  int v83; // r7
  int v84; // r7
  unsigned int v85; // r4
  int v86; // r6
  int v87; // r4
  unsigned int v88; // lr
  int v89; // r10
  __int16 v90; // r7
  int v91; // r6
  unsigned int *v92; // r3
  int v93; // [sp+0h] [bp-48h]
  __int16 v94; // [sp+4h] [bp-44h]
  unsigned int v95; // [sp+8h] [bp-40h]
  Party *v96; // [sp+Ch] [bp-3Ch]
  int *v97; // [sp+18h] [bp-30h]
  unsigned int *v98; // [sp+1Ch] [bp-2Ch]
  int *v99; // [sp+20h] [bp-28h]
  int *v100; // [sp+20h] [bp-28h]

  v5 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  result = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v98 = v5;
  if ( result <= a2 )
    return result;
  if ( a2 > 0x2716 || (result = a2, *((_DWORD *)this + 2 * a2 + 500) != a2) )
  {
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v6 = 1;
      do
      {
        v7 = v6;
        result = (result + 79) % 10007;
        if ( *((_DWORD *)this + 2 * result + 500) == a2 )
          break;
        ++v6;
      }
      while ( v7 < 1000 );
      if ( v7 >= 1000 )
        return result;
    }
  }
  result = *((_DWORD *)this + 2 * result + 501);
  if ( result < 0 )
    return result;
  v8 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  result = *(_DWORD *)(23824 * (result & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)result >> 2) & 0x3FFFFFFC))
                     + 4);
  if ( result != 1 )
    return result;
  if ( a2 <= 0x2716 )
  {
    v9 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v9 + 500) == a2 )
      goto LABEL_19;
  }
  v10 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_18;
  v11 = 1;
  do
  {
    v12 = v11;
    v10 = (int)(v10 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
      break;
    ++v11;
  }
  while ( v12 < 1000 );
  v13 = -1;
  if ( v12 < 1000 )
  {
LABEL_18:
    v9 = (char *)this + 8 * v10;
LABEL_19:
    v13 = *((_DWORD *)v9 + 501);
  }
  v94 = v13 & 0xF;
  v93 = *(_DWORD *)(*v8 + 4 * (v13 >> 4));
  v96 = (Party *)(23824 * (v13 & 0xF) + v93);
  v14 = *((_DWORD *)v96 + 153);
  if ( (v14 & 0x80000000) == 0 )
  {
    if ( *v98 > v14 )
    {
      if ( v14 <= 0x2716 && *((_DWORD *)this + 2 * v14 + 500) == v14 )
      {
        v15 = *((_DWORD *)v96 + 153);
        goto LABEL_30;
      }
      v15 = v14 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v14 % 0x2717) + 500) == v14 )
        goto LABEL_30;
      v16 = 1;
      do
      {
        v17 = v16;
        v15 = (int)(v15 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v15 + 500) == v14 )
          break;
        ++v16;
      }
      while ( v17 < 1000 );
      if ( v17 < 1000 )
      {
LABEL_30:
        if ( *((int *)this + 2 * v15 + 501) >= 0
          && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v15 + 501) & 0xF)
                       + *(_DWORD *)(*v8 + ((*((_DWORD *)this + 2 * v15 + 501) >> 2) & 0x3FFFFFFC))
                       + 4) == 1 )
        {
          Game::detach_party(this, a2);
        }
      }
    }
    *((_DWORD *)v96 + 153) = -1;
  }
  v95 = a2;
  v18 = *((_DWORD *)v96 + 150);
  v99 = (int *)((char *)v96 + 600);
  v19 = *((_DWORD *)v96 + 151);
  v97 = (int *)((char *)v96 + 604);
  if ( v19 == v18 )
    goto LABEL_76;
  v20 = 0;
  do
  {
    v21 = *(_DWORD *)(v18 + 4 * v20);
    if ( *v98 > v21 )
    {
      if ( v21 <= 0x2716 )
      {
        v22 = *(_DWORD *)(v18 + 4 * v20);
        if ( *((_DWORD *)this + 2 * v21 + 500) == v21 )
          goto LABEL_158;
      }
      v23 = 1;
      v22 = v21 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v21 % 0x2717) + 500) == v21 )
        goto LABEL_158;
      do
      {
        v24 = v23;
        v22 = (int)(v22 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v22 + 500) == v21 )
          break;
        ++v23;
      }
      while ( v24 < 1000 );
      if ( v24 < 1000 )
      {
LABEL_158:
        v25 = *((_DWORD *)this + 2 * v22 + 501);
        if ( v25 >= 0
          && *(_DWORD *)(23824 * (v25 & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)v25 >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        {
          if ( v21 > 0x2716 || (v26 = (char *)this + 8 * v21, *((_DWORD *)v26 + 500) != v21) )
          {
            v27 = 1;
            v28 = v21 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v21 % 0x2717) + 500) != v21 )
            {
              do
              {
                v29 = v27;
                v28 = (int)(v28 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v28 + 500) == v21 )
                  break;
                ++v27;
              }
              while ( v29 < 1000 );
              v30 = -1;
              if ( v29 >= 1000 )
              {
LABEL_53:
                *(_DWORD *)(23824 * (v30 & 0xF) + *(_DWORD *)(*v8 + 4 * (v30 >> 4)) + 612) = -1;
                v31 = *(_DWORD *)(*v99 + 4 * v20);
                if ( *v98 <= v31 )
                  rgl_error("Hash vector failed at index %d", *(_DWORD *)(*v99 + 4 * v20));
                if ( v31 > 0x2716 || (v32 = (char *)this + 8 * v31, *((_DWORD *)v32 + 500) != v31) )
                {
                  v33 = 1;
                  v34 = v31 % 0x2717;
                  if ( *((_DWORD *)this + 2 * (v31 % 0x2717) + 500) != v31 )
                  {
                    do
                    {
                      v35 = v33;
                      v34 = (int)(v34 + 79) % 10007;
                      if ( *((_DWORD *)this + 2 * v34 + 500) == v31 )
                        break;
                      ++v33;
                    }
                    while ( v35 < 1000 );
                    v36 = -1;
                    if ( v35 >= 1000 )
                    {
LABEL_63:
                      *(_BYTE *)(23824 * (v36 & 0xF) + *(_DWORD *)(*v8 + 4 * (v36 >> 4)) + 616) = 0;
                      v37 = *(_DWORD *)(*v99 + 4 * v20);
                      if ( *v98 <= v37 )
                        rgl_error("Hash vector failed at index %d", *(_DWORD *)(*v99 + 4 * v20));
                      if ( v37 > 0x2716 || (v38 = (char *)this + 8 * v37, *((_DWORD *)v38 + 500) != v37) )
                      {
                        v39 = 1;
                        v40 = v37 % 0x2717;
                        if ( *((_DWORD *)this + 2 * (v37 % 0x2717) + 500) != v37 )
                        {
                          do
                          {
                            v41 = v39;
                            v40 = (int)(v40 + 79) % 10007;
                            if ( *((_DWORD *)this + 2 * v40 + 500) == v37 )
                              break;
                            ++v39;
                          }
                          while ( v41 < 1000 );
                          v42 = -1;
                          if ( v41 >= 1000 )
                            goto LABEL_73;
                        }
                        v38 = (char *)this + 8 * v40;
                      }
                      v42 = *((_DWORD *)v38 + 501);
LABEL_73:
                      *(_BYTE *)(23824 * (v42 & 0xF) + *(_DWORD *)(*v8 + 4 * (v42 >> 4)) + 596) = 1;
                      v18 = *v99;
                      v19 = *v97;
                      goto LABEL_74;
                    }
                  }
                  v32 = (char *)this + 8 * v34;
                }
                v36 = *((_DWORD *)v32 + 501);
                goto LABEL_63;
              }
            }
            v26 = (char *)this + 8 * v28;
          }
          v30 = *((_DWORD *)v26 + 501);
          goto LABEL_53;
        }
      }
    }
LABEL_74:
    ++v20;
  }
  while ( v20 < (v19 - v18) >> 2 );
  *v97 = v18;
LABEL_76:
  v43 = a2;
  v44 = *(_DWORD *)(23824 * v94 + v93 + 524);
  if ( v44 >= 0 )
    ++*(_DWORD *)(party_templates + 432 * v44 + 312);
  v45 = *(unsigned __int32 *)((char *)&stru_14088.st_value + (_DWORD)this);
  i = 0;
  v100 = (int *)((char *)&stru_14088.st_value + (_DWORD)this);
  if ( v45 >= 1 )
  {
    for ( i = 0; i < v45; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        break;
    }
  }
  v47 = i < v45;
  v48 = v98;
  if ( v47 )
    v48 = (unsigned int *)(23824 * (i & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 8);
  v49 = *v48;
  if ( *v48 < *v98 )
  {
    do
    {
      if ( v49 <= 0x2716 && (v50 = (char *)this + 8 * v49, *((_DWORD *)v50 + 500) == v49) )
      {
        v51 = *((_DWORD *)v50 + 501);
      }
      else
      {
        v52 = 1;
        v53 = v49 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v49 % 0x2717) + 500) == v49 )
          goto LABEL_93;
        do
        {
          v54 = v52;
          v53 = (int)(v53 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v53 + 500) == v49 )
            break;
          ++v52;
        }
        while ( v54 < 1000 );
        v51 = -1;
        if ( v54 < 1000 )
LABEL_93:
          v51 = *((_DWORD *)this + 2 * v53 + 501);
      }
      v55 = 23824 * (v51 & 0xF) + *(_DWORD *)(*v8 + 4 * (v51 >> 4));
      v57 = *(_DWORD *)(v55 + 612);
      v56 = (_DWORD *)(v55 + 612);
      if ( v57 == v95 )
        *v56 = -1;
      if ( v49 <= 0x2716 && (v58 = (char *)this + 8 * v49, *((_DWORD *)v58 + 500) == v49) )
      {
        v59 = *((_DWORD *)v58 + 501);
      }
      else
      {
        v60 = 1;
        v61 = v49 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v49 % 0x2717) + 500) == v49 )
          goto LABEL_103;
        do
        {
          v62 = v60;
          v61 = (int)(v61 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v61 + 500) == v49 )
            break;
          ++v60;
        }
        while ( v62 < 1000 );
        v59 = -1;
        if ( v62 < 1000 )
LABEL_103:
          v59 = *((_DWORD *)this + 2 * v61 + 501);
      }
      v63 = v59 + 1;
      while ( v63 < *v100 )
      {
        v64 = ((unsigned int)v63 >> 2) & 0x3FFFFFFC;
        v65 = v63++ & 0xF;
        v66 = 23824 * v65 + *(_DWORD *)(*v8 + v64);
        if ( *(_DWORD *)(v66 + 4) == 1 )
        {
          v67 = v98;
          v68 = (unsigned int *)(v66 + 8);
          goto LABEL_109;
        }
      }
      v67 = v98;
      v68 = v98;
LABEL_109:
      v49 = *v68;
    }
    while ( v49 < *v67 );
  }
  Party::terminate_party(v96);
  if ( v95 > 0x2716 || (v69 = v95, *((_DWORD *)this + 2 * v95 + 500) != v95) )
  {
    v69 = v95 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v95 % 0x2717) + 500) != v95 )
    {
      v70 = 1;
      do
      {
        v71 = v70;
        v69 = (int)(v69 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v69 + 500) == v95 )
          break;
        ++v70;
      }
      while ( v71 < 1000 );
      if ( v71 >= 1000 )
        goto LABEL_120;
    }
  }
  v72 = *((_DWORD *)this + 2 * v69 + 501);
  if ( v72 >= 0 )
  {
    v73 = *v100;
    if ( v72 < *v100 )
    {
      *(_DWORD *)(23824 * (v72 & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)v72 >> 2) & 0x3FFFFFFC)) + 4) = 2;
      goto LABEL_120;
    }
  }
  else
  {
LABEL_120:
    v73 = *v100;
  }
  j = 0;
  if ( v73 >= 1 )
  {
    for ( j = 0; j < v73; ++j )
    {
      if ( *(_DWORD *)(23824 * (j & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)j >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        break;
    }
  }
  v47 = j < v73;
  result = (int)v98;
  if ( v47 )
    result = 23824 * (j & 0xF) + *(_DWORD *)(*v8 + (((unsigned int)j >> 2) & 0x3FFFFFFC)) + 8;
  v75 = *(_DWORD *)result;
  if ( *(_DWORD *)result < *v98 )
  {
    result = 1757988013;
    do
    {
      if ( v75 <= 0x2716 && (v76 = (char *)this + 8 * v75, *((_DWORD *)v76 + 500) == v75) )
      {
        v77 = *((_DWORD *)v76 + 501);
      }
      else
      {
        v78 = 1;
        v79 = v75 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v75 % 0x2717) + 500) == v75 )
          goto LABEL_137;
        do
        {
          v80 = v78;
          v79 = (int)(v79 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v79 + 500) == v75 )
            break;
          ++v78;
        }
        while ( v80 < 1000 );
        v77 = -1;
        if ( v80 < 1000 )
LABEL_137:
          v77 = *((_DWORD *)this + 2 * v79 + 501);
      }
      v81 = (_DWORD *)(23824 * (v77 & 0xF) + *(_DWORD *)(*v8 + 4 * (v77 >> 4)));
      if ( v81[177] == v43 )
      {
        v81[176] = 0;
        v81[177] = -1;
      }
      if ( v81[162] == v43 )
      {
        v81[161] = 0;
        v81[162] = -1;
      }
      if ( v75 <= 0x2716 && (v82 = (char *)this + 8 * v75, *((_DWORD *)v82 + 500) == v75) )
      {
        v83 = *((_DWORD *)v82 + 501);
      }
      else
      {
        v84 = 1;
        v85 = v75 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v75 % 0x2717) + 500) == v75 )
          goto LABEL_149;
        do
        {
          v86 = v84;
          v85 = (int)(v85 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v85 + 500) == v75 )
            break;
          ++v84;
        }
        while ( v86 < 1000 );
        v83 = -1;
        if ( v86 < 1000 )
LABEL_149:
          v83 = *((_DWORD *)this + 2 * v85 + 501);
      }
      v87 = v83 + 1;
      v88 = v43;
      while ( v87 < *v100 )
      {
        v89 = ((unsigned int)v87 >> 2) & 0x3FFFFFFC;
        v90 = v87++ & 0xF;
        v91 = 23824 * v90 + *(_DWORD *)(*v8 + v89);
        if ( *(_DWORD *)(v91 + 4) == 1 )
        {
          v92 = (unsigned int *)(v91 + 8);
          goto LABEL_155;
        }
      }
      v92 = v98;
LABEL_155:
      v75 = *v92;
      v43 = v88;
    }
    while ( v75 < *v98 );
  }
  return result;
}
