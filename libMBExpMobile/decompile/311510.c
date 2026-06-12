/*
 * func-name: _ZN11rglManifold25collect_vertex_neighboursEiiPiRi
 * func-address: 0x311510
 * export-type: decompile
 * callers: 0x30e76c
 * callees: none
 */

int *__fastcall rglManifold::collect_vertex_neighbours(rglManifold *this, int a2, int a3, int32x4_t *a4, int *a5)
{
  int *result; // r0
  int v6; // r8
  int v7; // r12
  bool v8; // r4
  int v9; // r9
  int v10; // lr
  int v11; // r7
  int v12; // r11
  int v13; // r10
  int v14; // r4
  int v15; // r2
  int v16; // r7
  int v17; // r9
  int v18; // r5
  _DWORD *v19; // r12
  int v20; // r2
  bool v21; // zf
  int v22; // r2
  bool v23; // zf
  _DWORD *v24; // r4
  unsigned int v25; // r6
  int v26; // r10
  int8x8_t v27; // d17
  int v28; // r7
  int32x4_t v29; // q9
  int32x4_t *v30; // r7
  unsigned int v31; // r4
  int32x4_t v32; // q10
  unsigned __int64 v33; // d17
  char v34; // r4
  int v35; // r2
  int v36; // r10
  int8x8_t v37; // d17
  int v38; // r7
  int32x4_t v39; // q9
  int32x4_t *v40; // r7
  unsigned int v41; // r5
  int32x4_t v42; // q10
  unsigned __int64 v43; // d17
  char v44; // r5
  int v45; // r2
  int v47; // [sp+4h] [bp-2Ch]

  result = a5;
  v6 = 0;
  v7 = -1;
  v8 = 0;
  v9 = a3;
  *a5 = 0;
  while ( 1 )
  {
    v10 = v7;
    if ( v8 )
      return result;
    v11 = *((_DWORD *)this + 3);
    v12 = *(_DWORD *)(v11 + 136 * v9);
    if ( v12 < 1 )
      return result;
    v13 = -1;
    v47 = v9;
    v14 = *((_DWORD *)this + 6);
    v15 = v11 + 136 * v9;
    v16 = 0;
    v17 = v15 + 20;
    do
    {
      v18 = *(_DWORD *)(v17 + 4 * v16);
      if ( *(int *)(v14 + 36 * v18) >= 2 )
      {
        v19 = (_DWORD *)(v14 + 36 * v18);
        v20 = v19[1];
        v21 = v20 == v10;
        if ( v20 != v10 )
          v21 = v19[2] == v10;
        if ( !v21 )
        {
          v22 = v19[3];
          v23 = v22 == a2;
          if ( v22 != a2 )
            v23 = v19[4] == a2;
          if ( v23 )
            v13 = *(_DWORD *)(v17 + 4 * v16);
        }
      }
      ++v16;
    }
    while ( v16 < v12 );
    v7 = v47;
    if ( v13 < 0 )
      return result;
    v24 = (_DWORD *)(*((_DWORD *)this + 6) + 36 * v13);
    v9 = v24[1];
    v25 = v24[3];
    if ( v9 == v47 )
      v9 = v24[2];
    if ( v25 == a2 )
    {
      v25 = v24[4];
      if ( v6 < 1 )
        goto LABEL_41;
      v26 = v6;
      v27.n64_u64[0] = 0;
      if ( v6 <= 1 )
        v26 = 1;
      v28 = 0;
      if ( (v26 & 0xFFFFFFFC) != 0 )
      {
        v27.n64_u64[0] = 0;
        v29 = vdupq_n_s32(v25);
        v30 = a4;
        v31 = v26 & 0xFFFFFFFC;
        do
        {
          v32 = *v30++;
          v31 -= 4;
          v27.n64_u64[0] |= vmovn_s32(vceqq_s32(v32, v29)).n64_u64[0];
        }
        while ( v31 );
        v28 = v26 & 0x7FFFFFFC;
      }
      v33 = vext_s8(v27, 0, 4u).n64_u64[0] | v27.n64_u64[0];
      v34 = vdup_lane_s16((int16x4_t)v33, 1).n64_u8[0] | v33;
      if ( v26 != v28 )
      {
        do
        {
          v35 = a4->n128_i32[v28++];
          v34 |= v35 == v25;
        }
        while ( v28 < v6 );
      }
      if ( (v34 & 1) == 0 )
        goto LABEL_41;
    }
    else
    {
      if ( v6 < 1 )
        goto LABEL_41;
      v36 = v6;
      v37.n64_u64[0] = 0;
      if ( v6 <= 1 )
        v36 = 1;
      v38 = 0;
      if ( (v36 & 0xFFFFFFFC) != 0 )
      {
        v37.n64_u64[0] = 0;
        v39 = vdupq_n_s32(v25);
        v40 = a4;
        v41 = v36 & 0xFFFFFFFC;
        do
        {
          v42 = *v40++;
          v41 -= 4;
          v37.n64_u64[0] |= vmovn_s32(vceqq_s32(v42, v39)).n64_u64[0];
        }
        while ( v41 );
        v38 = v36 & 0x7FFFFFFC;
      }
      v43 = vext_s8(v37, 0, 4u).n64_u64[0] | v37.n64_u64[0];
      v44 = vdup_lane_s16((int16x4_t)v43, 1).n64_u8[0] | v43;
      if ( v36 != v38 )
      {
        do
        {
          v45 = a4->n128_i32[v38++];
          v44 |= v45 == v25;
        }
        while ( v38 < v6 );
      }
      if ( (v44 & 1) == 0 )
      {
LABEL_41:
        a4->n128_u32[v6] = v25;
        v6 = *a5 + 1;
        *a5 = v6;
      }
    }
    v8 = v9 == a3;
  }
}
