/*
 * func-name: _ZN14Network_buffer13append_uint16ERKtRKiS3_
 * func-address: 0xb5184
 * export-type: decompile
 * callers: 0xb3b28, 0xce6ac, 0xceb48, 0xced58, 0xcf268, 0x1411b4, 0x1416a4, 0x1446b0, 0x148a94, 0x14922c, 0x1495d0, 0x14fcb4, 0x14ffb4, 0x150324, 0x150458, 0x150600, 0x1506ec, 0x151770, 0x2285c8, 0x22d038
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_uint16(Network_buffer *this, const unsigned __int16 *a2, int *a3, const int *a4)
{
  int v7; // r7
  int v9; // r0
  int v10; // r2
  int v11; // r1
  unsigned int v12; // r0
  void *v13; // r0
  void *v14; // r6
  size_t v15; // r2
  void *v16; // r0
  int v17; // r9
  int v18; // r8
  int v19; // r2
  int v20; // r0
  int v21; // r5
  int v22; // r3
  unsigned int v23; // r7
  int v24; // r6
  int v25; // r2
  int v26; // r1
  int v27; // r5
  int v28; // r3
  unsigned int v29; // r7
  int v30; // r6
  int v31; // r0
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
  v17 = *a2;
  if ( *a4 )
  {
    v18 = v17 - *a4;
    v19 = *((_DWORD *)this + 378);
    v20 = *a3;
    v21 = *((_DWORD *)this + 380) & 0x1F;
    v22 = *((int *)this + 380) >> 5;
    if ( v21 )
    {
      v23 = 32 - v21;
      if ( v20 < 32 - v21 )
        v23 = *a3;
      *(_DWORD *)(v19 + 4 * v22) = *(_DWORD *)(v19 + 4 * v22) & ~(*((_DWORD *)&basic_game + v23 + 7606) << v21)
                                 | (v18 << v21);
      if ( v23 < v20 )
      {
        v24 = *((_DWORD *)&basic_game + v20 - v23 + 7606);
        *(_DWORD *)(v19 + 4 * v22 + 4) = *(_DWORD *)(v19 + 4 * v22 + 4) & ~v24
                                       | ((v18 & (unsigned int)(v24 << v23)) >> v23);
      }
    }
    else
    {
      *(_DWORD *)(v19 + 4 * v22) = v18;
    }
    v31 = *((_DWORD *)this + 380) + v20;
  }
  else
  {
    v25 = *((_DWORD *)this + 378);
    v26 = *a3;
    v27 = *((_DWORD *)this + 380) & 0x1F;
    v28 = *((int *)this + 380) >> 5;
    if ( v27 )
    {
      v29 = 32 - v27;
      if ( v26 < 32 - v27 )
        v29 = *a3;
      *(_DWORD *)(v25 + 4 * v28) = *(_DWORD *)(v25 + 4 * v28) & ~(*((_DWORD *)&basic_game + v29 + 7606) << v27)
                                 | (v17 << v27);
      if ( v29 < v26 )
      {
        v30 = *((_DWORD *)&basic_game + v26 - v29 + 7606);
        *(_DWORD *)(v25 + 4 * v28 + 4) = *(_DWORD *)(v25 + 4 * v28 + 4) & ~v30
                                       | ((v17 & (unsigned int)(v30 << v29)) >> v29);
      }
    }
    else
    {
      *(_DWORD *)(v25 + 4 * v28) = v17;
    }
    v31 = *((_DWORD *)this + 380) + v26;
  }
  *((_DWORD *)this + 380) = v31;
  result = *((_DWORD *)this + 379) + *a3;
  *((_DWORD *)this + 379) = result;
  return result;
}
