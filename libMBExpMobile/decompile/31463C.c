/*
 * func-name: _ZN4Game21load_state_of_partiesER12rglIO_Stream
 * func-address: 0x31463c
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x50dac, 0x2131cc, 0x31266c
 */

unsigned int __fastcall Game::load_state_of_parties(Game *this, rglIO_Stream *a2)
{
  unsigned __int32 v4; // r6
  char *v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  int v10; // r0
  int *v11; // r10
  _DWORD *v12; // r11
  char *v13; // r7
  int v14; // r9
  int v15; // r8
  char *v16; // r6
  int v17; // r1
  int i; // r0
  _DWORD *v19; // r8
  unsigned int *v20; // r7
  bool v21; // cc
  unsigned int *v22; // r1
  unsigned int result; // r0
  unsigned int v24; // r9
  char *v25; // r1
  int v26; // r3
  unsigned int v27; // r1
  int v28; // r2
  int v29; // r3
  char *v30; // r0
  int v31; // r2
  unsigned int v32; // r0
  int v33; // r1
  int v34; // r2
  unsigned int v35; // r2
  unsigned int v36; // r3
  int v37; // r1
  int v38; // r6
  char *v39; // r0
  int v40; // r2
  unsigned int v41; // r0
  int v42; // r1
  int v43; // r2
  char *v44; // r0
  int v45; // r2
  unsigned int v46; // r0
  int v47; // r1
  int v48; // r2
  int v49; // r0
  char *v50; // r0
  int v51; // r2
  unsigned int v52; // r0
  int v53; // r1
  int v54; // r2
  int v55; // r0
  int v56; // r1
  int v57; // r0
  int v58; // r3
  int v59; // r2
  int v60; // r2
  unsigned int v61; // r0
  int v62; // r1
  unsigned int v63; // r2
  unsigned int v64; // r3
  int v65; // r5
  int v66; // r6
  _DWORD *v67; // r6
  int v68; // r8
  int v69; // r2
  unsigned int v70; // r0
  int v71; // r1
  int v72; // r5
  __int16 v73; // r0
  int v74; // r3
  int v75; // r3
  unsigned int v76; // r1
  int v77; // r2
  int v78; // r1
  int v79; // r6
  int v80; // r0
  char *v81; // r2
  const void **v82; // r6
  char *v83; // t1
  char *v84; // r1
  char *v85; // r0
  int v86; // r2
  unsigned int v87; // r0
  int v88; // r1
  int v89; // r2
  signed __int32 v90; // r1
  int v91; // r6
  __int16 v92; // r3
  int v93; // r2
  unsigned int *v94; // r1
  _DWORD *v95; // [sp+8h] [bp-70h]
  char *v96; // [sp+20h] [bp-58h]
  int v97; // [sp+30h] [bp-48h]
  unsigned int *v98; // [sp+34h] [bp-44h]
  int *v99; // [sp+38h] [bp-40h]
  char *v100; // [sp+3Ch] [bp-3Ch]
  char *v101; // [sp+40h] [bp-38h]
  int v102; // [sp+48h] [bp-30h]
  int v103; // [sp+4Ch] [bp-2Ch] BYREF
  float v104; // [sp+50h] [bp-28h] BYREF

  v96 = (char *)this + 2000;
  rglHash_vector<Party>::read((_DWORD *)this + 500, a2, 1);
  v4 = *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v4 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352));
  if ( v4 <= 0x2716 )
  {
    v5 = (char *)this + 8 * v4;
    if ( *((_DWORD *)v5 + 500) == v4 )
    {
      v98 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
LABEL_13:
      v9 = *((_DWORD *)v5 + 501);
      goto LABEL_14;
    }
  }
  v6 = v4 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v4 % 0x2717) + 500) == v4 )
  {
    v98 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
LABEL_12:
    v5 = (char *)this + 8 * v6;
    goto LABEL_13;
  }
  v7 = 1;
  v98 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  do
  {
    v8 = v7;
    v6 = (int)(v6 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v6 + 500) == v4 )
      break;
    ++v7;
  }
  while ( v8 < 1000 );
  v9 = -1;
  if ( v8 < 1000 )
    goto LABEL_12;
