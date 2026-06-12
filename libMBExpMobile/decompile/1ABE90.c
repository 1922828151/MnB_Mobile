/*
 * func-name: _ZN4Game29count_item_instances_on_troopEiib
 * func-address: 0x1abe90
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

unsigned __int32 __fastcall Game::count_item_instances_on_troop(Game *this, unsigned int a2, int a3, int a4)
{
  int v4; // lr
  int v5; // r12
  int v6; // r0
  int v7; // r0
  unsigned int v8; // r8
  int8x16_t v9; // q8
  int64x2_t v10; // q10
  int32x4_t v11; // q9
  unsigned int v12; // r5
  int v13; // r0
  int32x4_t v14; // q11
  unsigned __int32 *v15; // r6
  int32x4_t v16; // q11
  int32x4_t v17; // q0
  int32x4_t v18; // q8
  unsigned __int32 result; // r0
  int *v20; // r5
  unsigned int v21; // r4
  int v22; // t1
  _DWORD *v23; // r4

  v4 = 90;
  v5 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)this);
  v6 = v5 + 4040 * a3;
  if ( (*(_BYTE *)(v6 + 584) & 0x10) == 0 )
    goto LABEL_6;
  v4 = 96;
  v7 = *(_WORD *)(v6 + 646) & 0xF;
  if ( v7 > dword_2782494 )
    v7 = dword_2782494;
  if ( (unsigned int)v7 < 0xB )
  {
    v4 = dword_3A7860[v7];
    v8 = v4 & 0xFFFFFFFC;
  }
  else
  {
LABEL_6:
    v8 = v4 & 0x78;
  }
  v9 = 0u;
  v10.n128_u64[0] = 0x100000001LL;
  v10.n128_u64[1] = 0x100000001LL;
  v11 = vdupq_n_s32(a2);
  v12 = 0;
  v13 = v5 + 4040 * a3 + 720;
  do
  {
    v14.n128_u64[0] = 0x100000000LL;
    v14.n128_u64[1] = 0x300000002LL;
    v15 = (unsigned __int32 *)(v13 + 8 * v12);
    v16 = vaddq_s32(vdupq_n_s32(v12), v14);
    v12 += 4;
    v17.n128_u32[0] = *v15;
    v17.n128_u32[3] = *(_DWORD *)(v13 + 8 * v16.n128_u32[3]);
    v17.n128_u32[2] = *(_DWORD *)(v13 + 8 * v16.n128_u32[2]);
    v17.n128_u32[1] = *(_DWORD *)(v13 + 8 * v16.n128_u32[1]);
    v9 = vaddq_s32(vandq_s64(vceqq_s32(v17, v11), v10), v9);
  }
  while ( v8 != v12 );
  v18 = vaddq_s32(v9, vextq_s8(v9, v9, 8u));
  result = vaddq_s32(v18, vdupq_lane_s32((int32x2_t)v18.n128_u64[0], 1)).n128_u32[0];
  if ( v4 != v8 )
  {
    v20 = (int *)(v5 + 4040 * a3 + 8 * v8 + 720);
    v21 = v4 - v8;
    do
    {
      v22 = *v20;
      v20 += 2;
      if ( v22 == a2 )
        ++result;
      --v21;
    }
    while ( v21 );
  }
  if ( a4 == 1 )
  {
    v23 = (_DWORD *)(v5 + 4040 * a3);
    if ( v23[986] == a2 )
      ++result;
    if ( v23[988] == a2 )
      ++result;
    if ( v23[990] == a2 )
      ++result;
    if ( v23[992] == a2 )
      ++result;
    if ( v23[994] == a2 )
      ++result;
    if ( v23[996] == a2 )
      ++result;
    if ( v23[998] == a2 )
      ++result;
    if ( v23[1000] == a2 )
      ++result;
    if ( v23[1002] == a2 )
      ++result;
    if ( v23[1004] == a2 )
      ++result;
  }
  return result;
}
