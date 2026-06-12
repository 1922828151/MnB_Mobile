/*
 * func-name: _ZN14Network_buffer15append_vec3unitERK7rglVec3RKiRKfS6_
 * func-address: 0x14d01c
 * export-type: decompile
 * callers: 0x14ce28
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_vec3unit(int a1, int a2, int *a3, float *a4, float *a5)
{
  int v6; // r2
  int v8; // r7
  int v10; // r0
  int v11; // r1
  int v12; // r2
  unsigned int v13; // r0
  void *v14; // r0
  void *v15; // r5
  size_t v16; // r2
  void *v17; // r0
  int v18; // r3
  int v19; // r2
  int v20; // r12
  int v21; // r7
  char v22; // r4
  int v23; // r0
  unsigned int v24; // r1
  int v25; // r1
  int v26; // r3
  int v27; // r5
  int v28; // r7
  unsigned int v29; // s0
  unsigned int v30; // r9
  unsigned int v31; // r6
  int v32; // r5
  char v33; // r9
  char v34; // lr
  char v35; // r5
  char v36; // r0
  char v37; // r6
  char v38; // r7
  char v39; // r3
  _BYTE *v40; // r12
  int v41; // r1
  int v42; // r6
  int v43; // r3
  int v44; // r2
  int v45; // r0
  unsigned int v46; // r7
  int v47; // r1
  int v48; // r1
  int v49; // r3
  int v50; // r0
  int v51; // r7
  int result; // r0
  int v53; // [sp+4h] [bp-2Ch]

  v6 = *a3;
  v8 = *(_DWORD *)(a1 + 1516);
  v10 = *(_DWORD *)(a1 + 4);
  v11 = v8 + 2 * v6 + 1;
  if ( v10 < v11 )
  {
    do
    {
      v12 = v10;
      v10 *= 2;
    }
    while ( v10 < v11 );
    *(_DWORD *)(a1 + 4) = v10;
    v13 = -1;
    if ( v12 >> 2 >= 0 )
      v13 = v12 >> 2;
    v14 = (void *)operator new[](v13);
    v15 = v14;
    v16 = (v8 >> 3) + 1;
    if ( (v8 & 7) == 0 )
      v16 = v8 >> 3;
    qmemcpy(v14, *(const void **)(a1 + 1512), v16);
    v17 = *(void **)(a1 + 1508);
    if ( v17 )
    {
      operator delete(v17);
      *(_DWORD *)(a1 + 1508) = 0;
    }
    *(_DWORD *)(a1 + 1508) = v15;
    *(_DWORD *)(a1 + 1512) = v15;
    v6 = *a3;
  }
  v18 = 0;
  v53 = *(float *)(a2 + 8) < 0.0;
  if ( v6 == 32 )
  {
    v19 = *(_DWORD *)(a1 + 1520);
    v20 = *(_DWORD *)(a1 + 1512);
    if ( (v19 & 7) != 0 )
    {
      v21 = 64;
      do
      {
        v22 = v18 & 7;
        v23 = 8 - (v19 & 7);
        if ( v21 < v23 )
          v23 = v21;
        if ( v23 > 8 - (v18 & 7u) )
          v23 = 8 - (v18 & 7);
        v21 -= v23;
        v24 = *(unsigned __int8 *)(a2 + (v18 >> 3));
        v18 += v23;
        *(_BYTE *)(v20 + (v19 >> 3)) = *(_BYTE *)(v20 + (v19 >> 3))
                                     & ~((unsigned __int8)*((_DWORD *)&basic_game + v23 + 7606) << (v19 & 7))
                                     | ((v24 & (*((_DWORD *)&basic_game + v23 + 7606) << v22)) >> v22 << (v19 & 7));
        v19 = v23 + *(_DWORD *)(a1 + 1520);
        *(_DWORD *)(a1 + 1520) = v19;
      }
      while ( v21 > 0 );
    }
    else
    {
      v33 = *(_BYTE *)(a2 + 2);
      v34 = *(_BYTE *)(a2 + 4);
      v35 = *(_BYTE *)(a2 + 3);
      v36 = *(_BYTE *)(a2 + 1);
      v37 = *(_BYTE *)(a2 + 5);
      v38 = *(_BYTE *)(a2 + 6);
      v39 = *(_BYTE *)(a2 + 7);
      *(_BYTE *)(v20 + (v19 >> 3)) = *(_BYTE *)a2;
      v40 = (_BYTE *)(v20 + (v19 >> 3));
      v40[5] = v37;
      v40[3] = v35;
      v40[2] = v33;
      v40[1] = v36;
      v40[4] = v34;
      v40 += 4;
      v40[3] = v39;
      v40[2] = v38;
      v19 = *(_DWORD *)(a1 + 1520) + 64;
      *(_DWORD *)(a1 + 1520) = v19;
    }
  }
  else
  {
    v25 = *(_DWORD *)(a1 + 1520);
    v26 = *(_DWORD *)(a1 + 1512);
    v27 = v25 & 0x1F;
    v28 = v25 >> 5;
    v29 = (unsigned int)(float)((float)(*(float *)a2 - *a4) / *a5);
    v30 = (unsigned int)(float)((float)(*(float *)(a2 + 4) - *a4) / *a5);
    if ( (v25 & 0x1F) != 0 )
    {
      v31 = 32 - v27;
      if ( v6 < 32 - v27 )
        v31 = v6;
      *(_DWORD *)(v26 + 4 * v28) = *(_DWORD *)(v26 + 4 * v28) & ~(*((_DWORD *)&basic_game + v31 + 7606) << v27)
                                 | (v29 << v27);
      if ( v31 < v6 )
      {
        v32 = *((_DWORD *)&basic_game + v6 - v31 + 7606);
        *(_DWORD *)(v26 + 4 * v28 + 4) = *(_DWORD *)(v26 + 4 * v28 + 4) & ~v32 | ((v29 & (v32 << v31)) >> v31);
      }
    }
    else
    {
      *(_DWORD *)(v26 + 4 * v28) = v29;
    }
    v41 = *(_DWORD *)(a1 + 1520) + v6;
    *(_DWORD *)(a1 + 1520) = v41;
    v42 = v41 & 0x1F;
    v43 = v41 >> 5;
    v44 = *a3;
    v45 = *(_DWORD *)(a1 + 1512);
    if ( (v41 & 0x1F) != 0 )
    {
      v46 = 32 - v42;
      if ( v44 < 32 - v42 )
        v46 = *a3;
      *(_DWORD *)(v45 + 4 * v43) = *(_DWORD *)(v45 + 4 * v43) & ~(*((_DWORD *)&basic_game + v46 + 7606) << v42)
                                 | (v30 << v42);
      if ( v46 < v44 )
      {
        v47 = *((_DWORD *)&basic_game + v44 - v46 + 7606);
        *(_DWORD *)(v45 + 4 * v43 + 4) = *(_DWORD *)(v45 + 4 * v43 + 4) & ~v47 | ((v30 & (v47 << v46)) >> v46);
      }
    }
    else
    {
      *(_DWORD *)(v45 + 4 * v43) = v30;
    }
    v19 = *(_DWORD *)(a1 + 1520) + v44;
    *(_DWORD *)(a1 + 1520) = v19;
  }
  v48 = *(_DWORD *)(a1 + 1512);
  v49 = v19 & 0x1F;
  v50 = v19 >> 5;
  if ( (v19 & 0x1F) != 0 )
  {
    v51 = 32 - v49;
    if ( v49 != 31 && v49 != 32 )
      v51 = 1;
    *(_DWORD *)(v48 + 4 * v50) = *(_DWORD *)(v48 + 4 * v50) & ~(*((_DWORD *)&basic_game + v51 + 7606) << v49)
                               | (v53 << v49);
    if ( !v51 )
      *(_DWORD *)(v48 + 4 * v50 + 4) = dword_7B8FE4 & v53 | *(_DWORD *)(v48 + 4 * v50 + 4) & ~dword_7B8FE4;
  }
  else
  {
    *(_DWORD *)(v48 + 4 * v50) = v53;
  }
  ++*(_DWORD *)(a1 + 1520);
  result = ((2 * *a3) | 1) + *(_DWORD *)(a1 + 1516);
  *(_DWORD *)(a1 + 1516) = result;
  return result;
}
