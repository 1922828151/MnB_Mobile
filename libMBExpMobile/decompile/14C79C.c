/*
 * func-name: _ZN14Network_buffer11append_vec2ERK7rglVec2RKiRKfS6_
 * func-address: 0x14c79c
 * export-type: decompile
 * callers: 0x14c6a8
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_vec2(int a1, float *a2, int *a3, float *a4, float *a5)
{
  int v8; // r1
  int v9; // r7
  int v11; // r0
  int v12; // r2
  int v13; // r1
  unsigned int v14; // r0
  void *v15; // r0
  void *v16; // r5
  size_t v17; // r2
  void *v18; // r0
  int v19; // r1
  int v20; // r9
  int v21; // r2
  int v22; // r3
  char v23; // r4
  int v24; // r5
  unsigned int v25; // r8
  int v26; // r3
  int v27; // r0
  int v28; // r5
  int v29; // r7
  unsigned int v30; // lr
  unsigned int v31; // r2
  unsigned int v32; // r6
  int v33; // r5
  char v34; // lr
  char v35; // r12
  char v36; // r5
  char v37; // r2
  char v38; // r6
  char v39; // r7
  char v40; // r3
  _BYTE *v41; // r9
  int v42; // r0
  int v43; // r1
  int v44; // r6
  int v45; // r2
  int v46; // r3
  unsigned int v47; // r7
  int v48; // r6
  int result; // r0
  int *v50; // [sp+0h] [bp-28h]

  v8 = *a3;
  v9 = *(_DWORD *)(a1 + 1516);
  v11 = *(_DWORD *)(a1 + 4);
  v12 = v9 + 2 * *a3;
  if ( v11 < v12 )
  {
    do
    {
      v13 = v11;
      v11 *= 2;
    }
    while ( v11 < v12 );
    *(_DWORD *)(a1 + 4) = v11;
    v14 = -1;
    if ( v13 >> 2 >= 0 )
      v14 = v13 >> 2;
    v15 = (void *)operator new[](v14);
    v16 = v15;
    v17 = (v9 >> 3) + 1;
    if ( (v9 & 7) == 0 )
      v17 = v9 >> 3;
    qmemcpy(v15, *(const void **)(a1 + 1512), v17);
    v18 = *(void **)(a1 + 1508);
    if ( v18 )
    {
      operator delete(v18);
      *(_DWORD *)(a1 + 1508) = 0;
    }
    *(_DWORD *)(a1 + 1508) = v16;
    *(_DWORD *)(a1 + 1512) = v16;
    v8 = *a3;
  }
  if ( v8 == 32 )
  {
    v19 = *(_DWORD *)(a1 + 1520);
    v20 = *(_DWORD *)(a1 + 1512);
    v50 = a3;
    if ( (v19 & 7) != 0 )
    {
      v21 = 64;
      v22 = 0;
      do
      {
        v23 = v22 & 7;
        v24 = 8 - (v19 & 7);
        v25 = *((unsigned __int8 *)a2 + (v22 >> 3));
        if ( v21 < v24 )
          v24 = v21;
        if ( v24 > 8 - (v22 & 7u) )
          v24 = 8 - (v22 & 7);
        v21 -= v24;
        v22 += v24;
        *(_BYTE *)(v20 + (v19 >> 3)) = *(_BYTE *)(v20 + (v19 >> 3))
                                     & ~((unsigned __int8)*((_DWORD *)&basic_game + v24 + 7606) << (v19 & 7))
                                     | ((unsigned __int8)((v25 & (*((_DWORD *)&basic_game + v24 + 7606) << v23)) >> v23) << (v19 & 7));
        v19 = v24 + *(_DWORD *)(a1 + 1520);
        *(_DWORD *)(a1 + 1520) = v19;
      }
      while ( v21 > 0 );
    }
    else
    {
      v34 = *((_BYTE *)a2 + 2);
      v35 = *((_BYTE *)a2 + 4);
      v36 = *((_BYTE *)a2 + 3);
      v37 = *((_BYTE *)a2 + 1);
      v38 = *((_BYTE *)a2 + 5);
      v39 = *((_BYTE *)a2 + 6);
      v40 = *((_BYTE *)a2 + 7);
      *(_BYTE *)(v20 + (v19 >> 3)) = *(_BYTE *)a2;
      v41 = (_BYTE *)(v20 + (v19 >> 3));
      v41[5] = v38;
      v41[3] = v36;
      v41[2] = v34;
      v41[1] = v37;
      v41[4] = v35;
      v41 += 4;
      v41[3] = v40;
      v41[2] = v39;
      *(_DWORD *)(a1 + 1520) += 64;
    }
  }
  else
  {
    v26 = *(_DWORD *)(a1 + 1512);
    v27 = *(_DWORD *)(a1 + 1520);
    v28 = v27 & 0x1F;
    v29 = v27 >> 5;
    v30 = (unsigned int)(float)((float)(a2[1] - *a4) / *a5);
    v31 = (unsigned int)(float)((float)(*a2 - *a4) / *a5);
    if ( (v27 & 0x1F) != 0 )
    {
      v32 = 32 - v28;
      if ( v8 < 32 - v28 )
        v32 = v8;
      *(_DWORD *)(v26 + 4 * v29) = *(_DWORD *)(v26 + 4 * v29) & ~(*((_DWORD *)&basic_game + v32 + 7606) << v28)
                                 | (v31 << v28);
      if ( v32 < v8 )
      {
        v33 = *((_DWORD *)&basic_game + v8 - v32 + 7606);
        *(_DWORD *)(v26 + 4 * v29 + 4) = *(_DWORD *)(v26 + 4 * v29 + 4) & ~v33 | ((v31 & (v33 << v32)) >> v32);
      }
    }
    else
    {
      *(_DWORD *)(v26 + 4 * v29) = v31;
    }
    v42 = *(_DWORD *)(a1 + 1520) + v8;
    *(_DWORD *)(a1 + 1520) = v42;
    v43 = *a3;
    v44 = v42 & 0x1F;
    v45 = *(_DWORD *)(a1 + 1512);
    v46 = v42 >> 5;
    if ( (v42 & 0x1F) != 0 )
    {
      v47 = 32 - v44;
      if ( v43 < 32 - v44 )
        v47 = *a3;
      *(_DWORD *)(v45 + 4 * v46) = *(_DWORD *)(v45 + 4 * v46) & ~(*((_DWORD *)&basic_game + v47 + 7606) << v44)
                                 | (v30 << v44);
      if ( v47 < v43 )
      {
        v48 = *((_DWORD *)&basic_game + v43 - v47 + 7606);
        *(_DWORD *)(v45 + 4 * v46 + 4) = *(_DWORD *)(v45 + 4 * v46 + 4) & ~v48 | ((v30 & (v48 << v47)) >> v47);
      }
    }
    else
    {
      *(_DWORD *)(v45 + 4 * v46) = v30;
    }
    v50 = a3;
    *(_DWORD *)(a1 + 1520) += v43;
  }
  result = *(_DWORD *)(a1 + 1516) + 2 * *v50;
  *(_DWORD *)(a1 + 1516) = result;
  return result;
}
