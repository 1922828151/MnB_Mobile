/*
 * func-name: _ZN14Network_buffer12append_floatERKfRKiS1_S1_
 * func-address: 0xb5df8
 * export-type: decompile
 * callers: 0xb3b28, 0xf4f58, 0xf53ec, 0x148a94, 0x1495d0, 0x14bbe4, 0x14bf2c, 0x14c0d0, 0x14c274, 0x14ce28, 0x14d74c, 0x14f200, 0x14f568, 0x14f8a8, 0x228364, 0x22d038
 * callees: 0x513d0, 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_float(
        Network_buffer *this,
        const float *a2,
        int *a3,
        const float *a4,
        const float *a5)
{
  int v7; // r7
  int v9; // r5
  int v11; // r0
  int v12; // r1
  int v13; // r2
  unsigned int v14; // r0
  void *v15; // r0
  void *v16; // r5
  size_t v17; // r2
  void *v18; // r0
  int v19; // r0
  int v20; // r7
  int v21; // r1
  unsigned int v22; // r2
  int v23; // r7
  float v24; // s16
  float v25; // r0
  int v26; // r1
  float v27; // s0
  int v28; // r0
  int v29; // r6
  int v30; // r2
  unsigned int v31; // r3
  int v32; // r7
  int v33; // r0
  int result; // r0

  v7 = *((_DWORD *)this + 379);
  v9 = *a3;
  v11 = *((_DWORD *)this + 1);
  v12 = *a3 + v7;
  if ( v11 < v12 )
  {
    do
    {
      v13 = v11;
      v11 *= 2;
    }
    while ( v11 < v12 );
    *((_DWORD *)this + 1) = v11;
    v14 = -1;
    if ( v13 >> 2 >= 0 )
      v14 = v13 >> 2;
    v15 = (void *)operator new[](v14);
    v16 = v15;
    v17 = (v7 >> 3) + 1;
    if ( (v7 & 7) == 0 )
      v17 = v7 >> 3;
    qmemcpy(v15, *((const void **)this + 378), v17);
    v18 = (void *)*((_DWORD *)this + 377);
    if ( v18 )
    {
      operator delete(v18);
      *((_DWORD *)this + 377) = 0;
    }
    *((_DWORD *)this + 377) = v16;
    *((_DWORD *)this + 378) = v16;
    v9 = *a3;
  }
  if ( v9 == 32 )
  {
    v19 = *((_DWORD *)this + 378);
    v20 = *((_DWORD *)this + 380) & 0x1F;
    v21 = *((int *)this + 380) >> 5;
    if ( v20 )
    {
      v22 = 32 - v20;
      if ( (unsigned int)(32 - v20) > 0x20 )
        v22 = 32;
      *(_DWORD *)(v19 + 4 * v21) = *(_DWORD *)(v19 + 4 * v21) & ~(*((_DWORD *)&basic_game + v22 + 7606) << v20)
                                 | (*(_DWORD *)a2 << v20);
      if ( v22 <= 0x1F )
      {
        v23 = *((_DWORD *)&basic_game + 32 - v22 + 7606);
        *(_DWORD *)(v19 + 4 * v21 + 4) = *(_DWORD *)(v19 + 4 * v21 + 4) & ~v23
                                       | ((*(_DWORD *)a2 & (unsigned int)(v23 << v22)) >> v22);
      }
    }
    else
    {
      *(float *)(v19 + 4 * v21) = *a2;
    }
    v33 = *((_DWORD *)this + 380) + 32;
  }
  else
  {
    v24 = (float)(*a2 - *a4) / *a5;
    v25 = floorf(v24);
    v26 = *((_DWORD *)this + 378);
    v27 = v24 - v25;
    v28 = (int)v25;
    if ( v27 > 0.5 )
      ++v28;
    v29 = *((_DWORD *)this + 380) & 0x1F;
    v30 = *((int *)this + 380) >> 5;
    if ( v29 )
    {
      v31 = 32 - v29;
      if ( v9 < 32 - v29 )
        v31 = v9;
      *(_DWORD *)(v26 + 4 * v30) = *(_DWORD *)(v26 + 4 * v30) & ~(*((_DWORD *)&basic_game + v31 + 7606) << v29)
                                 | (v28 << v29);
      if ( v31 < v9 )
      {
        v32 = *((_DWORD *)&basic_game + v9 - v31 + 7606);
        *(_DWORD *)(v26 + 4 * v30 + 4) = *(_DWORD *)(v26 + 4 * v30 + 4) & ~v32
                                       | ((v28 & (unsigned int)(v32 << v31)) >> v31);
      }
    }
    else
    {
      *(_DWORD *)(v26 + 4 * v30) = v28;
    }
    v33 = *((_DWORD *)this + 380) + v9;
  }
  *((_DWORD *)this + 380) = v33;
  result = *((_DWORD *)this + 379) + *a3;
  *((_DWORD *)this + 379) = result;
  return result;
}
