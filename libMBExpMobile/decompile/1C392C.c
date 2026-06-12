/*
 * func-name: _ZN5Party19set_move_mode_partyERKi
 * func-address: 0x1c392c
 * export-type: decompile
 * callers: 0x1c32f8, 0x1c62f8
 * callees: 0x2131cc
 */

int __fastcall Party::set_move_mode_party(Party *this, unsigned int *a2)
{
  unsigned int v4; // r6
  int v5; // r0
  unsigned int v6; // r0
  int v7; // r3
  int v8; // r5
  int v9; // r1
  int v10; // r3
  int v11; // r2
  _DWORD *v12; // r6
  int result; // r0
  int v14; // r1
  int v15; // r3
  _DWORD *v16; // r6
  int v17; // r2
  int v18; // r3
  bool v19; // zf
  unsigned int v20; // r5
  unsigned int *v21; // r12
  int v22; // r0
  unsigned int v23; // r1
  int v24; // r7
  int v25; // r0
  int v26; // r2
  unsigned int v27; // r5
  int v28; // r0
  unsigned int v29; // r0
  int v30; // r3
  int v31; // r7
  int v32; // r1
  float *v33; // r0
  float v34; // s0
  float v35; // s8
  float v36; // s4
  float v37; // s2

  v4 = *a2;
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *a2 )
    rgl_error("Hash vector failed at index %d", v4);
  if ( v4 <= 0x2716 )
  {
    v5 = cur_game + 8 * v4;
    if ( *(_DWORD *)(v5 + 2000) == v4 )
      goto LABEL_11;
  }
  v6 = v4 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v4 % 0x2717) + 2000) == v4 )
    goto LABEL_10;
  v7 = 1;
  do
  {
    v8 = v7;
    v6 = (int)(v6 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v6 + 2000) == v4 )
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
  v10 = 23824 * (v9 & 0xF) + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v9 >> 4));
  v11 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
  v12 = (_DWORD *)(v11 + 136 * *(_DWORD *)(*((_DWORD *)this + 5320) + 4));
  result = -1;
  v14 = v12[18];
  v15 = *(_DWORD *)(*(_DWORD *)(v10 + 21280) + 4);
  if ( v14 == 99999999 )
  {
    v14 = v12[19];
    result = v12[20];
  }
  v16 = (_DWORD *)(v11 + 136 * v15);
  v17 = -2;
  v18 = v16[18];
  if ( v18 == 99999999 )
  {
    v17 = v16[20];
    v18 = v16[19];
    if ( v17 < 0 )
      v17 = -2;
  }
  if ( v14 == v18 )
    goto LABEL_22;
  v19 = v14 == v17;
  if ( v14 != v17 )
    v19 = result == v18;
  if ( v19 || result == v17 )
  {
LABEL_22:
    *((_DWORD *)this + 5329) = 2;
    *((_DWORD *)this + 5333) = *a2;
    v20 = *a2;
    if ( *(_DWORD *)(cur_game + 82088) <= *a2 )
      rgl_error("Hash vector failed at index %d", *a2);
    v21 = (unsigned int *)((char *)this + 21332);
    if ( v20 > 0x2716 || (v22 = cur_game + 8 * v20, *(_DWORD *)(v22 + 2000) != v20) )
    {
      v23 = v20 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v20 % 0x2717) + 2000) != v20 )
      {
        v24 = 1;
        do
        {
          v25 = v24;
          v23 = (int)(v23 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v23 + 2000) == v20 )
            break;
          ++v24;
        }
        while ( v25 < 1000 );
        v26 = -1;
        if ( v25 >= 1000 )
        {
LABEL_33:
          result = *(_DWORD *)(*(_DWORD *)(23824 * (v26 & 0xF)
                                         + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v26 >> 4))
                                         + 21280)
                             + 4);
          if ( *((_DWORD *)this + 5324) == result )
            return result;
          v27 = *v21;
          if ( *(_DWORD *)(cur_game + 82088) <= *v21 )
            rgl_error("Hash vector failed at index %d", *v21);
          if ( v27 > 0x2716 || (v28 = cur_game + 8 * v27, *(_DWORD *)(v28 + 2000) != v27) )
          {
            v29 = v27 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v27 % 0x2717) + 2000) != v27 )
            {
              v30 = 1;
              do
              {
                v31 = v30;
                v29 = (int)(v29 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v29 + 2000) == v27 )
                  break;
                ++v30;
              }
              while ( v31 < 1000 );
              v32 = -1;
              if ( v31 >= 1000 )
                goto LABEL_45;
            }
            v28 = cur_game + 8 * v29;
          }
          v32 = *(_DWORD *)(v28 + 2004);
LABEL_45:
          v33 = (float *)(23824 * (v32 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v32 >> 4)));
          v34 = v33[76] - *((float *)this + 76);
          v35 = v33[78];
          v36 = v33[77] - *((float *)this + 77);
          result = 21292;
          v37 = v35 - *((float *)this + 78);
          *((_DWORD *)this + 5323) = 0;
          if ( (float)((float)((float)(v34 * v34) + (float)(v36 * v36)) + (float)(v37 * v37)) > 9.0 )
          {
            result = 21300;
            *((_DWORD *)this + 5325) = 1;
          }
          return result;
        }
      }
      v22 = cur_game + 8 * v23;
    }
    v26 = *(_DWORD *)(v22 + 2004);
    goto LABEL_33;
  }
  return result;
}