LABEL_14:
  v95 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  v10 = 23824 * (v9 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v9 >> 4));
  v11 = (int *)(v10 + 580);
  if ( *(int *)(v10 + 580) >= 1 )
  {
    v12 = (_DWORD *)(v10 + 568);
    v13 = (char *)this + 90676;
    v14 = 0;
    do
    {
      if ( (*(_BYTE *)(*((_DWORD *)this + 20533) + 4040 * *(_DWORD *)(*v12 + 32 * v14 + 4) + 584) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, float *))(*(_DWORD *)a2 + 84))(a2, &v104);
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v103);
        if ( v14 <= 31 )
        {
          v15 = 32;
          v16 = v13;
          *(float *)(*v12 + 32 * v14 + 24) = v104;
          *(_DWORD *)(*v12 + 32 * v14 + 20) = v103;
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v16);
            v16 += 4;
            --v15;
          }
          while ( v15 );
        }
      }
      v13 += 128;
      ++v14;
    }
    while ( v14 < *v11 );
  }
  v17 = *(unsigned __int32 *)((char *)&stru_14088.st_value + (_DWORD)this);
  i = 0;
  v19 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  if ( v17 >= 1 )
  {
    for ( i = 0; i < v17; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF) + *(_DWORD *)(*v95 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        break;
    }
  }
  v20 = v98;
  v21 = i < v17;
  v22 = v98;
  if ( v21 )
    v22 = (unsigned int *)(23824 * (i & 0xF) + *(_DWORD *)(*v95 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 8);
  result = *v98;
  v24 = *v22;
  if ( *v22 < *v98 )
  {
    while ( 1 )
    {
      if ( v24 <= 0x2716 )
      {
        v25 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v25 + 500) == v24 )
          goto LABEL_36;
      }
      v26 = 1;
      v27 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        break;
      do
      {
        v28 = v26;
        v27 = (int)(v27 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v27 + 500) == v24 )
          break;
        ++v26;
      }
      while ( v28 < 1000 );
      v29 = -1;
      if ( v28 < 1000 )
        break;
LABEL_37:
      if ( *(int *)(23824 * (v29 & 0xF) + *(_DWORD *)(*v19 + 4 * (v29 >> 4)) + 612) < 0 )
        goto LABEL_69;
      if ( result <= v24 )
        rgl_error("Hash vector failed at index %d", v24);
      if ( v24 <= 0x2716 )
      {
        v30 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v30 + 500) == v24 )
          goto LABEL_47;
      }
      v31 = 1;
      v32 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        goto LABEL_46;
      do
      {
        v33 = v31;
        v32 = (int)(v32 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v32 + 500) == v24 )
          break;
        ++v31;
      }
      while ( v33 < 1000 );
      v34 = -1;
      if ( v33 < 1000 )
      {
LABEL_46:
        v30 = (char *)this + 8 * v32;
LABEL_47:
        v34 = *((_DWORD *)v30 + 501);
      }
      result = *v20;
      v35 = *(_DWORD *)(23824 * (v34 & 0xF) + *(_DWORD *)(*v19 + 4 * (v34 >> 4)) + 612);
      if ( *v20 <= v35 )
        goto LABEL_58;
      if ( v35 <= 0x2716 && *((_DWORD *)this + 2 * v35 + 500) == v35 )
      {
        v36 = v35;
      }
      else
      {
        v36 = v35 % 0x2717;
        v37 = 1;
        if ( *((_DWORD *)this + 2 * (v35 % 0x2717) + 500) != v35 )
        {
          do
          {
            v38 = v37;
            v36 = (int)(v36 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v36 + 500) == v35 )
              break;
            ++v37;
          }
          while ( v38 < 1000 );
          if ( v38 >= 1000 )
          {
LABEL_58:
            if ( result <= v24 )
              rgl_error("Hash vector failed at index %d", v24);
            if ( v24 <= 0x2716 && (v39 = (char *)this + 8 * v24, *((_DWORD *)v39 + 500) == v24) )
            {
LABEL_67:
              v43 = *((_DWORD *)v39 + 501);
            }
            else
            {
              v40 = 1;
              v41 = v24 % 0x2717;
              if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
                goto LABEL_66;
              do
              {
                v42 = v40;
                v41 = (int)(v41 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v41 + 500) == v24 )
                  break;
                ++v40;
              }
              while ( v42 < 1000 );
              v43 = -1;
              if ( v42 < 1000 )
              {
LABEL_66:
                v39 = (char *)this + 8 * v41;
                goto LABEL_67;
              }
            }
            *(_DWORD *)(23824 * (v43 & 0xF) + *(_DWORD *)(*v19 + 4 * (v43 >> 4)) + 612) = -1;
            result = *v20;
            goto LABEL_69;
          }
        }
      }
      if ( *((int *)this + 2 * v36 + 501) < 0
        || *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v36 + 501) & 0xF)
                     + *(_DWORD *)(*v19 + ((*((_DWORD *)this + 2 * v36 + 501) >> 2) & 0x3FFFFFFC))
                     + 4) != 1 )
      {
        goto LABEL_58;
      }
