/*
 * func-name: _ZNSt6vectorI14rglMesh_vertexSaIS0_EE17_M_default_appendEj
 * func-address: 0xaca1c
 * export-type: decompile
 * callers: 0xab2b4, 0xf16b8, 0x1dd1c8, 0x1e0168, 0x20539c
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

char *__fastcall std::vector<rglMesh_vertex>::_M_default_append(char *result, unsigned int a2)
{
  char *v3; // r10
  _QWORD *v4; // r6
  int v5; // r4
  int v6; // r1
  unsigned int v7; // r1
  _QWORD *v8; // r7
  unsigned int v9; // r2
  unsigned int v10; // r5
  int v11; // r0
  char *v12; // r1
  _QWORD *v13; // r2
  __int64 v14; // d17
  __int64 v15; // d18
  unsigned int v16; // r0
  unsigned int v17; // r4

  v3 = result;
  if ( a2 )
  {
    v4 = (_QWORD *)*((_DWORD *)result + 1);
    if ( -1431655765 * ((*((_DWORD *)result + 2) - (int)v4) >> 3) >= a2 )
    {
      result = (char *)&v4[3 * a2];
      *((_DWORD *)v3 + 1) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 3;
      if ( 178956970 - -1431655765 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1431655765 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0xAAAAAAA )
        v10 = 178956970;
      if ( v10 )
      {
        if ( v10 >= 0xAAAAAAB )
          sub_3890B0();
        v8 = (_QWORD *)operator new(24 * v10);
      }
      if ( (_QWORD *)v5 == v4 )
      {
        v16 = (unsigned int)v8;
      }
      else
      {
        v11 = -v5;
        v12 = (char *)(v4 - 3);
        v13 = v8;
        do
        {
          if ( v13 )
          {
            v14 = *(_QWORD *)(v5 + 8);
            v15 = *(_QWORD *)(v5 + 16);
            *v13 = *(_QWORD *)v5;
            v13[1] = v14;
            v13[2] = v15;
          }
          v5 += 24;
          v13 += 3;
        }
        while ( v4 != (_QWORD *)v5 );
        v4 = *(_QWORD **)v3;
        v16 = (unsigned int)&v8[3 * ((unsigned int)&v12[v11] / 0x18) + 3];
      }
      v17 = v16 + 24 * a2;
      if ( v4 )
        operator delete(v4);
      *(_DWORD *)v3 = v8;
      *((_DWORD *)v3 + 1) = v17;
      result = (char *)&v8[3 * v10];
      *((_DWORD *)v3 + 2) = result;
    }
  }
  return result;
}
