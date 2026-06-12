/*
 * func-name: _ZNSt6vectorI22rglVertex_group_coupleSaIS0_EE17_M_default_appendEj
 * func-address: 0x1e28f8
 * export-type: decompile
 * callers: 0x1dd1c8
 * callees: 0x50dac, 0x51be0, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglVertex_group_couple>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  void *v4; // r0
  void *v5; // r8
  signed int v6; // r9
  unsigned int v7; // r4
  int v8; // r0
  char *v9; // r7
  unsigned int v10; // r6
  __int64 v11; // r0
  char *v12; // r4

  v3 = result;
  if ( a2 )
  {
    v4 = *(void **)(result + 4);
    if ( (*(_DWORD *)(v3 + 8) - (int)v4) >> 3 >= a2 )
    {
      memset(v4, 0, 8 * a2);
      result = *(_DWORD *)(v3 + 4) + 8 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(void **)v3;
      v6 = (signed int)v4 - *(_DWORD *)v3;
      if ( 0x1FFFFFFF - (v6 >> 3) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = v6 >> 3;
      v8 = v6 >> 3;
      v9 = 0;
      if ( v6 >> 3 < a2 )
        v8 = a2;
      v10 = v7 + v8;
      v11 = (v7 + v8 < v7) | 0x100000000LL;
      if ( !(v10 >> 29) )
        HIDWORD(v11) = v10 >> 29;
      if ( v11 )
        v10 = 0x1FFFFFFF;
      if ( v10 )
      {
        if ( v10 >= 0x20000000 )
          sub_3890B0();
        v9 = (char *)operator new(8 * v10);
      }
      if ( v7 )
        memmove(v9, v5, v6);
      memset(&v9[8 * v7], 0, 8 * a2);
      v12 = &v9[8 * v7 + 8 * a2];
      if ( v5 )
        operator delete(v5);
      *(_DWORD *)v3 = v9;
      result = (int)&v9[8 * v10];
      *(_DWORD *)(v3 + 4) = v12;
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
