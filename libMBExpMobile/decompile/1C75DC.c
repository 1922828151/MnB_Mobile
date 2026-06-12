/*
 * func-name: _ZN5Party23set_move_mode_formationERKi
 * func-address: 0x1c75dc
 * export-type: decompile
 * callers: 0x1c62f8
 * callees: 0x2131cc
 */

int __fastcall Party::set_move_mode_formation(Party *this, unsigned int *a2)
{
  unsigned int v3; // r5
  unsigned int *v4; // r11
  int v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r7
  int v9; // r1
  float *v10; // r0
  unsigned int v11; // r5
  float v12; // s6
  float v13; // s2
  float v14; // s0
  int v15; // r0
  unsigned int v16; // r0
  int v17; // r3
  int v18; // r7
  int v19; // r1
  int result; // r0
  float v21; // s2
  unsigned int v22; // r4
  int v23; // r0
  unsigned int v24; // r0
  int v25; // r3
  int v26; // r7
  int v27; // r1
  int v28; // r0
  int v29; // r1

  *((_DWORD *)this + 5329) = 3;
  v3 = *a2;
  *((_DWORD *)this + 5333) = *a2;
  if ( *(_DWORD *)(cur_game + 82088) <= v3 )
    rgl_error("Hash vector failed at index %d", v3);
  v4 = (unsigned int *)((char *)this + 21332);
  if ( v3 <= 0x2716 )
  {
    v5 = cur_game + 8 * v3;
    if ( *(_DWORD *)(v5 + 2000) == v3 )
      goto LABEL_11;
  }
  v6 = v3 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v3 % 0x2717) + 2000) == v3 )
    goto LABEL_10;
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
  if ( v8 < 1000 )
  {
LABEL_10:
    v5 = cur_game + 8 * v6;
LABEL_11:
    v9 = *(_DWORD *)(v5 + 2004);
  }
  v10 = (float *)(23824 * (v9 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v9 >> 4)));
  v11 = *v4;
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *v4 )
    rgl_error("Hash vector failed at index %d", *v4);
  v13 = v10[78] - *((float *)this + 78);
  v12 = v10[76] - *((float *)this + 76);
  v14 = (float)((float)(v12 * v12)
              + (float)((float)(v10[77] - *((float *)this + 77)) * (float)(v10[77] - *((float *)this + 77))))
      + (float)(v13 * v13);
  if ( v11 <= 0x2716 )
  {
    v15 = cur_game + 8 * v11;
    if ( *(_DWORD *)(v15 + 2000) == v11 )
      goto LABEL_22;
  }
  v16 = v11 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v11 % 0x2717) + 2000) == v11 )
    goto LABEL_21;
  v17 = 1;
  do
  {
    v18 = v17;
    v16 = (int)(v16 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v16 + 2000) == v11 )
      break;
    ++v17;
  }
  while ( v18 < 1000 );
  v19 = -1;
  if ( v18 < 1000 )
  {
LABEL_21:
    v15 = cur_game + 8 * v16;
LABEL_22:
    v19 = *(_DWORD *)(v15 + 2004);
  }
  result = 23824 * (v19 & 0xF)
         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v19 >> 4));
  v21 = *(float *)(result + 308) - *((float *)this + 5328);
  if ( (float)((float)((float)(*(float *)(result + 304) - *((float *)this + 5327))
                     * (float)(*(float *)(result + 304) - *((float *)this + 5327)))
             + (float)(v21 * v21)) <= 10.0 )
    return result;
  *((_DWORD *)this + 5323) = 0;
  if ( v14 > 10.0 )
    *((_DWORD *)this + 5325) = 1;
  v22 = *v4;
  if ( *(_DWORD *)(cur_game + 82088) <= *v4 )
    rgl_error("Hash vector failed at index %d", *v4);
  if ( v22 > 0x2716 || (v23 = cur_game + 8 * v22, *(_DWORD *)(v23 + 2000) != v22) )
  {
    v24 = v22 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v22 % 0x2717) + 2000) != v22 )
    {
      v25 = 1;
      do
      {
        v26 = v25;
        v24 = (int)(v24 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v24 + 2000) == v22 )
          break;
        ++v25;
      }
      while ( v26 < 1000 );
      v27 = -1;
      if ( v26 >= 1000 )
        goto LABEL_37;
    }
    v23 = cur_game + 8 * v24;
  }
  v27 = *(_DWORD *)(v23 + 2004);
LABEL_37:
  v28 = 23824 * (v27 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v27 >> 4));
  v29 = *(_DWORD *)(v28 + 304);
  result = *(_DWORD *)(v28 + 308);
  *((_DWORD *)this + 5327) = v29;
  *((_DWORD *)this + 5328) = result;
  return result;
}