LABEL_69:
      if ( result <= v24 )
        rgl_error("Hash vector failed at index %d", v24);
      if ( v24 <= 0x2716 )
      {
        v44 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v44 + 500) == v24 )
          goto LABEL_78;
      }
      v45 = 1;
      v46 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        goto LABEL_77;
      do
      {
        v47 = v45;
        v46 = (int)(v46 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v46 + 500) == v24 )
          break;
        ++v45;
      }
      while ( v47 < 1000 );
      v48 = -1;
      if ( v47 < 1000 )
      {
LABEL_77:
        v44 = (char *)this + 8 * v46;
LABEL_78:
        v48 = *((_DWORD *)v44 + 501);
      }
      v49 = *(_DWORD *)(*v19 + 4 * (v48 >> 4));
      if ( *(_DWORD *)(23824 * (v48 & 0xF) + v49 + 604) == *(_DWORD *)(23824 * (v48 & 0xF) + v49 + 600) )
        goto LABEL_136;
      if ( *v20 <= v24 )
        rgl_error("Hash vector failed at index %d", v24);
      if ( v24 <= 0x2716 )
      {
        v50 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v50 + 500) == v24 )
          goto LABEL_89;
      }
      v51 = 1;
      v52 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        goto LABEL_88;
      do
      {
        v53 = v51;
        v52 = (int)(v52 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v52 + 500) == v24 )
          break;
        ++v51;
      }
      while ( v53 < 1000 );
      v54 = -1;
      if ( v53 < 1000 )
      {
LABEL_88:
        v50 = (char *)this + 8 * v52;
LABEL_89:
        v54 = *((_DWORD *)v50 + 501);
      }
      v55 = *(_DWORD *)(*v19 + 4 * (v54 >> 4));
      v56 = *(_DWORD *)(23824 * (v54 & 0xF) + v55 + 604) - *(_DWORD *)(23824 * (v54 & 0xF) + v55 + 600);
      v57 = (v56 >> 2) - 1;
      if ( v57 >= 0 )
      {
        v58 = v56 >> 2;
        v100 = &v96[8 * v24];
        v101 = &v96[8 * (v24 % 0x2717)];
        v99 = (int *)(v100 + 4);
        while ( 1 )
        {
          v97 = v58;
          v102 = v57;
          if ( *v20 <= v24 )
            rgl_error("Hash vector failed at index %d", v24);
          if ( v24 <= 0x2716 && *(_DWORD *)v100 == v24 )
          {
            v59 = *v99;
          }
          else
          {
            v60 = 1;
            v61 = v24 % 0x2717;
            if ( *(_DWORD *)v101 == v24 )
              goto LABEL_101;
            do
            {
              v62 = v60;
              v61 = (int)(v61 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v61 + 500) == v24 )
                break;
              ++v60;
            }
            while ( v62 < 1000 );
            v59 = -1;
            if ( v62 < 1000 )
LABEL_101:
              v59 = *((_DWORD *)this + 2 * v61 + 501);
          }
          v63 = *(_DWORD *)(*(_DWORD *)(23824 * (v59 & 0xF) + *(_DWORD *)(*v19 + 4 * (v59 >> 4)) + 600) + 4 * v102);
          if ( *v20 <= v63 )
            break;
          if ( v63 <= 0x2716 && *((_DWORD *)this + 2 * v63 + 500) == v63 )
          {
            v64 = v63;
          }
          else
          {
            v65 = 1;
            v64 = v63 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v63 % 0x2717) + 500) != v63 )
            {
              do
              {
                v66 = v65;
                v64 = (int)(v64 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v64 + 500) == v63 )
                  break;
                ++v65;
              }
              while ( v66 < 1000 );
              if ( v66 >= 1000 )
                break;
            }
          }
          if ( *((int *)this + 2 * v64 + 501) < 0
            || *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v64 + 501) & 0xF)
                         + *(_DWORD *)(*v19 + ((*((_DWORD *)this + 2 * v64 + 501) >> 2) & 0x3FFFFFFC))
                         + 4) != 1 )
          {
            break;
          }
