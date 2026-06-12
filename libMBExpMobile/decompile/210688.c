/*
 * func-name: _ZNK9rglString9subdivideERKcRi
 * func-address: 0x210688
 * export-type: decompile
 * callers: 0x1426f0, 0x143870, 0x1446b0, 0x25ee30, 0x28c008, 0x33009c
 * callees: 0x51058, 0x512bc, 0x51b44, 0x51dfc, 0x210340, 0x352714
 */

_DWORD *__fastcall rglString::subdivide(rglString *this, const char *a2, int *a3)
{
  uint8x8_t v3; // d19
  rglString *v4; // r10
  int v5; // r5
  int v6; // r9
  int v7; // r12
  int v8; // r4
  unsigned int v9; // r8
  signed int v10; // r7
  int8x16_t v11; // q8
  unsigned __int64 v12; // d18
  int64x2_t v13; // q10
  int v14; // r5
  unsigned __int8 *v15; // r3
  int v16; // r6
  int32x4_t v17; // q8
  unsigned __int32 v18; // r5
  int v19; // r0
  __int64 v20; // kr00_8
  unsigned int v21; // r0
  _DWORD *v22; // r0
  int v23; // r3
  _DWORD *v24; // r7
  _DWORD *v25; // r7
  int v26; // r4
  int v27; // r0
  int v28; // r1
  size_t v29; // r6
  _DWORD *v30; // r4
  unsigned int v31; // r1
  unsigned int v32; // r1
  _DWORD *v33; // r8
  rglString *v34; // r7
  size_t v35; // r10
  _BYTE *v36; // r9
  _DWORD *v37; // r0
  _DWORD *v38; // r1
  int v39; // r1
  size_t v40; // r10
  _DWORD *v41; // r11
  unsigned int v42; // r1
  unsigned int v43; // r1
  size_t v44; // r6
  _BYTE *v45; // r5
  _DWORD *v46; // r0
  _DWORD *v47; // r1
  int v48; // r1
  int *v51; // [sp+Ch] [bp-15Ch]
  int v52; // [sp+10h] [bp-158h]
  int v53; // [sp+18h] [bp-150h] BYREF
  void *v54; // [sp+1Ch] [bp-14Ch]
  size_t v55; // [sp+24h] [bp-144h]
  int v56; // [sp+28h] [bp-140h] BYREF
  int v57; // [sp+A8h] [bp-C0h] BYREF
  void *ptr; // [sp+ACh] [bp-BCh]
  size_t v59; // [sp+B4h] [bp-B4h]
  int v60; // [sp+B8h] [bp-B0h] BYREF
  int v61; // [sp+138h] [bp-30h] BYREF
  int v62; // [sp+13Ch] [bp-2Ch] BYREF

  v4 = this;
  v5 = 1;
  v6 = *((_DWORD *)this + 3);
  v51 = (int *)((char *)this + 12);
  if ( v6 >= 1 )
  {
    v7 = *((_DWORD *)this + 3);
    if ( v6 <= 1 )
      v7 = 1;
    v8 = *((_DWORD *)this + 1);
    v9 = *(unsigned __int8 *)a2;
    v10 = v7 & 0xFFFFFFFC;
    if ( (v7 & 0xFFFFFFFC) != 0 )
    {
      v11 = 0u;
      v12 = vdup_n_s16(v9).n64_u64[0] & 0xFF00FF00FF00FFLL;
      v13.n128_u64[0] = 0x100000001LL;
      v13.n128_u64[1] = 0x100000001LL;
      v14 = 0;
      do
      {
        v15 = (unsigned __int8 *)(v8 + v14);
        v16 = *(unsigned __int8 *)(v8 + v14);
        v14 += 4;
        v3.n64_u32[0] = v16 | (v15[1] << 8) | ((v15[2] | (v15[3] << 8)) << 16);
        v3.n64_u64[0] = vceq_s16((int16x4_t)vmovl_u8(v3).n128_u64[0], (int16x4_t)v12).n64_u64[0];
        v11 = vaddq_s32(vandq_s64(vmovl_s16(v3), v13), v11);
      }
      while ( v10 != v14 );
    }
    else
    {
      v10 = 0;
      v11 = 0u;
    }
    v17 = vaddq_s32(v11, vextq_s8(v11, v11, 8u));
    v18 = vaddq_s32(v17, vdupq_lane_s32((int32x2_t)v17.n128_u64[0], 1)).n128_u32[0];
    if ( v7 != v10 )
    {
      do
      {
        v19 = *(unsigned __int8 *)(v8 + v10++);
        if ( v19 == v9 )
          ++v18;
      }
      while ( v10 < v6 );
    }
    v5 = v18 + 1;
  }
  *a3 = v5;
  v20 = 144LL * (unsigned int)v5;
  v21 = v20 + 8;
  if ( HIDWORD(v20) != 0 || (int)v20 + 8 < (unsigned int)v20 )
    v21 = -1;
  v22 = (_DWORD *)operator new[](v21);
  *v22 = 144;
  v22[1] = v5;
  if ( v5 )
  {
    v23 = 0;
    do
    {
      v24 = &v22[v23];
      v23 += 36;
      v24[3] = v24 + 6;
      v24[4] = 128;
      v24[5] = 0;
      *((_BYTE *)v24 + 24) = 0;
      v24[2] = 0;
    }
    while ( 36 * v5 != v23 );
  }
  v25 = v22 + 2;
  v26 = 0;
  v62 = 0;
  v61 = 0;
  v27 = *v51;
  if ( *v51 >= 1 )
  {
    v26 = 0;
    v28 = 0;
    do
    {
      if ( *(unsigned __int8 *)(*((_DWORD *)v4 + 1) + v28) == *(unsigned __int8 *)a2 )
      {
        rglString::get_substring((rglString *)&v57, (const int *)v4, &v62, &v61);
        v29 = v59;
        if ( v59 )
        {
          v52 = v26;
          v30 = &v25[36 * v26];
          v31 = v30[2];
          if ( v31 >= v59 + 1 )
          {
            v36 = (_BYTE *)v30[1];
          }
          else
          {
            v32 = v31 + 128;
            v33 = v25;
            v34 = v4;
            if ( (unsigned int)(float)((float)(int)v30[2] + (float)(int)v30[2]) > v32 )
              v32 = (unsigned int)(float)((float)(int)v30[2] + (float)(int)v30[2]);
            if ( v32 <= v59 + 1 )
              v32 = v59 + 1;
            v35 = (-v32 & 7) + v32;
            v36 = malloc(v35);
            v37 = (_DWORD *)v30[1];
            if ( v37 != v30 + 4 )
              free(v37);
            v30[1] = v36;
            v30[2] = v35;
            v4 = v34;
            v25 = v33;
            v30[3] = 0;
            *v36 = 0;
          }
          qmemcpy(v36, ptr, v29);
          v26 = v52;
        }
        v38 = &v25[36 * v26];
        v38[3] = v29;
        v39 = v38[1];
        if ( v39 )
          *(_BYTE *)(v39 + v29) = 0;
        v25[36 * v26] = v57;
        if ( ptr != &v60 )
          free(ptr);
        v28 = v61;
        ++v26;
        v62 = v61 + 1;
        v27 = *v51;
      }
      v61 = ++v28;
    }
    while ( v28 < v27 );
  }
  rglString::get_substring((rglString *)&v53, (const int *)v4, &v62, v51);
  v40 = v55;
  if ( v55 )
  {
    v41 = &v25[36 * v26];
    v42 = v41[2];
    if ( v42 >= v55 + 1 )
    {
      v45 = (_BYTE *)v41[1];
    }
    else
    {
      v43 = v42 + 128;
      if ( (unsigned int)(float)((float)(int)v41[2] + (float)(int)v41[2]) > v43 )
        v43 = (unsigned int)(float)((float)(int)v41[2] + (float)(int)v41[2]);
      if ( v43 <= v55 + 1 )
        v43 = v55 + 1;
      v44 = (-v43 & 7) + v43;
      v45 = malloc(v44);
      v46 = (_DWORD *)v41[1];
      if ( v46 != v41 + 4 )
        free(v46);
      v41[1] = v45;
      v41[2] = v44;
      v41[3] = 0;
      *v45 = 0;
    }
    qmemcpy(v45, v54, v40);
  }
  v47 = &v25[36 * v26];
  v47[3] = v40;
  v48 = v47[1];
  if ( v48 )
    *(_BYTE *)(v48 + v40) = 0;
  v25[36 * v26] = v53;
  if ( v54 != &v56 )
    free(v54);
  return v25;
}
