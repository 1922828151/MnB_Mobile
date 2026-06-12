/*
 * func-name: _ZN4Game12detach_partyEi
 * func-address: 0x1a7ed4
 * export-type: decompile
 * callers: 0x1555e0, 0x1a21c8, 0x1a7954, 0x1a8b6c, 0x1bf240, 0x1c0de4
 * callees: 0x50dac, 0x2131cc
 */

int __fastcall Game::detach_party(Game *this, unsigned int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r7
  char *v7; // r0
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r7
  int v11; // r2
  _BOOL4 v12; // r8
  unsigned int v13; // r2
  unsigned int v14; // r3
  int v15; // r0
  int v16; // r1
  char *v17; // r0
  unsigned int v18; // r0
  int v19; // r3
  int v20; // r7
  int v21; // r1
  unsigned int v22; // r6
  char *v23; // r0
  unsigned int v24; // r0
  int v25; // r3
  int v26; // r7
  int v27; // r1
  unsigned int v28; // r8
  char *v29; // r10
  char *v30; // r7
  int v31; // r2
  int v32; // r2
  unsigned int v33; // r0
  int v34; // r1
  unsigned int v35; // r6
  char *v36; // r0
  int v37; // r2
  unsigned int v38; // r0
  int v39; // r1
  int v40; // r2
  int v41; // r1
  unsigned int v42; // r0
  int v43; // r3
  int v44; // r2
  int v45; // r0
  unsigned int v46; // r6
  char *v47; // r0
  unsigned int v48; // r0
  int v49; // r3
  int v50; // r2
  int v51; // r1
  int v52; // r6
  char *v53; // r0
  char **v54; // r6
  char *v55; // t1
  int v56; // r1
  unsigned int v57; // r0
  int v58; // r3
  int v59; // r2
  int v60; // r0
  unsigned int v61; // r6
  char *v62; // r0
  unsigned int v63; // r0
  int v64; // r3
  int v65; // r2
  int v66; // r1
  int v67; // r1
  unsigned int v68; // r0
  int v69; // r3
  int v70; // r2
  int v71; // r1
  unsigned int v72; // r0
  int v73; // r3
  int v74; // r2
  int v75; // r0
  int v76; // r2
  int v77; // r1
  _DWORD *v78; // [sp+8h] [bp-38h]
  int *v79; // [sp+Ch] [bp-34h]
  _DWORD *v80; // [sp+10h] [bp-30h]
  unsigned int *v81; // [sp+14h] [bp-2Ch]
  _DWORD *v82; // [sp+18h] [bp-28h]

  v81 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  v82 = (_DWORD *)((char *)this + 82076);
  if ( a2 > 0x2716 || (result = a2, *((_DWORD *)this + 2 * a2 + 500) != a2) )
  {
    result = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
    {
      v5 = 1;
      do
      {
        v6 = v5;
        result = (result + 79) % 10007;
        if ( *((_DWORD *)this + 2 * result + 500) == a2 )
          break;
        ++v5;
      }
      while ( v6 < 1000 );
      if ( v6 >= 1000 )
        return result;
    }
  }
  result = *((_DWORD *)this + 2 * result + 501);
  if ( result < 0 )
    return result;
  result = *(_DWORD *)(23824 * (result & 0xF) + *(_DWORD *)(*v82 + (((unsigned int)result >> 2) & 0x3FFFFFFC)) + 4);
  if ( result != 1 )
    return result;
  if ( a2 <= 0x2716 )
  {
    v7 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v7 + 500) == a2 )
      goto LABEL_20;
  }
  v8 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_19;
  v9 = 1;
  do
  {
    v10 = v9;
    v8 = (int)(v8 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v8 + 500) == a2 )
      break;
    ++v9;
  }
  while ( v10 < 1000 );
  v11 = -1;
  if ( v10 < 1000 )
  {
LABEL_19:
    v7 = (char *)this + 8 * v8;
LABEL_20:
    v11 = *((_DWORD *)v7 + 501);
  }
  v12 = 1;
  v13 = *(_DWORD *)(23824 * (v11 & 0xF) + *(_DWORD *)(*v82 + 4 * (v11 >> 4)) + 612);
  if ( *v81 <= v13 )
    goto LABEL_32;
  if ( v13 <= 0x2716 && *((_DWORD *)this + 2 * v13 + 500) == v13 )
  {
    v14 = v13;
  }
  else
  {
    v14 = v13 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v13 % 0x2717) + 500) != v13 )
    {
      v15 = 1;
      do
      {
        v16 = v15;
        v14 = (int)(v14 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v14 + 500) == v13 )
          break;
        ++v15;
      }
      while ( v16 < 1000 );
      v12 = 1;
      if ( v16 >= 1000 )
        goto LABEL_32;
    }
  }
  v12 = 1;
  if ( *((int *)this + 2 * v14 + 501) >= 0 )
    v12 = *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v14 + 501) & 0xF)
                    + *(_DWORD *)(*v82 + ((*((_DWORD *)this + 2 * v14 + 501) >> 2) & 0x3FFFFFFC))
                    + 4) != 1;
