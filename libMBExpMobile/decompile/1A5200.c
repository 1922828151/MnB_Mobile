/*
 * func-name: _ZN4Game22ensure_inventory_spaceEii
 * func-address: 0x1a5200
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1b1f94, 0x3a1134
 */

int __fastcall Game::ensure_inventory_space(Game *this, int a2, int a3)
{
  int v4; // lr
  int v5; // r9
  int v6; // r0
  int v7; // r12
  int v8; // r3
  unsigned int v9; // r6
  int8x16_t v10; // q8
  int32x4_t v11; // q9
  int64x2_t v12; // q10
  unsigned int v13; // r3
  int v14; // r2
  int32x4_t v15; // q11
  unsigned __int32 *v16; // r0
  int32x4_t v17; // q11
  int32x4_t v18; // q0
  int32x4_t v19; // q8
  signed __int32 v20; // r4
  int v21; // r0
  int v22; // r7
  int v23; // r5
  int v24; // r0
  int v25; // r10
  int v26; // r0
  _DWORD *v27; // r0
  int v28; // r1
  int v29; // t1
  bool v30; // cc
  int v31; // r2
  int v32; // r1
  int v33; // r0
  int *v35; // [sp+0h] [bp-30h]
  int v36; // [sp+8h] [bp-28h]

  v4 = *((_DWORD *)this + 20533);
  v5 = 90;
  v6 = v4 + 4040 * a2;
  v7 = *(_DWORD *)(v6 + 584);
  v35 = (int *)(v6 + 584);
  if ( (v7 & 0x10) == 0 )
    goto LABEL_6;
  v5 = 96;
  v8 = *(_WORD *)(v4 + 4040 * a2 + 646) & 0xF;
  if ( v8 > dword_2782494 )
    v8 = dword_2782494;
  if ( (unsigned int)v8 < 0xB )
  {
    v5 = dword_3A7860[v8];
    v9 = v5 & 0xFFFFFFFC;
  }
  else
  {
LABEL_6:
    v9 = v5 & 0x78;
  }
  v10 = 0u;
  v11.n128_u64[0] = -1;
  v11.n128_u64[1] = -1;
  v12.n128_u64[0] = 0x100000001LL;
  v12.n128_u64[1] = 0x100000001LL;
  v13 = 0;
  v14 = v4 + 4040 * a2 + 720;
  do
  {
    v15.n128_u64[0] = 0x100000000LL;
    v15.n128_u64[1] = 0x300000002LL;
    v16 = (unsigned __int32 *)(v14 + 8 * v13);
    v17 = vaddq_s32(vdupq_n_s32(v13), v15);
    v13 += 4;
    v18.n128_u32[0] = *v16;
    v18.n128_u32[3] = *(_DWORD *)(v14 + 8 * v17.n128_u32[3]);
    v18.n128_u32[2] = *(_DWORD *)(v14 + 8 * v17.n128_u32[2]);
    v18.n128_u32[1] = *(_DWORD *)(v14 + 8 * v17.n128_u32[1]);
    v10 = vaddq_s32(vandq_s64(vceqq_s32(v18, v11), v12), v10);
  }
  while ( v9 != v13 );
  v19 = vaddq_s32(v10, vextq_s8(v10, v10, 8u));
  v20 = vaddq_s32(v19, vdupq_lane_s32((int32x2_t)v19.n128_u64[0], 1)).n128_u32[0];
  while ( v5 != v9 )
  {
    v21 = v4 + 4040 * a2 + 8 * v9++;
    if ( *(_DWORD *)(v21 + 720) == -1 )
      ++v20;
  }
  if ( v20 < a3 )
  {
    v22 = 1;
    if ( v5 > 1 )
    {
      v36 = a2;
      v25 = v4 + 4040 * a2;
      do
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v26 = v25 + 8 * ((int)(HIWORD(vc_rand_seed) & 0x7FFF) % v5);
        v29 = *(_DWORD *)(v26 + 720);
        v27 = (_DWORD *)(v26 + 720);
        v28 = v29;
        if ( v29 != -1 && (*(_BYTE *)(item_kinds + 3120 * v28 + 3017) & 0x10) == 0 )
        {
          ++v20;
          *v27 = -1;
        }
        v30 = v22 < 199;
        if ( v22 <= 199 )
        {
          ++v22;
          v30 = v20 < a3;
        }
      }
      while ( v30 );
      a2 = v36;
      v7 = *v35;
    }
    else
    {
      v23 = v4 + 4040 * a2;
      do
      {
        v24 = *(_DWORD *)(v23 + 720);
        if ( v24 != -1 && (*(_BYTE *)(item_kinds + 3120 * v24 + 3017) & 0x10) == 0 )
        {
          ++v20;
          *(_DWORD *)(v23 + 720) = -1;
        }
        if ( v22 > 199 )
          break;
        ++v22;
      }
      while ( v20 < a3 );
    }
  }
  v31 = v4 + 4040 * a2;
  v32 = 90;
  if ( (v7 & 0x10) != 0 )
  {
    v33 = *(_WORD *)(v31 + 646) & 0xF;
    if ( v33 > dword_2782494 )
      v33 = dword_2782494;
    v32 = 96;
    if ( (unsigned int)v33 <= 0xA )
      v32 = dword_3A7860[v33];
  }
  return Inventory::pack((Inventory *)(v31 + 720), v32);
}
