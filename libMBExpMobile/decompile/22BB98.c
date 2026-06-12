/*
 * func-name: _ZN18rglRecycled_vectorI19Packet_contents_recE9remove_atEj
 * func-address: 0x22bb98
 * export-type: decompile
 * callers: 0x227370, 0x2285c8, 0x22bd54
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglRecycled_vector<Packet_contents_rec>::remove_at(int a1, int a2)
{
  int v4; // r7
  char *v5; // r1
  char *v6; // r0
  int v7; // r8
  char *v8; // r6
  char *v9; // r2
  _DWORD *v10; // r0
  int v11; // r1
  char *result; // r0
  void *v13; // r9
  char *v14; // r6
  signed int v15; // r7
  __int64 v16; // r0
  unsigned int v17; // r5
  char *v18; // r10

  v4 = *(_DWORD *)(a1 + 12);
  v5 = *(char **)(a1 + 16);
  v6 = (char *)(v4 + 4 * a2);
  v7 = *(_DWORD *)v6;
  v8 = v6 + 4;
  v9 = v6 + 4;
  if ( v6 + 4 != v5 )
  {
    memmove(v6, v6 + 4, v5 - v8);
    v9 = *(char **)(a1 + 16);
  }
  *(_DWORD *)(a1 + 16) = v4 + 4 * (a2 + ((unsigned int)(v9 - v8) >> 2));
  v10 = *(_DWORD **)(a1 + 4);
  if ( v10 == *(_DWORD **)(a1 + 8) )
  {
    v13 = *(void **)a1;
    v14 = 0;
    v15 = (signed int)v10 - *(_DWORD *)a1;
    v16 = 0x100000001LL;
    if ( v15 >> 2 )
      HIDWORD(v16) = v15 >> 2;
    v17 = HIDWORD(v16) + (v15 >> 2);
    if ( !(v17 >> 30) )
      LODWORD(v16) = v17 >> 30;
    HIDWORD(v16) = v17 < v15 >> 2;
    if ( v16 )
      v17 = 0x3FFFFFFF;
    if ( v17 )
    {
      if ( v17 >= 0x40000000 )
        sub_3890B0();
      v14 = (char *)operator new(4 * v17);
    }
    v18 = &v14[4 * (v15 >> 2)];
    if ( v18 )
      *(_DWORD *)v18 = v7;
    if ( v15 >> 2 )
      memmove(v14, v13, v15);
    if ( v13 )
      operator delete(v13);
    result = &v14[4 * v17];
    *(_DWORD *)a1 = v14;
    *(_DWORD *)(a1 + 4) = v18 + 4;
    *(_DWORD *)(a1 + 8) = result;
  }
  else
  {
    v11 = 0;
    if ( v10 )
    {
      *v10 = v7;
      v11 = *(_DWORD *)(a1 + 4);
    }
    result = (char *)(v11 + 4);
    *(_DWORD *)(a1 + 4) = v11 + 4;
  }
  return result;
}
