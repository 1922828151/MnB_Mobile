/*
 * func-name: _ZN12Party_window14store_originalEi
 * func-address: 0x2fa4c8
 * export-type: decompile
 * callers: 0x2e8180
 * callees: 0x2131cc
 */

_DWORD *__fastcall Party_window::store_original(Party_window *this, int a2)
{
  unsigned int v3; // r6
  int *v4; // r0
  int v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r0
  int v13; // r3
  int v14; // r7
  int v15; // r1
  int v16; // r0
  unsigned int v17; // r0
  int v18; // r3
  int v19; // r7
  int v20; // r1
  int v21; // r0
  unsigned int v22; // r0
  int v23; // r3
  int v24; // r7
  int v25; // r1
  int v26; // r0
  int v27; // r9
  unsigned int v28; // r4
  int v29; // r0
  int v30; // r2
  unsigned int v31; // r0
  int v32; // r1
  int v33; // r2
  _QWORD *v34; // r0
  int v35; // r1
  int v36; // r3
  unsigned int v37; // r1
  int v38; // r2
  int v39; // r3
  __int64 *v40; // r1
  __int64 v41; // d16
  __int64 v42; // d17
  __int64 v43; // d18
  __int64 v44; // d19
  _QWORD *v45; // r0
  _DWORD *result; // r0
  int v47; // r5
  _DWORD *v48; // r6
  int i; // r1
  int v50; // r7
  int v51; // r2
  int v52; // r4
  Party_window *v53; // [sp+10h] [bp-30h]
  _DWORD *v54; // [sp+14h] [bp-2Ch]
  _DWORD *v55; // [sp+14h] [bp-2Ch]

  if ( !a2 )
  {
    v3 = *(_DWORD *)(cur_game + 1736);
    v4 = (int *)(cur_game + 1756);
    goto LABEL_17;
  }
  v3 = *((_DWORD *)this + 4);
  if ( (unsigned int)(*((_DWORD *)this + 1) - 2) <= 1 )
  {
    v4 = (int *)((char *)this + 20);
    goto LABEL_17;
  }
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 4));
  if ( v3 > 0x2716 || (v5 = cur_game + 8 * v3, *(_DWORD *)(v5 + 2000) != v3) )
  {
    v6 = v3 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) != v3 )
    {
      v7 = 1;
      do
      {
        v8 = v7;
        v6 = (int)(v6 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v6 + 2000) == v3 )
          break;
        ++v7;
      }
      while ( v8 < 1000 );
      v9 = -1;
      if ( v8 >= 1000 )
        goto LABEL_16;
    }
    v5 = cur_game + 8 * v6;
  }
  v9 = *(_DWORD *)(v5 + 2004);
LABEL_16:
  v4 = (int *)(*(_DWORD *)(23824 * (v9 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v9 >> 4)) + 568) + 4);
