/*
 * func-name: _ZN6rglIpoI13rglVertex_keyEaSERKS1_
 * func-address: 0xaabf0
 * export-type: decompile
 * callers: 0x85124, 0xa08fc, 0xab2b4, 0xf16b8, 0xf17c4, 0x102f90, 0x103968, 0x103af4, 0x104014, 0x104668, 0x1050a4, 0x10d5c0, 0x10d6a8, 0x111750, 0x1125ac, 0x114b14, 0x11e954, 0x11f068, 0x11f2d0, 0x12f06c, 0x1b01bc, 0x1b0280, 0x1b03ec, 0x1d12d4, 0x1ddd80, 0x1de428, 0x1df0a4, 0x1e03a8, 0x1e0560, 0x1e10a4, 0x20139c, 0x20539c, 0x20a438, 0x21b7a8, 0x21bb58, 0x2e3144, 0x308d3c
 * callees: 0x51b44, 0xaad7c, 0x352714, 0x352dec, 0x352e0c
 */

void __fastcall rglIpo<rglVertex_key>::operator=(int a1, int a2)
{
  void *v4; // r0
  _DWORD *v5; // r6
  int v6; // r0
  int v7; // r7
  void *v8; // r0
  void *v9; // r0
  unsigned int v10; // r7
  __int64 v11; // r0
  __int64 v12; // kr00_8
  int v13; // r6
  unsigned int v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r2
  int v18; // r1
  int v19; // r7
  int v20; // r5

  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  v4 = *(void **)(a1 + 4);
  if ( v4 )
  {
    operator delete[](v4);
    *(_DWORD *)(a1 + 4) = 0;
  }
  v5 = *(_DWORD **)a1;
  if ( *(_DWORD *)a1 )
  {
    v6 = *(v5 - 1);
    if ( v6 )
    {
      v7 = 6 * v6;
      do
      {
        v8 = (void *)v5[v7 - 3];
        if ( v8 )
          operator delete(v8);
        v9 = (void *)v5[v7 - 6];
        if ( v9 )
          operator delete(v9);
        v7 -= 6;
      }
      while ( v7 * 4 );
    }
    operator delete[](v5 - 2);
    *(_DWORD *)a1 = 0;
  }
  if ( *(_DWORD *)(a2 + 8) )
  {
    v10 = *(_DWORD *)(a1 + 8);
    v11 = 4LL * v10;
    if ( !is_mul_ok(4u, v10) )
      HIDWORD(v11) = 1;
    if ( HIDWORD(v11) )
      LODWORD(v11) = -1;
    *(_DWORD *)(a1 + 4) = operator new[](v11);
    v12 = 24LL * v10;
    v13 = 0;
    v14 = v12 + 8;
    if ( HIDWORD(v12) != 0 || (int)v12 + 8 < (unsigned int)v12 )
      v14 = -1;
    v15 = (_DWORD *)operator new[](v14);
    *v15 = 24;
    v15[1] = v10;
    v16 = v15 + 2;
    if ( v10 )
    {
      v17 = v16;
      v18 = 24 * v10;
      do
      {
        *(_QWORD *)v17 = 0;
        *((_QWORD *)v17 + 1) = 0;
        v18 -= 24;
        v17[4] = 0;
        v17[5] = 0;
        v17 += 6;
      }
      while ( v18 );
      v13 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)a1 = v16;
      if ( v13 >= 1 )
      {
        v19 = 0;
        v20 = 0;
        while ( 1 )
        {
          rglVertex_key::operator=(&v16[v19], *(_DWORD *)a2 + v19 * 4, v17);
          v13 = *(_DWORD *)(a1 + 8);
          if ( ++v20 >= v13 )
            break;
          v19 += 6;
          v16 = *(_DWORD **)a1;
        }
      }
    }
    else
    {
      *(_DWORD *)a1 = v16;
    }
    qmemcpy(*(void **)(a1 + 4), *(const void **)(a2 + 4), 4 * v13);
  }
}
