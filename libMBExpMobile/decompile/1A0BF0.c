/*
 * func-name: _ZN4Game16add_xp_as_rewardEi
 * func-address: 0x1a0bf0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x51c10, 0xa4c10, 0x2131cc
 */

int __fastcall Game::add_xp_as_reward(Game *this, int a2)
{
  unsigned __int32 v3; // r6
  char *v4; // r0
  unsigned int v5; // r0
  int v6; // r3
  int v7; // r7
  int v8; // r1
  __int16 v9; // lr
  int v10; // r8
  int v11; // r2
  int result; // r0
  int v13; // r1
  int i; // r2
  int v15; // r7
  int v16; // r10
  int v17; // r3
  int32x2_t v18; // d16
  int v19; // r5
  int v20; // r0
  uint64x2_t v21; // q9
  signed __int32 v22; // r6
  int v23; // r4
  int *v24; // r0
  int v25; // t1
  int v26; // r4
  int v27; // r5
  _DWORD *v28; // r10

  Game::add_xp_to_troop(this, *((_DWORD *)this + 439), a2);
  v3 = *((_DWORD *)this + 434);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v3 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v3 <= 0x2716 )
  {
    v4 = (char *)this + 8 * v3;
    if ( *((_DWORD *)v4 + 500) == v3 )
      goto LABEL_11;
  }
  v5 = v3 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v3 % 0x2717) + 500) == v3 )
    goto LABEL_10;
  v6 = 1;
  do
  {
    v7 = v6;
    v5 = (int)(v5 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v5 + 500) == v3 )
      break;
    ++v6;
  }
  while ( v7 < 1000 );
  v8 = -1;
  if ( v7 < 1000 )
  {
LABEL_10:
    v4 = (char *)this + 8 * v5;
LABEL_11:
    v8 = *((_DWORD *)v4 + 501);
  }
  v9 = v8 & 0xF;
  v10 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v8 >> 4));
  v11 = 23824 * (v8 & 0xF) + v10;
  result = *(_DWORD *)(v11 + 580);
  if ( result >= 1 )
  {
    v13 = *(_DWORD *)(v11 + 568);
    for ( i = 0; i < result; ++i )
    {
      if ( (*(_BYTE *)(v13 + 8 + 32 * i) & 1) != 0 )
        break;
    }
    if ( i >= 2 )
    {
      v15 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this);
      v16 = (i - 1) | 1;
      v17 = *(_DWORD *)(23824 * v9 + v10 + 568);
      if ( v16 == 1 )
      {
        v16 = 1;
        v18.n64_u64[0] = 0;
      }
      else
      {
        v18.n64_u64[0] = 0;
        v19 = 0;
        do
        {
          v20 = v17 + 32 * v19;
          v19 += 2;
          v21.n128_u64[1] = *(_QWORD *)(v15 + 4040 * *(_DWORD *)(v20 + 68) + 584);
          v21.n128_u64[0] = *(_QWORD *)(v15 + 4040 * *(_DWORD *)(v20 + 36) + 584);
          v18.n64_u64[0] = vadd_s32((int32x2_t)(vmovn_s64(vshrq_n_u64(v21, 4u)).n64_u64[0] & 0x100000001LL), v18).n64_u64[0];
        }
        while ( v16 - 1 != v19 );
      }
      v22 = vadd_s32(v18, vdup_lane_s32(v18, 1)).n64_u32[0];
      if ( i != v16 )
      {
        v23 = i - v16;
        v24 = (int *)(v17 + 32 * v16 + 4);
        do
        {
          v25 = *v24;
          v24 += 8;
          --v23;
          v22 += (*(_DWORD *)(v15 + 4040 * v25 + 584) >> 4) & 1;
        }
        while ( v23 );
      }
      result = i < 2;
      if ( v22 )
      {
        v26 = 1 - i;
        v27 = 0;
        v28 = (_DWORD *)(23824 * v9 + v10 + 568);
        do
        {
          result = *(unsigned __int8 *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this)
                                      + 4040 * *(_DWORD *)(*v28 - 32 * v27 + 36)
                                      + 584);
          if ( (result & 0x10) != 0 )
            result = Game::add_xp_to_troop(this, *(_DWORD *)(*v28 - 32 * v27 + 36), a2 / v22);
          --v27;
        }
        while ( v26 != v27 );
      }
    }
  }
  return result;
}
