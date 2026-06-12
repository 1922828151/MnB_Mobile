/*
 * func-name: _ZNSt6vectorI18rglManifold_vertexSaIS0_EE17_M_default_appendEj
 * func-address: 0x1072f8
 * export-type: decompile
 * callers: 0x10671c, 0x312454
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

unsigned int *__fastcall std::vector<rglManifold_vertex>::_M_default_append(unsigned int *result, unsigned int a2)
{
  unsigned int v2; // r10
  unsigned int *v3; // r8
  unsigned int v4; // r7
  unsigned int v5; // r5
  int v6; // r1
  unsigned int v7; // r1
  unsigned int v8; // r6
  unsigned int v9; // r2
  unsigned int v10; // r4
  unsigned int v11; // r1
  int v12; // r0
  unsigned int v13; // r2
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  unsigned int v18; // r2
  unsigned int v19; // r3
  unsigned int v20; // r5

  v2 = a2;
  v3 = result;
  if ( a2 )
  {
    v4 = result[1];
    if ( 954437177 * ((int)(result[2] - v4) >> 2) >= a2 )
    {
      do
      {
        if ( v4 )
        {
          *(_DWORD *)(v4 + 32) = 0;
          *(_QWORD *)(v4 + 16) = 0;
          *(_QWORD *)(v4 + 24) = 0;
          *(_QWORD *)v4 = 0;
          *(_QWORD *)(v4 + 8) = 0;
        }
        v4 += 36;
        --a2;
      }
      while ( a2 );
      result = (unsigned int *)(result[1] + 36 * v2);
      v3[1] = (unsigned int)result;
    }
    else
    {
      v5 = *result;
      v6 = (int)(v4 - *result) >> 2;
      if ( 119304647 - 954437177 * v6 < v2 )
        sub_389350("vector::_M_default_append");
      v7 = 954437177 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < v2 )
        v9 = v2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x71C71C7 )
        v10 = 119304647;
      if ( v10 )
      {
        if ( v10 >= 0x71C71C8 )
          sub_3890B0();
        v8 = operator new(36 * v10);
      }
      v11 = v8;
      if ( v5 != v4 )
      {
        v12 = -v5;
        v13 = v8;
        do
        {
          if ( v13 )
          {
            v14 = *(_QWORD *)v5;
            v15 = *(_QWORD *)(v5 + 8);
            v16 = *(_QWORD *)(v5 + 16);
            v17 = *(_QWORD *)(v5 + 24);
            *(_DWORD *)(v13 + 32) = *(_DWORD *)(v5 + 32);
            *(_QWORD *)v13 = v14;
            *(_QWORD *)(v13 + 8) = v15;
            *(_QWORD *)(v13 + 16) = v16;
            *(_QWORD *)(v13 + 24) = v17;
          }
          v5 += 36;
          v13 += 36;
        }
        while ( v4 != v5 );
        v11 = v8 + 36 * ((v4 - 36 + v12) / 0x24) + 36;
      }
      v18 = v11;
      v19 = v2;
      do
      {
        if ( v18 )
        {
          *(_DWORD *)(v18 + 32) = 0;
          *(_QWORD *)(v18 + 16) = 0;
          *(_QWORD *)(v18 + 24) = 0;
          *(_QWORD *)v18 = 0;
          *(_QWORD *)(v18 + 8) = 0;
        }
        v18 += 36;
        --v19;
      }
      while ( v19 );
      v20 = v11 + 36 * v2;
      if ( *v3 )
        operator delete((void *)*v3);
      *v3 = v8;
      v3[1] = v20;
      result = (unsigned int *)(v8 + 36 * v10);
      v3[2] = (unsigned int)result;
    }
  }
  return result;
}
