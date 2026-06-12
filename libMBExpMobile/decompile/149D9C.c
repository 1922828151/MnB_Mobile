/*
 * func-name: _ZN14Network_buffer13append_uint64ERKyRKi
 * func-address: 0x149d9c
 * export-type: decompile
 * callers: 0x1495d0, 0x14af2c, 0x14fcb4, 0x14ffb4, 0x1506ec, 0x151880
 * callees: 0x51b44, 0x352714, 0x352e0c
 */

int __fastcall Network_buffer::append_uint64(Network_buffer *this, const unsigned __int64 *a2, int *a3)
{
  int v5; // r6
  int v7; // r5
  int v8; // r0
  int v9; // r1
  int v10; // r2
  unsigned int v11; // r0
  _BYTE *v12; // r0
  _BYTE *v13; // r11
  size_t v14; // r2
  void *v15; // r0
  int v16; // r0
  int v17; // r1
  char v18; // r2
  int v19; // r6
  unsigned int v20; // r8
  size_t v21; // r2
  unsigned __int64 *v22; // r0
  int result; // r0

  v5 = *((_DWORD *)this + 379);
  v7 = *a3;
  v8 = *((_DWORD *)this + 1);
  v9 = *a3 + v5;
  if ( v8 >= v9 )
  {
    v13 = (_BYTE *)*((_DWORD *)this + 378);
  }
  else
  {
    do
    {
      v10 = v8;
      v8 *= 2;
    }
    while ( v8 < v9 );
    *((_DWORD *)this + 1) = v8;
    v11 = -1;
    if ( v10 >> 2 >= 0 )
      v11 = v10 >> 2;
    v12 = (_BYTE *)operator new[](v11);
    v13 = v12;
    v14 = (v5 >> 3) + 1;
    if ( (v5 & 7) == 0 )
      v14 = v5 >> 3;
    qmemcpy(v12, *((const void **)this + 378), v14);
    v15 = (void *)*((_DWORD *)this + 377);
    if ( v15 )
    {
      operator delete(v15);
      *((_DWORD *)this + 377) = 0;
    }
    *((_DWORD *)this + 377) = v13;
    *((_DWORD *)this + 378) = v13;
    v7 = *a3;
  }
  v16 = *((_DWORD *)this + 380);
  if ( (v16 & 7) != 0 )
  {
    if ( v7 > 0 )
    {
      v17 = 0;
      do
      {
        v18 = v17 & 7;
        v19 = 8 - (v16 & 7);
        if ( v7 < v19 )
          v19 = v7;
        v20 = *((unsigned __int8 *)a2 + (v17 >> 3));
        if ( v19 > 8 - (v17 & 7u) )
          v19 = 8 - (v17 & 7);
        v7 -= v19;
        v17 += v19;
        v13[v16 >> 3] = v13[v16 >> 3] & ~(*((_BYTE *)&basic_game + 4 * v19 + 30424) << (v16 & 7))
                      | ((v20 & (*((_DWORD *)&basic_game + v19 + 7606) << v18)) >> v18 << (v16 & 7));
        v16 = v19 + *((_DWORD *)this + 380);
        *((_DWORD *)this + 380) = v16;
      }
      while ( v7 > 0 );
    }
  }
  else
  {
    v21 = (v7 >> 3) + 1;
    v22 = (unsigned __int64 *)&v13[v16 >> 3];
    if ( (v7 & 7) == 0 )
      v21 = v7 >> 3;
    qmemcpy(v22, a2, v21);
    *((_DWORD *)this + 380) += v7;
  }
  result = *((_DWORD *)this + 379) + *a3;
  *((_DWORD *)this + 379) = result;
  return result;
}