LABEL_17:
  v10 = *v4;
  if ( v10 >= 0 )
    *((_DWORD *)this + a2 + 12450) = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v10 + 1488);
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", v3);
  if ( v3 <= 0x2716 )
  {
    v11 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v11 + 2000) == v3 )
      goto LABEL_29;
  }
  v12 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_28;
  v13 = 1;
  do
  {
    v14 = v13;
    v12 = (int)(v12 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v12 + 2000) == v3 )
      break;
    ++v13;
  }
  while ( v14 < 1000 );
  v15 = -1;
  if ( v14 < 1000 )
  {
LABEL_28:
    v11 = cur_game + 8 * v12;
LABEL_29:
    v15 = *(_DWORD *)(v11 + 2004);
  }
  v54 = (_DWORD *)((char *)this + 4 * a2);
  v54[12452] = *(_DWORD *)(23824 * (v15 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v15 >> 4))
                         + 508);
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", v3);
  if ( v3 <= 0x2716 )
  {
    v16 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v16 + 2000) == v3 )
      goto LABEL_40;
  }
  v17 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_39;
  v18 = 1;
  do
  {
    v19 = v18;
    v17 = (int)(v17 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v17 + 2000) == v3 )
      break;
    ++v18;
  }
  while ( v19 < 1000 );
  v20 = -1;
  if ( v19 < 1000 )
  {
LABEL_39:
    v16 = cur_game + 8 * v17;
LABEL_40:
    v20 = *(_DWORD *)(v16 + 2004);
  }
  v53 = this;
  v54[12454] = *(_DWORD *)(23824 * (v20 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v20 >> 4))
                         + 512);
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", v3);
  if ( v3 <= 0x2716 )
  {
    v21 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v21 + 2000) == v3 )
      goto LABEL_51;
  }
  v22 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_50;
  v23 = 1;
  do
  {
    v24 = v23;
    v22 = (int)(v22 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v22 + 2000) == v3 )
      break;
    ++v23;
  }
  while ( v24 < 1000 );
  v25 = -1;
  if ( v24 < 1000 )
  {
LABEL_50:
    v21 = cur_game + 8 * v22;
LABEL_51:
    v25 = *(_DWORD *)(v21 + 2004);
  }
  v26 = *(_DWORD *)(23824 * (v25 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v25 >> 4))
                  + 580);
  v54[12448] = v26;
  v55 = v54 + 12448;
  if ( v26 >= 1 )
  {
    v27 = 0;
    v28 = v3 % 0x2717;
    while ( 1 )
    {
      if ( *(_DWORD *)(cur_game + 82088) <= v3 )
        rgl_error("Hash vector failed at index %d", v3);
      if ( v3 <= 0x2716 )
      {
        v29 = cur_game + 8 * v3;
        if ( *(_DWORD *)(v29 + 2000) == v3 )
          goto LABEL_63;
      }
      v30 = 1;
      v31 = v3 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * v28 + 2000) == v3 )
        break;
      do
      {
        v32 = v30;
        v31 = (int)(v31 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v31 + 2000) == v3 )
          break;
        ++v30;
      }
      while ( v32 < 1000 );
      v33 = -1;
      if ( v32 < 1000 )
        break;
LABEL_64:
      *(_DWORD *)(*(_DWORD *)(23824 * (v33 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v33 >> 4))
                            + 568)
                + 32 * v27
                + 12) = 0;
      if ( *(_DWORD *)(cur_game + 82088) <= v3 )
        rgl_error("Hash vector failed at index %d", v3);
      v34 = (_QWORD *)((char *)v53 + 0x4000 * a2 + 32 * v27 + 17024);
      if ( v3 > 0x2716 || (v35 = cur_game + 8 * v3, *(_DWORD *)(v35 + 2000) != v3) )
      {
        v36 = 1;
        v37 = v3 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v28 + 2000) != v3 )
        {
          do
          {
            v38 = v36;
            v37 = (int)(v37 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v37 + 2000) == v3 )
              break;
            ++v36;
          }
          while ( v38 < 1000 );
          v39 = -1;
          if ( v38 >= 1000 )
            goto LABEL_74;
        }
        v35 = cur_game + 8 * v37;
      }
      v39 = *(_DWORD *)(v35 + 2004);
LABEL_74:
      v40 = (__int64 *)(*(_DWORD *)(23824 * (v39 & 0xF)
                                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                              + 4 * (v39 >> 4))
                                  + 568)
                      + 32 * v27++);
      v41 = *v40;
      v42 = v40[1];
      v40 += 2;
      v43 = *v40;
      v44 = v40[1];
      *v34 = v41;
      v34[1] = v42;
      v45 = v34 + 2;
      *v45 = v43;
      v45[1] = v44;
      if ( v27 >= *v55 )
        goto LABEL_75;
    }
    v29 = cur_game + 8 * v31;
LABEL_63:
    v33 = *(_DWORD *)(v29 + 2004);
    goto LABEL_64;
  }
LABEL_75:
  result = (_DWORD *)a2;
  if ( !a2 )
  {
    v47 = 22669;
    v48 = (_DWORD *)((char *)v53 + 49824);
    for ( i = 0; i != 32; ++i )
    {
      v50 = 32;
      result = v48;
      v51 = v47;
      do
      {
        --v50;
        v52 = *(_DWORD *)(cur_game + 4 * v51++);
        *result++ = v52;
      }
      while ( v50 );
      v48 += 32;
      v47 += 32;
    }
  }
  return result;
}
