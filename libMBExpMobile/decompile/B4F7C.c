/*
 * func-name: _ZN14Network_buffer11append_uintERKjRKiS3_
 * func-address: 0xb4f7c
 * export-type: decompile
 * callers: 0xb3b28, 0xceb48, 0xcf268, 0xf40c8, 0x1411b4, 0x1413f4, 0x1417e0, 0x148a94, 0x1495d0, 0x14ac10, 0x14ad40, 0x14af2c, 0x14b100, 0x14b360, 0x14c598, 0x14cae0, 0x14cbf8, 0x14cd10, 0x14ce28, 0x14d670, 0x14da28, 0x14db0c, 0x14dc08, 0x14dd2c, 0x14de60, 0x14dfbc, 0x14e0bc, 0x14e344, 0x14f01c, 0x14f200, 0x14f8a8, 0x14fcb4, 0x14ffb4, 0x150228, 0x1506ec, 0x150b80, 0x150c68, 0x150d64, 0x150e48, 0x150f40, 0x151064, 0x151198, 0x1512f4, 0x151680, 0x151880, 0x228364
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_uint(Network_buffer *this, const unsigned int *a2, int *a3, const int *a4)
{
  int v7; // r5
  int v9; // r0
  int v10; // r2
  int v11; // r1
  unsigned int v12; // r0
  void *v13; // r0
  void *v14; // r7
  size_t v15; // r2
  void *v16; // r0
  int v17; // r1
  int v18; // r5
  int v19; // r0
  unsigned int v20; // r8
  int v21; // r3
  unsigned int v22; // r7
  int v23; // r1
  int v24; // r6
  unsigned int v25; // r2
  int v26; // r1
  int v27; // r5
  int v28; // r2
  unsigned int v29; // r3
  int v30; // r6
  int result; // r0

  v7 = *((_DWORD *)this + 379);
  v9 = *((_DWORD *)this + 1);
  v10 = *a3 + v7;
  if ( v9 < v10 )
  {
    do
    {
      v11 = v9;
      v9 *= 2;
    }
    while ( v9 < v10 );
    *((_DWORD *)this + 1) = v9;
    v12 = -1;
    if ( v11 >> 2 >= 0 )
      v12 = v11 >> 2;
    v13 = (void *)operator new[](v12);
    v14 = v13;
    v15 = (v7 >> 3) + 1;
    if ( (v7 & 7) == 0 )
      v15 = v7 >> 3;
    qmemcpy(v13, *((const void **)this + 378), v15);
    v16 = (void *)*((_DWORD *)this + 377);
    if ( v16 )
    {
      operator delete(v16);
      *((_DWORD *)this + 377) = 0;
    }
    *((_DWORD *)this + 377) = v14;
    *((_DWORD *)this + 378) = v14;
  }
  if ( *a4 )
  {
    v17 = *((_DWORD *)this + 378);
    v18 = *((_DWORD *)this + 380) & 0x1F;
    v19 = *a3;
    v20 = *a2 - *a4;
    v21 = *((int *)this + 380) >> 5;
    if ( !v18 )
    {
      *(_DWORD *)(v17 + 4 * v21) = v20;
      goto LABEL_24;
    }
    v22 = 32 - v18;
    if ( v19 < 32 - v18 )
      v22 = *a3;
    *(_DWORD *)(v17 + 4 * v21) = *(_DWORD *)(v17 + 4 * v21) & ~(*((_DWORD *)&basic_game + v22 + 7606) << v18)
                               | (v20 << v18);
    if ( v22 < v19 )
    {
      v23 = v17 + 4 * v21;
      v24 = *((_DWORD *)&basic_game + v19 - v22 + 7606);
      v25 = *(_DWORD *)(v23 + 4) & ~v24 | ((v20 & (v24 << v22)) >> v22);
LABEL_21:
      *(_DWORD *)(v23 + 4) = v25;
    }
  }
  else
  {
    v26 = *((_DWORD *)this + 378);
    v19 = *a3;
    v27 = *((_DWORD *)this + 380) & 0x1F;
    v28 = *((int *)this + 380) >> 5;
    if ( !v27 )
    {
      *(_DWORD *)(v26 + 4 * v28) = *a2;
      goto LABEL_24;
    }
    v29 = 32 - v27;
    if ( v19 < 32 - v27 )
      v29 = *a3;
    *(_DWORD *)(v26 + 4 * v28) = *(_DWORD *)(v26 + 4 * v28) & ~(*((_DWORD *)&basic_game + v29 + 7606) << v27)
                               | (*a2 << v27);
    if ( v29 < v19 )
    {
      v23 = v26 + 4 * v28;
      v30 = *((_DWORD *)&basic_game + v19 - v29 + 7606);
      v25 = *(_DWORD *)(v23 + 4) & ~v30 | ((*a2 & (v30 << v29)) >> v29);
      goto LABEL_21;
    }
  }
LABEL_24:
  *((_DWORD *)this + 380) += v19;
  result = *((_DWORD *)this + 379) + *a3;
  *((_DWORD *)this + 379) = result;
  return result;
}
