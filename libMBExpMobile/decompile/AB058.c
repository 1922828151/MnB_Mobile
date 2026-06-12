/*
 * func-name: _ZNSt6vectorI22rglVertex_group_coupleSaIS0_EEaSERKS2_
 * func-address: 0xab058
 * export-type: decompile
 * callers: 0xaa86c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglVertex_group_couple>::operator=(int a1, char **a2)
{
  char *v4; // r6
  char *v5; // r4
  _BYTE *v6; // r5
  signed int v7; // r8
  unsigned int v8; // r9
  char *v9; // r7
  _DWORD *v10; // r10
  _BYTE *v11; // r0
  _BYTE *v12; // r0
  char *v13; // r1
  size_t v14; // r2

  if ( a2 != (char **)a1 )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = *(_BYTE **)a1;
    v7 = v5 - *a2;
    v8 = v7 >> 3;
    if ( v7 >> 3 > (unsigned int)((*(_DWORD *)(a1 + 8) - *(_DWORD *)a1) >> 3) )
    {
      v9 = 0;
      if ( v8 )
      {
        if ( v8 >= 0x20000000 )
          sub_3890B0();
        v9 = (char *)operator new(v7);
      }
      if ( v5 != v4 )
        memmove(v9, v4, v7);
      if ( v6 )
        operator delete(v6);
      *(_DWORD *)a1 = v9;
      *(_DWORD *)(a1 + 8) = &v9[8 * v8];
      v10 = (_DWORD *)(a1 + 4);
      goto LABEL_20;
    }
    v10 = (_DWORD *)(a1 + 4);
    v11 = *(_BYTE **)(a1 + 4);
    if ( (v11 - v6) >> 3 >= v8 )
    {
      if ( v5 == v4 )
      {
LABEL_20:
        *v10 = *(_DWORD *)a1 + 8 * v8;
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
      v13 = &v4[(v12 - v6) & 0xFFFFFFF8];
      if ( v5 == v13 )
        goto LABEL_20;
      v14 = v5 - v13;
    }
    memmove(v12, v13, v14);
    goto LABEL_20;
  }
  return a1;
}
