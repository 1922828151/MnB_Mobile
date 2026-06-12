/*
 * func-name: _ZN4Game28collect_attached_parties_auxEiR5Party
 * func-address: 0x1b12dc
 * export-type: decompile
 * callers: 0x1555e0, 0x1b12dc, 0x1c96b4, 0x33009c
 * callees: 0x1a1604, 0x1b12dc, 0x2131cc
 */

int __fastcall Game::collect_attached_parties_aux(Game *this, unsigned int a2, Party *a3)
{
  int v5; // r8
  unsigned int *v6; // r7
  char *v7; // r0
  char *v8; // r9
  int v9; // r2
  int v10; // r2
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r2
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r2
  int v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r2
  int v23; // r0
  int v24; // r1
  int v25; // r10
  int v26; // r2
  int v27; // r2
  int v28; // r0
  int v29; // r1
  unsigned int i; // r4
  int v31; // r2
  int v32; // r2
  int v33; // r0
  int v34; // r1
  int v35; // r0
  int result; // r0
  int v37; // r2
  int v38; // r2
  int v39; // r0
  int v40; // r1
  int v41; // [sp+20h] [bp-40h]
  char *v42; // [sp+24h] [bp-3Ch]
  int *v44; // [sp+2Ch] [bp-34h]
  char *v45; // [sp+30h] [bp-30h]
  unsigned int v46; // [sp+34h] [bp-2Ch]
  _DWORD *v47; // [sp+38h] [bp-28h]

  v5 = 0;
  v47 = (_DWORD *)((char *)this + 82076);
  v6 = (unsigned int *)((char *)this + 82088);
  v7 = (char *)this + 2000;
  v8 = &v7[8 * a2];
  v46 = a2 % 0x2717;
  v44 = (int *)(v8 + 4);
  v45 = &v7[8 * (a2 % 0x2717)];
  while ( 1 )
  {
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v9 = *v44;
    }
    else
    {
      v10 = 1;
      v11 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_12;
      do
      {
        v12 = v10;
        v11 = (v11 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v11 + 500) == a2 )
          break;
        ++v10;
      }
      while ( v12 < 1000 );
      v9 = -1;
      if ( v12 < 1000 )
LABEL_12:
        v9 = *((_DWORD *)this + 2 * v11 + 501);
    }
    if ( v5 >= *(_DWORD *)(23824 * (v9 & 0xF) + *(_DWORD *)(*v47 + 4 * (v9 >> 4)) + 580) )
      break;
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v13 = *v44;
    }
    else
    {
      v14 = 1;
      v15 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_23;
      do
      {
        v16 = v14;
        v15 = (v15 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v15 + 500) == a2 )
          break;
        ++v14;
      }
      while ( v16 < 1000 );
      v13 = -1;
      if ( v16 < 1000 )
LABEL_23:
        v13 = *((_DWORD *)this + 2 * v15 + 501);
    }
    v42 = *(char **)(*(_DWORD *)(23824 * (v13 & 0xF) + *(_DWORD *)(*v47 + 4 * (v13 >> 4)) + 568) + 32 * v5 + 4);
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v17 = *v44;
    }
    else
    {
      v18 = 1;
      v19 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_33;
      do
      {
        v20 = v18;
        v19 = (v19 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v19 + 500) == a2 )
          break;
        ++v18;
      }
      while ( v20 < 1000 );
      v17 = -1;
      if ( v20 < 1000 )
LABEL_33:
        v17 = *((_DWORD *)this + 2 * v19 + 501);
    }
    v41 = *(_DWORD *)(*(_DWORD *)(23824 * (v17 & 0xF) + *(_DWORD *)(*v47 + 4 * (v17 >> 4)) + 568) + 32 * v5);
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v21 = *v44;
    }
    else
    {
      v22 = 1;
      v23 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_43;
      do
      {
        v24 = v22;
        v23 = (v23 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v23 + 500) == a2 )
          break;
        ++v22;
      }
      while ( v24 < 1000 );
      v21 = -1;
      if ( v24 < 1000 )
LABEL_43:
        v21 = *((_DWORD *)this + 2 * v23 + 501);
    }
    v25 = *(_DWORD *)(*(_DWORD *)(23824 * (v21 & 0xF) + *(_DWORD *)(*v47 + 4 * (v21 >> 4)) + 568) + 32 * v5 + 8);
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v26 = *v44;
    }
    else
    {
      v27 = 1;
      v28 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_53;
      do
      {
        v29 = v27;
        v28 = (v28 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v28 + 500) == a2 )
          break;
        ++v27;
      }
      while ( v29 < 1000 );
      v26 = -1;
      if ( v29 < 1000 )
LABEL_53:
        v26 = *((_DWORD *)this + 2 * v28 + 501);
    }
    Party::add_member(
      a3,
      (int)v42,
      v41,
      v25,
      *(_DWORD *)(*(_DWORD *)(23824 * (v26 & 0xF) + *(_DWORD *)(*v47 + 4 * (v26 >> 4)) + 568) + 32 * v5++ + 16),
      0);
  }
  for ( i = 0; ; ++i )
  {
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v31 = *v44;
    }
    else
    {
      v32 = 1;
      v33 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_65;
      do
      {
        v34 = v32;
        v33 = (v33 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v33 + 500) == a2 )
          break;
        ++v32;
      }
      while ( v34 < 1000 );
      v31 = -1;
      if ( v34 < 1000 )
LABEL_65:
        v31 = *((_DWORD *)this + 2 * v33 + 501);
    }
    v35 = *(_DWORD *)(*v47 + 4 * (v31 >> 4));
    result = *(_DWORD *)(23824 * (v31 & 0xF) + v35 + 604) - *(_DWORD *)(23824 * (v31 & 0xF) + v35 + 600);
    if ( i >= result >> 2 )
      break;
    if ( *v6 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v8 == a2 )
    {
      v37 = *v44;
    }
    else
    {
      v38 = 1;
      v39 = v46;
      if ( *(_DWORD *)v45 == a2 )
        goto LABEL_76;
      do
      {
        v40 = v38;
        v39 = (v39 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v39 + 500) == a2 )
          break;
        ++v38;
      }
      while ( v40 < 1000 );
      v37 = -1;
      if ( v40 < 1000 )
LABEL_76:
        v37 = *((_DWORD *)this + 2 * v39 + 501);
    }
    Game::collect_attached_parties_aux(
      this,
      *(_DWORD *)(*(_DWORD *)(23824 * (v37 & 0xF) + *(_DWORD *)(*v47 + 4 * (v37 >> 4)) + 600) + 4 * i),
      a3);
  }
  return result;
}