LABEL_32:
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v17 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v17 + 500) == a2 )
      goto LABEL_42;
  }
  v18 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_41;
  v19 = 1;
  do
  {
    v20 = v19;
    v18 = (int)(v18 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v18 + 500) == a2 )
      break;
    ++v19;
  }
  while ( v20 < 1000 );
  v21 = -1;
  if ( v20 < 1000 )
  {
LABEL_41:
    v17 = (char *)this + 8 * v18;
LABEL_42:
    v21 = *((_DWORD *)v17 + 501);
  }
  result = 23824 * (v21 & 0xF) + *(_DWORD *)(*v82 + 4 * (v21 >> 4)) + 612;
  if ( v12 )
  {
    *(_DWORD *)result = -1;
    return result;
  }
  v22 = *(_DWORD *)result;
  if ( *v81 <= *(_DWORD *)result )
    rgl_error("Hash vector failed at index %d", v22);
  if ( v22 > 0x2716 || (v23 = (char *)this + 8 * v22, *((_DWORD *)v23 + 500) != v22) )
  {
    v24 = v22 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v22 % 0x2717) + 500) != v22 )
    {
      v25 = 1;
      do
      {
        v26 = v25;
        v24 = (int)(v24 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v24 + 500) == v22 )
          break;
        ++v25;
      }
      while ( v26 < 1000 );
      v27 = -1;
      if ( v26 >= 1000 )
        goto LABEL_57;
    }
    v23 = (char *)this + 8 * v24;
  }
  v27 = *((_DWORD *)v23 + 501);
LABEL_57:
  v28 = a2 % 0x2717;
  v29 = *(char **)(23824 * (v27 & 0xF) + *(_DWORD *)(*v82 + 4 * (v27 >> 4)) + 600);
  v78 = (_DWORD *)((char *)this + 8 * a2 + 2000);
  v79 = v78 + 1;
  v80 = (_DWORD *)((char *)this + 8 * (a2 % 0x2717) + 2000);
  do
  {
    v30 = v29;
    if ( *v81 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    v29 += 4;
    if ( a2 <= 0x2716 && *v78 == a2 )
    {
      v31 = *v79;
    }
    else
    {
      v32 = 1;
      v33 = a2 % 0x2717;
      if ( *v80 == a2 )
        goto LABEL_67;
      do
      {
        v34 = v32;
        v33 = (int)(v33 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v33 + 500) == a2 )
          break;
        ++v32;
      }
      while ( v34 < 1000 );
      v31 = -1;
      if ( v34 < 1000 )
LABEL_67:
        v31 = *((_DWORD *)this + 2 * v33 + 501);
    }
    v35 = *(_DWORD *)(23824 * (v31 & 0xF) + *(_DWORD *)(*v82 + 4 * (v31 >> 4)) + 612);
    if ( *v81 <= v35 )
      rgl_error("Hash vector failed at index %d", v35);
    if ( v35 <= 0x2716 )
    {
      v36 = (char *)this + 8 * v35;
      if ( *((_DWORD *)v36 + 500) == v35 )
        goto LABEL_77;
    }
    v37 = 1;
    v38 = v35 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v35 % 0x2717) + 500) == v35 )
      goto LABEL_76;
    do
    {
      v39 = v37;
      v38 = (int)(v38 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v38 + 500) == v35 )
        break;
      ++v37;
    }
    while ( v39 < 1000 );
    v40 = -1;
    if ( v39 < 1000 )
    {
LABEL_76:
      v36 = (char *)this + 8 * v38;
LABEL_77:
      v40 = *((_DWORD *)v36 + 501);
    }
    if ( (unsigned int)v30 >= *(_DWORD *)(23824 * (v40 & 0xF) + *(_DWORD *)(*v82 + 4 * (v40 >> 4)) + 604) )
      goto LABEL_105;
  }
  while ( *(_DWORD *)v30 != a2 );
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && *v78 == a2 )
  {
    v41 = *v79;
  }
  else
  {
    v42 = a2 % 0x2717;
    if ( *v80 == a2 )
      goto LABEL_90;
    v43 = 1;
    v42 = a2 % 0x2717;
    do
    {
      v44 = v43;
      v42 = (int)(v42 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v42 + 500) == a2 )
        break;
      ++v43;
    }
    while ( v44 < 1000 );
    v41 = -1;
    if ( v44 < 1000 )
