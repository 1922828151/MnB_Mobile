/*
 * func-name: _ZNSt6vectorIPN9__gnu_cxx15_Hashtable_nodeISt4pairIKi14rglSymbol_dataEEESaIS7_EE14_M_fill_insertENS0_17__normal_iteratorIPS7_S9_EEjRKS7_
 * func-address: 0x26561c
 * export-type: decompile
 * callers: 0x265518
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

unsigned int __fastcall std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const,rglSymbol_data>> *,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const,rglSymbol_data>> *>>::_M_fill_insert(
        unsigned int result,
        int32x4_t *a2,
        unsigned int a3,
        unsigned int *a4)
{
  int32x4_t *v6; // r4
  unsigned int v7; // r7
  int32x4_t *v8; // r6
  _BYTE *v9; // r10
  int v10; // r0
  unsigned int v11; // r0
  unsigned int v12; // r1
  unsigned int v13; // r11
  unsigned int v14; // r5
  __int64 v15; // r0
  char *v16; // r7
  int v17; // r1
  int v18; // r2
  unsigned int v19; // r0
  int v20; // r12
  int v21; // r10
  unsigned int v22; // r5
  unsigned int v23; // r9
  char *v24; // r9
  int v25; // r0
  unsigned int v26; // r7
  unsigned int v27; // r1
  int32x4_t v28; // q8
  int32x4_t *v29; // r3
  unsigned int v30; // r2
  unsigned int v31; // r0
  int v32; // r2
  unsigned int v33; // r12
  int v34; // r3
  unsigned int *v35; // r1
  unsigned int v36; // lr
  int v37; // r3
  int32x4_t v38; // q8
  int32x4_t *v39; // r7
  void *v40; // r0
  unsigned int v41; // r1
  int32x4_t *v42; // r2
  int32x4_t v43; // q8
  unsigned int v44; // r3
  int32x4_t *v45; // r3
  int32x4_t v46; // q8
  unsigned int v47; // r2
  unsigned int *v48; // r2
  unsigned int v49; // r6
  signed int v50; // r2
  int v51; // r11
  unsigned int v52; // [sp+0h] [bp-28h]

  v6 = a2;
  v7 = result;
  if ( a3 )
  {
    v8 = *(int32x4_t **)(result + 4);
    if ( (*(_DWORD *)(result + 8) - (int)v8) >> 2 >= a3 )
    {
      v21 = (char *)v8 - (char *)a2;
      v22 = *a4;
      v23 = ((char *)v8 - (char *)a2) >> 2;
      if ( v23 <= a3 )
      {
        v31 = a3 - v23;
        if ( v23 != a3 )
        {
          v32 = v31 & 3;
          v33 = 0;
          v34 = a3 - v23;
          v35 = *(unsigned int **)(v7 + 4);
          if ( v32 != v31 )
          {
            v33 = v31 - v32;
            v36 = v7;
            v37 = a3 - v23 - ((a3 - v23) & 3);
            v35 = (unsigned int *)v8 + v31 - v32;
            v38 = vdupq_n_s32(v22);
            v39 = *(int32x4_t **)(v7 + 4);
            do
            {
              *v39++ = v38;
              v37 -= 4;
            }
            while ( v37 );
            v34 = v31 & 3;
            v7 = v36;
          }
          if ( v33 != v31 )
          {
            do
            {
              *v35++ = v22;
              --v34;
            }
            while ( v34 );
          }
        }
        v40 = (void *)(*(_DWORD *)(v7 + 4) + 4 * v31);
        *(_DWORD *)(v7 + 4) = v40;
        if ( v8 != v6 )
        {
          memmove(v40, v6, (char *)v8 - (char *)v6);
          v40 = *(void **)(v7 + 4);
        }
        result = (unsigned int)v40 + 4 * v23;
        *(_DWORD *)(v7 + 4) = result;
        if ( v6 != v8 )
        {
          result = ((unsigned int)(v21 - 4) >> 2) + 1;
          v41 = result & 0xFFFFFFFC;
          if ( (result & 0xFFFFFFFC) != 0 )
          {
            v42 = (int32x4_t *)((char *)v6 + 4 * v41);
            v43 = vdupq_n_s32(v22);
            v44 = (((unsigned int)(v21 - 4) >> 2) + 1) & 0xFFFFFFFC;
            do
            {
              *v6++ = v43;
              v44 -= 4;
            }
            while ( v44 );
            v6 = v42;
          }
          else
          {
            v41 = 0;
          }
          if ( result != v41 )
          {
            do
            {
              v6->n128_u32[0] = v22;
              v6 = (int32x4_t *)((char *)v6 + 4);
            }
            while ( v8 != v6 );
          }
        }
      }
      else
      {
        v24 = (char *)v8 - 4 * a3;
        v25 = *(_DWORD *)(result + 4);
        if ( 4 * a3 )
        {
          memmove(*(void **)(v7 + 4), (char *)v8 - 4 * a3, 4 * a3);
          v25 = *(_DWORD *)(v7 + 4);
        }
        *(_DWORD *)(v7 + 4) = v25 + 4 * a3;
        if ( (v24 - (char *)v6) >> 2 )
          memmove((char *)v8 - 4 * ((v24 - (char *)v6) >> 2), v6, v24 - (char *)v6);
        v26 = ((4 * a3 - 4) >> 2) + 1;
        v27 = v26 & 0xFFFFFFFC;
        if ( (v26 & 0xFFFFFFFC) != 0 )
        {
          result = (unsigned int)v6 + 4 * v27;
          v28 = vdupq_n_s32(v22);
          v29 = v6;
          v30 = v26 & 0xFFFFFFFC;
          do
          {
            *v29++ = v28;
            v30 -= 4;
          }
          while ( v30 );
        }
        else
        {
          v27 = 0;
          result = (unsigned int)v6;
        }
        if ( v26 != v27 )
        {
          do
          {
            *(_DWORD *)result = v22;
            result += 4;
          }
          while ( (int32x4_t *)((char *)v6 + 4 * a3) != (int32x4_t *)result );
        }
      }
    }
    else
    {
      v9 = *(_BYTE **)result;
      v10 = (int)v8 - *(_DWORD *)result;
      if ( 0x3FFFFFFF - (v10 >> 2) < a3 )
        sub_389350("vector::_M_fill_insert");
      v11 = v10 >> 2;
      v12 = v11;
      v13 = 0;
      if ( v11 < a3 )
        v12 = a3;
      v14 = v11 + v12;
      v15 = (v11 + v12 < v11) | 0x100000000LL;
      v52 = v7;
      if ( !(v14 >> 30) )
        HIDWORD(v15) = v14 >> 30;
      if ( v15 )
        v14 = 0x3FFFFFFF;
      v16 = 0;
      if ( v14 )
      {
        if ( v14 >= 0x40000000 )
          sub_3890B0();
        v16 = (char *)operator new(4 * v14);
      }
      v17 = a3 & 3;
      v18 = ((char *)v6 - v9) >> 2;
      v19 = *a4;
      if ( v17 == a3 )
      {
        v17 = a3;
        v20 = ((char *)v6 - v9) >> 2;
      }
      else
      {
        v13 = a3 - v17;
        v45 = (int32x4_t *)&v16[4 * v18];
        v20 = v18 + a3 - v17;
        v46 = vdupq_n_s32(v19);
        v47 = a3 - (a3 & 3);
        do
        {
          *v45 = v46;
          v47 -= 4;
          ++v45;
        }
        while ( v47 );
      }
      if ( v13 != a3 )
      {
        v48 = (unsigned int *)&v16[4 * v20];
        do
        {
          *v48++ = v19;
          --v17;
        }
        while ( v17 );
        v9 = *(_BYTE **)v52;
      }
      if ( ((char *)v6 - v9) >> 2 )
        memmove(v16, v9, (char *)v6 - v9);
      v49 = (((char *)v6 - v9) >> 2) + a3;
      v50 = *(_DWORD *)(v52 + 4) - (_DWORD)v6;
      v51 = v50 >> 2;
      if ( v50 >> 2 )
        memmove(&v16[4 * v49], v6, v50);
      if ( v9 )
        operator delete(v9);
      result = (unsigned int)&v16[4 * v14];
      *(_DWORD *)v52 = v16;
      *(_DWORD *)(v52 + 4) = &v16[4 * v51 + 4 * v49];
      *(_DWORD *)(v52 + 8) = result;
    }
  }
  return result;
}
