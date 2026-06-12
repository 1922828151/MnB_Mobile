/*
 * func-name: _ZN12Meta_mission17start_encounter_2Ei
 * func-address: 0x323d00
 * export-type: decompile
 * callers: 0x31fe68
 * callees: 0x51de4, 0x1b2114, 0x2131cc, 0x334048
 */

int __fastcall Meta_mission::start_encounter_2(Meta_mission *this, int a2)
{
  unsigned int v3; // r2
  int v4; // r1
  unsigned __int32 v5; // r5
  int v6; // r0
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r7
  int v10; // r1
  unsigned __int32 v11; // r5
  float v12; // s16
  int v13; // r0
  unsigned int v14; // r0
  int v15; // r3
  int v16; // r6
  int v17; // r1
  float v18; // s0
  unsigned int v19; // r5
  int v20; // r0
  unsigned int v21; // r0
  int v22; // r3
  int v23; // r6
  int v24; // r1
  int v25; // r0
  int v26; // r0
  int v27; // r1
  int v28; // r0

  *((_DWORD *)this + 177) = a2;
  if ( *((_DWORD *)this + 9) != 2 || a2 > 0 )
  {
    if ( !*((_DWORD *)this + 81) )
      goto LABEL_36;
    goto LABEL_34;
  }
  v3 = *((_DWORD *)this + 2);
  v4 = (v3 >> 2) & 0x3FFFFFFC;
  LOWORD(v3) = v3 & 0xF;
  *(_DWORD *)this = *(_DWORD *)(280 * (__int16)v3 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + v4) + 216);
  *((_DWORD *)this + 1) = *(_DWORD *)(280 * (__int16)v3 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + v4) + 212);
  v5 = *(_DWORD *)(280 * (__int16)v3 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + v4) + 216);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v5 )
    rgl_error("Hash vector failed at index %d", v5);
  if ( v5 <= 0x2716 )
  {
    v6 = cur_game + 8 * v5;
    if ( *(_DWORD *)(v6 + 2000) == v5 )
      goto LABEL_13;
  }
  v7 = v5 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v5 % 0x2717) + 2000) == v5 )
    goto LABEL_12;
  v8 = 1;
  do
  {
    v9 = v8;
    v7 = (int)(v7 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v7 + 2000) == v5 )
      break;
    ++v8;
  }
  while ( v9 < 1000 );
  v10 = -1;
  if ( v9 < 1000 )
  {
LABEL_12:
    v6 = cur_game + 8 * v7;
LABEL_13:
    v10 = *(_DWORD *)(v6 + 2004);
  }
  v11 = *(_DWORD *)(280 * (*((_DWORD *)this + 2) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*((_DWORD *)this + 2) >> 2) & 0x3FFFFFFC))
                  + 212);
  v12 = *(float *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                 + 3228
                 * *(_DWORD *)(23824 * (v10 & 0xF)
                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                         + 4 * (v10 >> 4))
                             + 496)
                 + 300);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v11 )
    rgl_error(
      "Hash vector failed at index %d",
      *(_DWORD *)(280 * (*((_DWORD *)this + 2) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*((_DWORD *)this + 2) >> 2) & 0x3FFFFFFC))
                + 212));
  if ( v11 <= 0x2716 )
  {
    v13 = cur_game + 8 * v11;
    if ( *(_DWORD *)(v13 + 2000) == v11 )
      goto LABEL_24;
  }
  v14 = v11 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v11 % 0x2717) + 2000) == v11 )
    goto LABEL_23;
  v15 = 1;
  do
  {
    v16 = v15;
    v14 = (int)(v14 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v14 + 2000) == v11 )
      break;
    ++v15;
  }
  while ( v16 < 1000 );
  v17 = -1;
  if ( v16 < 1000 )
  {
LABEL_23:
    v13 = cur_game + 8 * v14;
LABEL_24:
    v17 = *(_DWORD *)(v13 + 2004);
  }
  v18 = *(float *)(*(unsigned __int32 *)((char *)&stru_14118.st_size + cur_game)
                 + 3228
                 * *(_DWORD *)(23824 * (v17 & 0xF)
                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                         + 4 * (v17 >> 4))
                             + 496)
                 + 300);
  if ( v12 >= 0.0 || v18 < 0.0 )
  {
    if ( v12 < 0.0 || v18 >= 0.0 )
    {
      *((_DWORD *)this + 78) = 0;
      *((_DWORD *)this + 4) |= 0x10u;
      *((_DWORD *)this + 81) = 0;
      goto LABEL_36;
    }
    *((_DWORD *)this + 78) = 1;
    *((_DWORD *)this + 4) &= ~0x10u;
    *((_DWORD *)this + 81) = 1;
  }
  else
  {
    *((_DWORD *)this + 78) = 0;
    *((_DWORD *)this + 4) &= ~0x10u;
    *((_DWORD *)this + 81) = 1;
  }
LABEL_34:
  Meta_mission::compute_battle_params(this);
  if ( *((int *)this + 177) <= 0 )
    *((_DWORD *)this + 15) |= 1u;
LABEL_36:
  v19 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v19 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v19 > 0x2716 || (v20 = cur_game + 8 * v19, *(_DWORD *)(v20 + 2000) != v19) )
  {
    v21 = v19 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v19 % 0x2717) + 2000) != v19 )
    {
      v22 = 1;
      do
      {
        v23 = v22;
        v21 = (int)(v21 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v21 + 2000) == v19 )
          break;
        ++v22;
      }
      while ( v23 < 1000 );
      v24 = -1;
      if ( v23 >= 1000 )
        goto LABEL_47;
    }
    v20 = cur_game + 8 * v21;
  }
  v24 = *(_DWORD *)(v20 + 2004);
LABEL_47:
  v25 = 23824 * (v24 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v24 >> 4));
  if ( (*(_BYTE *)(v25 + 563) & 1) != 0
    || (float)((float)(rgl_cur_msec[*(_DWORD *)(v25 + 21336)] - *(_QWORD *)(v25 + 21344)) / 100000.0) < 0.25 )
  {
    *((_DWORD *)this + 4) |= 2u;
  }
  v26 = *(_DWORD *)(cur_game + 1736);
  v27 = 280 * (*((_DWORD *)this + 2) & 0xF)
      + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*((_DWORD *)this + 2) >> 2) & 0x3FFFFFFC));
  if ( v26 == *(_DWORD *)(v27 + 216) )
  {
    v28 = *((_DWORD *)this + 4) | 4;
LABEL_54:
    *((_DWORD *)this + 4) = v28;
    return Meta_mission::start_new_meta_mission(this);
  }
  if ( v26 == *(_DWORD *)(v27 + 212) )
  {
    v28 = *((_DWORD *)this + 4) | 8;
    goto LABEL_54;
  }
  return Meta_mission::start_new_meta_mission(this);
}