LABEL_135:
          v20 = v98;
          v57 = v102 - 1;
          v58 = v102;
          if ( v102 - 1 < 0 )
            goto LABEL_136;
        }
        if ( *v20 <= v24 )
          rgl_error("Hash vector failed at index %d", v24);
        v67 = v19;
        if ( v24 <= 0x2716 && *(_DWORD *)v100 == v24 )
        {
          v68 = *v99;
        }
        else
        {
          v69 = 1;
          v70 = v24 % 0x2717;
          if ( *(_DWORD *)v101 == v24 )
            goto LABEL_121;
          do
          {
            v71 = v69;
            v70 = (int)(v70 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v70 + 500) == v24 )
              break;
            ++v69;
          }
          while ( v71 < 1000 );
          v68 = -1;
          if ( v71 < 1000 )
LABEL_121:
            v68 = *((_DWORD *)this + 2 * v70 + 501);
        }
        v72 = *(_DWORD *)(*v67 + 4 * (v68 >> 4));
        if ( *v98 <= v24 )
          rgl_error("Hash vector failed at index %d", v24);
        v73 = v68 & 0xF;
        v19 = v67;
        if ( v24 <= 0x2716 && *(_DWORD *)v100 == v24 )
        {
          v74 = *v99;
        }
        else
        {
          v75 = 1;
          v76 = v24 % 0x2717;
          if ( *(_DWORD *)v101 == v24 )
            goto LABEL_131;
          do
          {
            v77 = v75;
            v76 = (int)(v76 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v76 + 500) == v24 )
              break;
            ++v75;
          }
          while ( v77 < 1000 );
          v74 = -1;
          if ( v77 < 1000 )
LABEL_131:
            v74 = *((_DWORD *)this + 2 * v76 + 501);
        }
        v78 = *(_DWORD *)(*v67 + 4 * (v74 >> 4));
        v79 = 23824 * v73 + v72;
        v80 = *(_DWORD *)(23824 * (v74 & 0xF) + v78 + 600);
        v83 = *(char **)(v79 + 604);
        v82 = (const void **)(v79 + 604);
        v81 = v83;
        v84 = (char *)(v80 + 4 * v97);
        if ( v83 != v84 )
        {
          memmove((void *)(v80 + 4 * v102), v84, v81 - v84);
          v84 = (char *)*v82;
        }
        *v82 = v84 - 4;
        goto LABEL_135;
      }
LABEL_136:
      if ( v24 <= 0x2716 )
      {
        v85 = (char *)this + 8 * v24;
        if ( *((_DWORD *)v85 + 500) == v24 )
          goto LABEL_143;
      }
      v86 = 1;
      v87 = v24 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v24 % 0x2717) + 500) == v24 )
        goto LABEL_142;
      do
      {
        v88 = v86;
        v87 = (int)(v87 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v87 + 500) == v24 )
          break;
        ++v86;
      }
      while ( v88 < 1000 );
      v89 = -1;
      if ( v88 < 1000 )
      {
LABEL_142:
        v85 = (char *)this + 8 * v87;
LABEL_143:
        v89 = *((_DWORD *)v85 + 501);
      }
      v90 = v89 + 1;
      while ( v90 < *(signed __int32 *)((char *)&stru_14088.st_value + (_DWORD)this) )
      {
        v91 = ((unsigned int)v90 >> 2) & 0x3FFFFFFC;
        v92 = v90++ & 0xF;
        v93 = 23824 * v92 + *(_DWORD *)(*v19 + v91);
        if ( *(_DWORD *)(v93 + 4) == 1 )
        {
          v94 = (unsigned int *)(v93 + 8);
          goto LABEL_149;
        }
      }
      v94 = v20;
LABEL_149:
      result = *v20;
      v24 = *v94;
      if ( *v94 >= *v20 )
        return result;
    }
    v25 = (char *)this + 8 * v27;
LABEL_36:
    v29 = *((_DWORD *)v25 + 501);
    goto LABEL_37;
  }
  return result;
}
