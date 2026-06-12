/*
 * func-name: _ZNSt6vectorI11Party_stackSaIS0_EE17_M_default_appendEj
 * func-address: 0x1b1bec
 * export-type: decompile
 * callers: 0x1555e0, 0x1a1604, 0x1a188c, 0x1a205c, 0x1a8df0, 0x1a9d8c, 0x1c96b4, 0x1ca804, 0x2e8180, 0x2f13e0, 0x2f5434, 0x2f6d08, 0x3133a4, 0x33009c
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<Party_stack>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r8
  _QWORD *v4; // r4
  int v5; // r5
  int v6; // r0
  unsigned int v7; // r0
  unsigned int v8; // r1
  _QWORD *v9; // r6
  unsigned int v10; // r7
  __int64 v11; // r0
  unsigned int v12; // r1
  int v13; // r0
  _QWORD *v14; // r2
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  unsigned int v18; // r0
  unsigned int v19; // r5
  unsigned int v20; // r4
  char *v21; // r0
  unsigned int v22; // r3

  v3 = result;
  if ( a2 )
  {
    v4 = *(_QWORD **)(result + 4);
    if ( (*(_DWORD *)(result + 8) - (int)v4) >> 5 >= a2 )
    {
      v21 = (char *)v4 + 4;
      v22 = a2;
      do
      {
        if ( v21 != &byte_4 )
        {
          *((_DWORD *)v21 - 1) = 0;
          *(_DWORD *)v21 = -1;
          *(_QWORD *)(v21 + 4) = 0;
          *(_QWORD *)(v21 + 12) = 0;
          *((_DWORD *)v21 + 5) = 0;
        }
        v21 += 32;
        --v22;
      }
      while ( v22 );
      result = *(_DWORD *)(v3 + 4) + 32 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = (int)v4 - *(_DWORD *)result;
      if ( 0x7FFFFFF - (v6 >> 5) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = v6 >> 5;
      v8 = v7;
      v9 = 0;
      if ( v7 < a2 )
        v8 = a2;
      v10 = v7 + v8;
      v11 = (v7 + v8 < v7) | 0x100000000LL;
      if ( !(v10 >> 27) )
        HIDWORD(v11) = v10 >> 27;
      if ( v11 )
        v10 = 0x7FFFFFF;
      if ( v10 )
      {
        if ( v10 >= 0x8000000 )
          sub_3890B0();
        v9 = (_QWORD *)operator new(32 * v10);
      }
      v12 = (unsigned int)v9;
      if ( (_QWORD *)v5 != v4 )
      {
        v13 = -v5;
        v14 = v9;
        do
        {
          if ( v14 )
          {
            v15 = *(_QWORD *)(v5 + 8);
            v16 = *(_QWORD *)(v5 + 16);
            v17 = *(_QWORD *)(v5 + 24);
            *v14 = *(_QWORD *)v5;
            v14[1] = v15;
            v14[2] = v16;
            v14[3] = v17;
          }
          v5 += 32;
          v14 += 4;
        }
        while ( v4 != (_QWORD *)v5 );
        v12 = (unsigned int)v9 + (((unsigned int)v4 + v13 - 32) & 0xFFFFFFE0) + 32;
      }
      v18 = v12 + 4;
      v19 = a2;
      do
      {
        if ( v18 != 4 )
        {
          *(_DWORD *)(v18 - 4) = 0;
          *(_DWORD *)v18 = -1;
          *(_QWORD *)(v18 + 4) = 0;
          *(_QWORD *)(v18 + 12) = 0;
          *(_DWORD *)(v18 + 20) = 0;
        }
        v18 += 32;
        --v19;
      }
      while ( v19 );
      v20 = v12 + 32 * a2;
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v9;
      result = (int)&v9[4 * v10];
      *(_DWORD *)(v3 + 4) = v20;
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
