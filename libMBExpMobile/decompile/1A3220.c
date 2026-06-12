/*
 * func-name: _ZN4Game30update_party_labels_of_factionEi
 * func-address: 0x1a3220
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x2131cc
 */

unsigned int __fastcall Game::update_party_labels_of_faction(Game *this, int a2)
{
  int v3; // r1
  char *v4; // r2
  int i; // r0
  unsigned int *v6; // r1
  unsigned int *v7; // r12
  unsigned int result; // r0
  unsigned int v9; // r7
  _DWORD *v10; // r6
  char *v11; // r1
  int v12; // r3
  unsigned int v13; // r1
  int v14; // r2
  int v15; // r3
  char *v16; // r0
  int v17; // r2
  unsigned int v18; // r0
  int v19; // r1
  int v20; // r2
  char *v21; // r0
  int v22; // r2
  unsigned int v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r1
  int v27; // r7
  __int16 v28; // r3
  int v29; // r2
  unsigned int *v30; // r1
  int *v31; // [sp+4h] [bp-2Ch]

  v4 = (char *)this + 82060;
  v3 = *((_DWORD *)this + 20515);
  i = 0;
  v31 = (int *)v4;
  if ( v3 >= 1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                 + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
        break;
    }
  }
  if ( i >= v3 )
  {
    v7 = (unsigned int *)((char *)this + 82088);
    v6 = (unsigned int *)((char *)this + 82088);
  }
  else
  {
    v6 = (unsigned int *)(23824 * (i & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                    + (((unsigned int)i >> 2) & 0x3FFFFFFC))
                        + 8);
    v7 = (unsigned int *)((char *)this + 82088);
  }
  result = *v7;
  v9 = *v6;
  if ( *v6 < *v7 )
  {
    v10 = (_DWORD *)((char *)this + 82076);
    while ( 1 )
    {
      if ( v9 <= 0x2716 )
      {
        v11 = (char *)this + 8 * v9;
        if ( *((_DWORD *)v11 + 500) == v9 )
          goto LABEL_17;
      }
      v12 = 1;
      v13 = v9 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v9 % 0x2717) + 500) == v9 )
        break;
      do
      {
        v14 = v12;
        v13 = (int)(v13 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v13 + 500) == v9 )
          break;
        ++v12;
      }
      while ( v14 < 1000 );
      v15 = -1;
      if ( v14 < 1000 )
        break;
LABEL_18:
      if ( *(_DWORD *)(23824 * (v15 & 0xF) + *(_DWORD *)(*v10 + 4 * (v15 >> 4)) + 496) == a2 )
      {
        if ( result <= v9 )
          rgl_error("Hash vector failed at index %d", v9);
        if ( v9 <= 0x2716 && (v16 = (char *)this + 8 * v9, *((_DWORD *)v16 + 500) == v9) )
        {
LABEL_28:
          v20 = *((_DWORD *)v16 + 501);
        }
        else
        {
          v17 = 1;
          v18 = v9 % 0x2717;
          if ( *((_DWORD *)this + 2 * (v9 % 0x2717) + 500) == v9 )
            goto LABEL_27;
          do
          {
            v19 = v17;
            v18 = (int)(v18 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v18 + 500) == v9 )
              break;
            ++v17;
          }
          while ( v19 < 1000 );
          v20 = -1;
          if ( v19 < 1000 )
          {
LABEL_27:
            v16 = (char *)this + 8 * v18;
            goto LABEL_28;
          }
        }
        *(_BYTE *)(23824 * (v20 & 0xF) + *(_DWORD *)(*v10 + 4 * (v20 >> 4)) + 597) = 1;
      }
      if ( v9 <= 0x2716 )
      {
        v21 = (char *)this + 8 * v9;
        if ( *((_DWORD *)v21 + 500) == v9 )
          goto LABEL_37;
      }
      v22 = 1;
      v23 = v9 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v9 % 0x2717) + 500) == v9 )
        goto LABEL_36;
      do
      {
        v24 = v22;
        v23 = (int)(v23 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v23 + 500) == v9 )
          break;
        ++v22;
      }
      while ( v24 < 1000 );
      v25 = -1;
      if ( v24 < 1000 )
      {
LABEL_36:
        v21 = (char *)this + 8 * v23;
LABEL_37:
        v25 = *((_DWORD *)v21 + 501);
      }
      v26 = v25 + 1;
      while ( v26 < *v31 )
      {
        v27 = ((unsigned int)v26 >> 2) & 0x3FFFFFFC;
        v28 = v26++ & 0xF;
        v29 = 23824 * v28 + *(_DWORD *)(*v10 + v27);
        if ( *(_DWORD *)(v29 + 4) == 1 )
        {
          v30 = (unsigned int *)(v29 + 8);
          goto LABEL_43;
        }
      }
      v30 = v7;
LABEL_43:
      result = *v7;
      v9 = *v30;
      if ( *v30 >= *v7 )
        return result;
    }
    v11 = (char *)this + 8 * v13;
LABEL_17:
    v15 = *((_DWORD *)v11 + 501);
    goto LABEL_18;
  }
  return result;
}
