/*
 * func-name: _ZN14Network_buffer11append_vec3ERK7rglVec3RKiRKfS6_
 * func-address: 0xb5a1c
 * export-type: decompile
 * callers: 0xb3b28, 0xf4f58, 0xf53ec, 0x141624, 0x14b360, 0x14bbe4, 0x14bf2c, 0x14c0d0, 0x14c3c0, 0x14ce28, 0x151594, 0x228364
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_vec3(int a1, int a2, int *a3, float *a4, float *a5)
{
  int v7; // r2
  int v9; // r7
  int v11; // r0
  int v12; // r1
  int v13; // r2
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
  int v26; // r1
  int v27; // r7
  int v28; // r0
  int v29; // r6
  unsigned int v30; // s0
  unsigned int v31; // r12
  unsigned int v32; // r9
  unsigned int v33; // r5
  int v34; // r1
  int v35; // r0
  char v36; // r2
  char v37; // r6
  char v38; // r7
  char v39; // r3
  int v40; // r0
  int v41; // r2
  int v42; // r5
  int v43; // r3
  int v44; // r7
  unsigned int v45; // r6
  int v46; // r1
  int v47; // r0
  int v48; // r1
  int v49; // r6
  int v50; // r2
  int v51; // r3
  unsigned int v52; // r7
  int v53; // r6
  int result; // r0
  int *v55; // [sp+0h] [bp-28h]

  v7 = *a3;
  v9 = *(_DWORD *)(a1 + 1516);
  v11 = *(_DWORD *)(a1 + 4);
  v12 = 3 * v7 + v9;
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
    v7 = *a3;
  }
  if ( v7 == 32 )
  {
    v19 = *(_DWORD *)(a1 + 1520);
    v20 = *(_DWORD *)(a1 + 1512);
    v55 = a3;
    if ( (v19 & 7) != 0 )
    {
      v21 = 96;
      v22 = 0;
      do
      {
        v23 = v22 & 7;
        v24 = 8 - (v19 & 7);
        v25 = *(unsigned __int8 *)(a2 + (v22 >> 3));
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
      v35 = v20 + (v19 >> 3);
      v36 = *(_BYTE *)(a2 + 10);
      v37 = *(_BYTE *)(a2 + 9);
      v38 = *(_BYTE *)(a2 + 11);
      v39 = *(_BYTE *)(a2 + 8);
      *(_QWORD *)v35 = *(_QWORD *)a2;
      *(_BYTE *)(v35 + 9) = v37;
      *(_BYTE *)(v35 + 8) = v39;
      v35 += 8;
      *(_BYTE *)(v35 + 3) = v38;
      *(_BYTE *)(v35 + 2) = v36;
      *(_DWORD *)(a1 + 1520) += 96;
    }
  }
  else
  {
    v26 = *(_DWORD *)(a1 + 1520);
    v27 = *(_DWORD *)(a1 + 1512);
    v28 = v26 & 0x1F;
    v29 = v26 >> 5;
    v30 = (unsigned int)(float)((float)(*(float *)a2 - *a4) / *a5);
    v31 = (unsigned int)(float)((float)(*(float *)(a2 + 8) - *a4) / *a5);
    v32 = (unsigned int)(float)((float)(*(float *)(a2 + 4) - *a4) / *a5);
    if ( (v26 & 0x1F) != 0 )
    {
      v33 = 32 - v28;
      if ( v7 < 32 - v28 )
        v33 = v7;
      *(_DWORD *)(v27 + 4 * v29) = *(_DWORD *)(v27 + 4 * v29) & ~(*((_DWORD *)&basic_game + v33 + 7606) << v28)
                                 | (v30 << v28);
      if ( v33 < v7 )
      {
        v34 = *((_DWORD *)&basic_game + v7 - v33 + 7606);
        *(_DWORD *)(v27 + 4 * v29 + 4) = *(_DWORD *)(v27 + 4 * v29 + 4) & ~v34 | ((v30 & (v34 << v33)) >> v33);
      }
    }
    else
    {
      *(_DWORD *)(v27 + 4 * v29) = v30;
    }
    v40 = *(_DWORD *)(a1 + 1520) + v7;
    *(_DWORD *)(a1 + 1520) = v40;
    v41 = *a3;
    v42 = v40 & 0x1F;
    v43 = *(_DWORD *)(a1 + 1512);
    v44 = v40 >> 5;
    if ( (v40 & 0x1F) != 0 )
    {
      v45 = 32 - v42;
      if ( v41 < 32 - v42 )
        v45 = *a3;
      *(_DWORD *)(v43 + 4 * v44) = *(_DWORD *)(v43 + 4 * v44) & ~(*((_DWORD *)&basic_game + v45 + 7606) << v42)
                                 | (v32 << v42);
      if ( v45 < v41 )
      {
        v46 = *((_DWORD *)&basic_game + v41 - v45 + 7606);
        *(_DWORD *)(v43 + 4 * v44 + 4) = *(_DWORD *)(v43 + 4 * v44 + 4) & ~v46 | ((v32 & (v46 << v45)) >> v45);
      }
    }
    else
    {
      *(_DWORD *)(v43 + 4 * v44) = v32;
    }
    v47 = *(_DWORD *)(a1 + 1520) + v41;
    *(_DWORD *)(a1 + 1520) = v47;
    v48 = *a3;
    v49 = v47 & 0x1F;
    v50 = *(_DWORD *)(a1 + 1512);
    v51 = v47 >> 5;
    if ( (v47 & 0x1F) != 0 )
    {
      v52 = 32 - v49;
      if ( v48 < 32 - v49 )
        v52 = *a3;
      *(_DWORD *)(v50 + 4 * v51) = *(_DWORD *)(v50 + 4 * v51) & ~(*((_DWORD *)&basic_game + v52 + 7606) << v49)
                                 | (v31 << v49);
      if ( v52 < v48 )
      {
        v53 = *((_DWORD *)&basic_game + v48 - v52 + 7606);
        *(_DWORD *)(v50 + 4 * v51 + 4) = *(_DWORD *)(v50 + 4 * v51 + 4) & ~v53 | ((v31 & (v53 << v52)) >> v52);
      }
    }
    else
    {
      *(_DWORD *)(v50 + 4 * v51) = v31;
    }
    v55 = a3;
    *(_DWORD *)(a1 + 1520) += v48;
  }
  result = *(_DWORD *)(a1 + 1516) + 3 * *v55;
  *(_DWORD *)(a1 + 1516) = result;
  return result;
}