LABEL_90:
      v41 = *((_DWORD *)this + 2 * v42 + 501);
  }
  v45 = 23824 * (v41 & 0xF) + *(_DWORD *)(*v82 + 4 * (v41 >> 4));
  v46 = *(_DWORD *)(v45 + 612);
  if ( *v81 <= v46 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(v45 + 612));
  if ( v46 <= 0x2716 && (v47 = (char *)this + 8 * v46, *((_DWORD *)v47 + 500) == v46) )
  {
LABEL_101:
    v51 = *((_DWORD *)v47 + 501);
  }
  else
  {
    v48 = v46 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v46 % 0x2717) + 500) == v46 )
      goto LABEL_100;
    v49 = 1;
    do
    {
      v50 = v49;
      v48 = (int)(v48 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v48 + 500) == v46 )
        break;
      ++v49;
    }
    while ( v50 < 1000 );
    v51 = -1;
    if ( v50 < 1000 )
    {
LABEL_100:
      v47 = (char *)this + 8 * v48;
      goto LABEL_101;
    }
  }
  v52 = 23824 * (v51 & 0xF) + *(_DWORD *)(*v82 + 4 * (v51 >> 4));
  v55 = *(char **)(v52 + 604);
  v54 = (char **)(v52 + 604);
  v53 = v55;
  if ( v55 != v29 )
  {
    memmove(v30, v30 + 4, v53 - v29);
    v29 = *v54;
  }
  *v54 = v29 - 4;
LABEL_105:
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && *v78 == a2 )
  {
    v56 = *v79;
  }
  else
  {
    v57 = a2 % 0x2717;
    if ( *v80 == a2 )
      goto LABEL_115;
    v58 = 1;
    v57 = a2 % 0x2717;
    do
    {
      v59 = v58;
      v57 = (int)(v57 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v57 + 500) == a2 )
        break;
      ++v58;
    }
    while ( v59 < 1000 );
    v56 = -1;
    if ( v59 < 1000 )
LABEL_115:
      v56 = *((_DWORD *)this + 2 * v57 + 501);
  }
  v60 = 23824 * (v56 & 0xF) + *(_DWORD *)(*v82 + 4 * (v56 >> 4));
  v61 = *(_DWORD *)(v60 + 612);
  if ( *v81 <= v61 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(v60 + 612));
  if ( v61 <= 0x2716 && (v62 = (char *)this + 8 * v61, *((_DWORD *)v62 + 500) == v61) )
  {
LABEL_126:
    v66 = *((_DWORD *)v62 + 501);
  }
  else
  {
    v63 = v61 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v61 % 0x2717) + 500) == v61 )
      goto LABEL_125;
    v64 = 1;
    do
    {
      v65 = v64;
      v63 = (int)(v63 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v63 + 500) == v61 )
        break;
      ++v64;
    }
    while ( v65 < 1000 );
    v66 = -1;
    if ( v65 < 1000 )
    {
LABEL_125:
      v62 = (char *)this + 8 * v63;
      goto LABEL_126;
    }
  }
  *(_BYTE *)(23824 * (v66 & 0xF) + *(_DWORD *)(*v82 + 4 * (v66 >> 4)) + 596) = 1;
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && *v78 == a2 )
  {
    v67 = *v79;
  }
  else
  {
    v68 = a2 % 0x2717;
    if ( *v80 == a2 )
      goto LABEL_137;
    v69 = 1;
    v68 = a2 % 0x2717;
    do
    {
      v70 = v69;
      v68 = (int)(v68 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v68 + 500) == a2 )
        break;
      ++v69;
    }
    while ( v70 < 1000 );
    v67 = -1;
    if ( v70 < 1000 )
LABEL_137:
      v67 = *((_DWORD *)this + 2 * v68 + 501);
  }
  *(_BYTE *)(23824 * (v67 & 0xF) + *(_DWORD *)(*v82 + 4 * (v67 >> 4)) + 616) = 0;
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && *v78 == a2 )
  {
    v71 = *v79;
  }
  else
  {
    v72 = a2 % 0x2717;
    if ( *v80 == a2 )
      goto LABEL_148;
    v73 = 1;
    v72 = a2 % 0x2717;
    do
    {
      v74 = v73;
      v72 = (int)(v72 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v72 + 500) == a2 )
        break;
      ++v73;
    }
    while ( v74 < 1000 );
    v71 = -1;
    if ( v74 < 1000 )
LABEL_148:
      v71 = *((_DWORD *)this + 2 * v72 + 501);
  }
  *(_BYTE *)(23824 * (v71 & 0xF) + *(_DWORD *)(*v82 + 4 * (v71 >> 4)) + 596) = 1;
  if ( *v81 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && *v78 == a2 )
  {
    v75 = *v79;
  }
  else
  {
    if ( *v80 == a2 )
      goto LABEL_159;
    v76 = 1;
    do
    {
      v77 = v76;
      v28 = (int)(v28 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v28 + 500) == a2 )
        break;
      ++v76;
    }
    while ( v77 < 1000 );
    v75 = -1;
    if ( v77 < 1000 )
LABEL_159:
      v75 = *((_DWORD *)this + 2 * v28 + 501);
  }
  result = 23824 * (v75 & 0xF) + *(_DWORD *)(*v82 + 4 * (v75 >> 4));
  *(_DWORD *)(result + 612) = -1;
  return result;
}
