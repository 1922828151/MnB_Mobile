/*
 * func-name: _ZN14Network_buffer24append_table_index_adderERKi
 * func-address: 0xb538c
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8, 0x22d038
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_table_index_adder(Network_buffer *this, unsigned int *a2)
{
  unsigned int v4; // r9
  int v5; // r11
  unsigned int v6; // r0
  bool v7; // cc
  int v8; // r6
  int v9; // r0
  int v10; // r2
  unsigned int v11; // r0
  void *v12; // r9
  size_t v13; // r2
  void *v14; // r0
  int v15; // r2
  unsigned int v16; // r0
  int v17; // r5
  int v18; // r6
  int v19; // r1
  unsigned int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r12
  int v24; // r2
  int v25; // lr
  int v26; // r0
  int v27; // r0
  int v28; // r1
  int v29; // r0
  int result; // r0
  int *v31; // [sp+18h] [bp-28h]

  v4 = *a2;
  v5 = 5;
  if ( *a2 >= 0x10 )
  {
    v6 = *a2;
    do
    {
      v5 += 5;
      v7 = v6 > 0xFF;
      v6 >>= 4;
    }
    while ( v7 );
  }
  v8 = *((_DWORD *)this + 379);
  v9 = *((_DWORD *)this + 1);
  if ( v9 >= v8 + v5 )
  {
    v31 = (int *)((char *)this + 1512);
  }
  else
  {
    do
    {
      v10 = v9;
      v9 *= 2;
    }
    while ( v9 < v8 + v5 );
    *((_DWORD *)this + 1) = v9;
    v11 = -1;
    if ( v10 >> 2 >= 0 )
      v11 = v10 >> 2;
    v12 = (void *)operator new[](v11);
    v13 = (v8 >> 3) + 1;
    if ( (v8 & 7) == 0 )
      v13 = v8 >> 3;
    v31 = (int *)((char *)this + 1512);
    qmemcpy(v12, *((const void **)this + 378), v13);
    v14 = (void *)*((_DWORD *)this + 377);
    if ( v14 )
    {
      operator delete(v14);
      *((_DWORD *)this + 377) = 0;
    }
    *((_DWORD *)this + 377) = v12;
    *((_DWORD *)this + 378) = v12;
    v4 = *a2;
  }
  v15 = *((_DWORD *)this + 380);
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = v4;
      v17 = v15 >> 5;
      v18 = *v31;
      v19 = v15 & 0x1F;
      if ( (v15 & 0x1F) != 0 )
      {
        v20 = 32 - v19;
        if ( (unsigned int)(32 - v19) > 4 )
          v20 = 4;
        *(_DWORD *)(v18 + 4 * v17) = *(_DWORD *)(v18 + 4 * v17) & ~(*((_DWORD *)&basic_game + v20 + 7606) << v19)
                                   | (v4 << v19);
        if ( v20 <= 3 )
        {
          v21 = *((_DWORD *)&basic_game + 4 - v20 + 7606);
          *(_DWORD *)(v18 + 4 * v17 + 4) = *(_DWORD *)(v18 + 4 * v17 + 4) & ~v21 | ((v4 & (v21 << v20)) >> v20);
        }
      }
      else
      {
        *(_DWORD *)(v18 + 4 * v17) = v4;
      }
      v4 >>= 4;
      v22 = *((_DWORD *)this + 380) + 4;
      *((_DWORD *)this + 380) = v22;
      v23 = *((_DWORD *)this + 378);
      v24 = v22 & 0x1F;
      v25 = v22 >> 5;
      if ( !(v16 >> 4) )
        break;
      if ( (v22 & 0x1F) != 0 )
      {
        v29 = 32 - v24;
        if ( v24 != 31 && v24 != 32 )
          v29 = 1;
        *(_DWORD *)(v23 + 4 * v25) = *(_DWORD *)(v23 + 4 * v25) & ~(*((_DWORD *)&basic_game + v29 + 7606) << v24)
                                   | (1 << v24);
        if ( v29 )
          goto LABEL_34;
        v27 = v23 + 4 * v25;
        v28 = dword_7B8FE4 & 1 | *(_DWORD *)(v27 + 4) & ~dword_7B8FE4;
        goto LABEL_33;
      }
      *(_DWORD *)(v23 + 4 * v25) = 1;
      v15 = *((_DWORD *)this + 380) + 1;
      *((_DWORD *)this + 380) = v15;
    }
    if ( (v22 & 0x1F) == 0 )
      break;
    v26 = 32 - v24;
    if ( v24 != 31 && v24 != 32 )
      v26 = 1;
    *(_DWORD *)(v23 + 4 * v25) &= ~(*((_DWORD *)&basic_game + v26 + 7606) << v24);
    if ( v26 )
      goto LABEL_34;
    v27 = v23 + 4 * v25;
    v28 = *(_DWORD *)(v27 + 4) & ~dword_7B8FE4;
LABEL_33:
    *(_DWORD *)(v27 + 4) = v28;
LABEL_34:
    v15 = *((_DWORD *)this + 380) + 1;
    *((_DWORD *)this + 380) = v15;
    if ( !v4 )
      goto LABEL_37;
  }
  *(_DWORD *)(v23 + 4 * v25) = 0;
  ++*((_DWORD *)this + 380);
LABEL_37:
  result = *((_DWORD *)this + 379) + v5;
  *((_DWORD *)this + 379) = result;
  return result;
}
