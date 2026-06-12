/*
 * func-name: _ZNSt6vectorI12rglMesh_faceSaIS0_EEaSERKS2_
 * func-address: 0xacb9c
 * export-type: decompile
 * callers: 0xab2b4, 0xef92c, 0xf0190, 0xf09f8, 0xf105c, 0x102f90, 0x103af4, 0x104014, 0x104668, 0x112864, 0x114b14, 0x115158, 0x11e954, 0x136700, 0x1df0a4, 0x1df68c, 0x1dfbcc, 0x1e0be0, 0x1e0f1c, 0x1e1724, 0x1e1c5c, 0x1e5ed4, 0x20539c, 0x30e76c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglMesh_face>::operator=(int a1, char **a2)
{
  char *v4; // r6
  char *v5; // r3
  _BYTE *v6; // r5
  signed int v7; // r8
  unsigned int v8; // r9
  char *v9; // r7
  _DWORD *v10; // r10
  _BYTE *v11; // r1
  _BYTE *v12; // r0
  char *v13; // r1
  size_t v14; // r2

  if ( a2 != (char **)a1 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = *(_BYTE **)a1;
    v7 = v5 - *a2;
    v8 = -1431655765 * (v7 >> 1);
    if ( v8 > -1431655765 * ((*(_DWORD *)(a1 + 8) - *(_DWORD *)a1) >> 1) )
    {
      v9 = 0;
      if ( v5 != v4 )
      {
        if ( v8 >= 0x2AAAAAAB )
          sub_3890B0();
        v9 = (char *)operator new(v7);
        memmove(v9, v4, v7);
      }
      if ( v6 )
        operator delete(v6);
      *(_DWORD *)a1 = v9;
      v10 = (_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 8) = &v9[2 * (v7 >> 1)];
      goto LABEL_18;
    }
    v10 = (_DWORD *)(a1 + 4);
    v11 = *(_BYTE **)(a1 + 4);
    if ( -1431655765 * ((v11 - v6) >> 1) >= v8 )
    {
      if ( v5 == v4 )
      {
LABEL_18:
        *v10 = *(_DWORD *)a1 + 2 * (v7 >> 1);
        return a1;
      }
      v12 = *(_BYTE **)a1;
      v13 = *a2;
      v14 = v5 - *a2;
    }
    else
    {
      if ( v11 == v6 )
      {
        v12 = *(_BYTE **)a1;
      }
      else
      {
        memmove(*(void **)a1, *a2, v11 - v6);
        v4 = *a2;
        v5 = a2[1];
        v6 = *(_BYTE **)a1;
        v12 = *(_BYTE **)(a1 + 4);
      }
      v13 = &v4[(v12 - v6) & 0xFFFFFFFE];
      if ( v5 == v13 )
        goto LABEL_18;
      v14 = v5 - v13;
    }
    memmove(v12, v13, v14);
    goto LABEL_18;
  }
  return a1;
}
