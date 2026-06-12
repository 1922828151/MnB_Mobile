/*
 * func-name: _ZN12Party_window16restore_originalEi
 * func-address: 0x2f5434
 * export-type: decompile
 * callers: 0x2eb778
 * callees: 0x1b1bec, 0x2131cc
 */

int *__fastcall Party_window::restore_original(Party_window *this, int *a2)
{
  Party_window *v2; // r8
  unsigned int v3; // r6
  int *v4; // r0
  int v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  int v10; // r0
  int v11; // r0
  Party_window *v12; // r9
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r7
  int v16; // r1
  __int16 v17; // r8
  int v18; // r7
  int v19; // r0
  int v20; // r0
  int v21; // r2
  int v22; // t1
  char *v23; // r5
  unsigned int v24; // r4
  unsigned int v25; // r3
  _DWORD *v26; // r5
  int v27; // t1
  int v28; // r0
  int v29; // r4
  int v30; // r0
  int v31; // r2
  unsigned int v32; // r0
  int v33; // r1
  int v34; // r2
  _QWORD *v35; // r1
  __int64 v36; // d16
  __int64 v37; // d17
  _QWORD *v38; // r0
  __int64 v39; // d19
  int *result; // r0
  int *v41; // r12
  int v42; // r1
  int v43; // r6
  int v44; // r7
  int v45; // r2
  int v46; // t1

  v2 = this;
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
    *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v10 + 1488) = *((_DWORD *)v2 + (_DWORD)a2 + 12450);
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_51;
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", v3);
  if ( v3 <= 0x2716 )
  {
    v11 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v11 + 2000) == v3 )
    {
      v12 = v2;
LABEL_31:
      v16 = *(_DWORD *)(v11 + 2004);
      goto LABEL_32;
    }
  }
  v12 = v2;
  v13 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_30;
  v14 = 1;
  do
  {
    v15 = v14;
    v13 = (int)(v13 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v13 + 2000) == v3 )
      break;
    ++v14;
  }
  while ( v15 < 1000 );
  v16 = -1;
  if ( v15 < 1000 )
  {
LABEL_30:
    v11 = cur_game + 8 * v13;
    goto LABEL_31;
  }
LABEL_32:
  v17 = v16 & 0xF;
  v18 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v16 >> 4));
  v19 = 23824 * (v16 & 0xF) + v18;
  v22 = *(_DWORD *)(v19 + 568);
  v20 = v19 + 568;
  v21 = v22;
  v23 = (char *)v12 + 4 * (_DWORD)a2;
  v24 = (*(_DWORD *)(v20 + 4) - v22) >> 5;
  v27 = *((_DWORD *)v23 + 12448);
  v26 = v23 + 49792;
  v25 = v27;
  if ( v27 <= 32 )
    v25 = 32;
  if ( v24 >= v25 )
  {
    if ( v24 > v25 )
      *(_DWORD *)(v20 + 4) = v21 + 32 * v25;
  }
  else
  {
    std::vector<Party_stack>::_M_default_append(v20, v25 - v24);
  }
  v28 = 23824 * v17 + v18;
  v2 = v12;
  *(_DWORD *)(v28 + 580) = *v26;
  if ( (int)*v26 >= 1 )
  {
    v29 = 0;
    do
    {
      if ( *(_DWORD *)(cur_game + 82088) <= v3 )
        rgl_error("Hash vector failed at index %d", v3);
      if ( v3 > 0x2716 || (v30 = cur_game + 8 * v3, *(_DWORD *)(v30 + 2000) != v3) )
      {
        v31 = 1;
        v32 = v3 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v32 + 2000) != v3 )
        {
          do
          {
            v33 = v31;
            v32 = (int)(v32 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v32 + 2000) == v3 )
              break;
            ++v31;
          }
          while ( v33 < 1000 );
          v34 = -1;
          if ( v33 >= 1000 )
            goto LABEL_50;
        }
        v30 = cur_game + 8 * v32;
      }
      v34 = *(_DWORD *)(v30 + 2004);
LABEL_50:
      v35 = (_QWORD *)((char *)v12 + 0x4000 * (_DWORD)a2 + 32 * v29);
      v36 = v35[2130];
      v37 = v35[2131];
      v35 += 2128;
      v38 = (_QWORD *)(*(_DWORD *)(23824 * (v34 & 0xF)
                                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                             + 4 * (v34 >> 4))
                                 + 568)
                     + 32 * v29);
      v39 = v35[1];
      ++v29;
      *v38 = *v35;
      v38[1] = v39;
      v38 += 2;
      *v38 = v36;
      v38[1] = v37;
    }
    while ( v29 < *v26 );
  }
LABEL_51:
  result = a2;
  if ( !a2 )
  {
    v41 = (int *)((char *)v2 + 49824);
    v42 = 0;
    v43 = 22669;
    do
    {
      v44 = 32;
      v45 = v43;
      result = v41;
      do
      {
        --v44;
        v46 = *result++;
        *(_DWORD *)(cur_game + 4 * v45++) = v46;
      }
      while ( v44 );
      ++v42;
      v43 += 32;
      v41 += 32;
    }
    while ( v42 != 32 );
  }
  return result;
}
