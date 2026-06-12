/*
 * func-name: _ZNSt6vectorI12rglMesh_faceSaIS0_EE17_M_default_appendEj
 * func-address: 0xac458
 * export-type: decompile
 * callers: 0xab2b4, 0xef92c, 0xf0190, 0xf09f8, 0xf105c, 0x112864, 0x114b14, 0x115158, 0x136700, 0x1dd1c8, 0x1df0a4, 0x1df68c, 0x1dfbcc, 0x1e0be0, 0x1e0f1c, 0x1e1724, 0x1e1c5c, 0x1e5ed4, 0x20539c, 0x30e76c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglMesh_face>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  _WORD *v4; // r4
  _WORD *v5; // r9
  signed int v6; // r8
  unsigned int v7; // r5
  int v8; // r2
  char *v9; // r6
  unsigned int v10; // r1
  unsigned int v11; // r7
  _BOOL4 v12; // r1
  unsigned int v13; // r1
  char *v14; // r0
  unsigned int v15; // r0

  v3 = result;
  if ( a2 )
  {
    v4 = *(_WORD **)(result + 4);
    if ( -1431655765 * ((*(_DWORD *)(result + 8) - (int)v4) >> 1) >= a2 )
    {
      v15 = a2;
      do
      {
        --v15;
        *v4 = 0;
        v4[2] = 0;
        v4[1] = 0;
        v4 += 3;
      }
      while ( v15 );
      result = *(_DWORD *)(v3 + 4) + 6 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(_WORD **)result;
      v6 = (signed int)v4 - *(_DWORD *)result;
      if ( 715827882 - -1431655765 * (v6 >> 1) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1431655765 * (v6 >> 1);
      v8 = 0;
      v9 = 0;
      v10 = v7;
      if ( v7 < a2 )
        v10 = a2;
      v11 = v7 + v10;
      v12 = v7 + v10 > 0x2AAAAAAA;
      if ( v11 < v7 )
        v8 = 1;
      if ( v8 | v12 )
        v11 = 715827882;
      if ( v11 )
      {
        if ( v11 >= 0x2AAAAAAB )
          sub_3890B0();
        v9 = (char *)operator new(6 * v11);
      }
      if ( v4 != v5 )
        memmove(v9, v5, v6);
      v13 = a2;
      v14 = &v9[2 * (v6 >> 1)];
      do
      {
        --v13;
        *(_WORD *)v14 = 0;
        *((_WORD *)v14 + 2) = 0;
        *((_WORD *)v14 + 1) = 0;
        v14 += 6;
      }
      while ( v13 );
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v9;
      *(_DWORD *)(v3 + 4) = &v9[6 * v7 + 6 * a2];
      result = (int)&v9[6 * v11];
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
