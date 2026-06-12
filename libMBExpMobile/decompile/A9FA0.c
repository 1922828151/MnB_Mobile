/*
 * func-name: _ZNSt6vectorIP7rglMeshSaIS1_EE17_M_default_appendEj
 * func-address: 0xa9fa0
 * export-type: decompile
 * callers: 0xacf50, 0x1d94e4, 0x1f75d4, 0x1f826c, 0x1f85c0
 * callees: 0x50dac, 0x51be0, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglMesh *>::_M_default_append(int result, unsigned int a2)
{
  _DWORD *v3; // r9
  _QWORD *v4; // r2
  void *v5; // r8
  signed int v6; // r10
  unsigned int v7; // r6
  int v8; // r0
  char *v9; // r7
  unsigned int v10; // r4
  __int64 v11; // r0
  int v12; // r2
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r12
  char *v16; // r3
  unsigned int v17; // r0
  char *v18; // r5
  int v19; // r1
  unsigned int v20; // r3
  char *v21; // r0
  unsigned int v22; // r7

  v3 = (_DWORD *)result;
  if ( a2 )
  {
    v4 = *(_QWORD **)(result + 4);
    if ( (*(_DWORD *)(result + 8) - (int)v4) >> 2 >= a2 )
    {
      v19 = a2 & 3;
      v20 = 0;
      if ( (a2 & 3) == a2 )
      {
        v19 = a2;
        v21 = *(char **)(result + 4);
      }
      else
      {
        v20 = a2 - v19;
        v22 = a2 - (a2 & 3);
        v21 = (char *)v4 + 4 * (a2 - v19);
        do
        {
          *v4 = 0;
          v4[1] = 0;
          v4 += 2;
          v22 -= 4;
        }
        while ( v22 );
      }
      if ( v20 != a2 )
        memset(v21, 0, 4 * v19);
      result = v3[1] + 4 * a2;
      v3[1] = result;
    }
    else
    {
      v5 = *(void **)result;
      v6 = (signed int)v4 - *(_DWORD *)result;
      if ( 0x3FFFFFFF - (v6 >> 2) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = v6 >> 2;
      v8 = v6 >> 2;
      v9 = 0;
      if ( v6 >> 2 < a2 )
        v8 = a2;
      v10 = v7 + v8;
      v11 = (v7 + v8 < v7) | 0x100000000LL;
      if ( !(v10 >> 30) )
        HIDWORD(v11) = v10 >> 30;
      if ( v11 )
        v10 = 0x3FFFFFFF;
      if ( v10 )
      {
        if ( v10 >= 0x40000000 )
          sub_3890B0();
        v9 = (char *)operator new(4 * v10);
      }
      if ( v7 )
        memmove(v9, v5, v6);
      v12 = a2 & 3;
      v13 = 0;
      v14 = a2;
      v15 = v6 >> 2;
      if ( v12 != a2 )
      {
        v13 = a2 - v12;
        v15 = v7 + a2 - v12;
        v16 = &v9[4 * v7];
        v17 = a2 - (a2 & 3);
        do
        {
          *(_QWORD *)v16 = 0;
          *((_QWORD *)v16 + 1) = 0;
          v17 -= 4;
          v16 += 16;
        }
        while ( v17 );
        v14 = a2 & 3;
      }
      if ( v13 != a2 )
        memset(&v9[4 * v15], 0, 4 * v14);
      v18 = &v9[4 * v7 + 4 * a2];
      if ( v5 )
        operator delete(v5);
      *v3 = v9;
      result = (int)&v9[4 * v10];
      v3[1] = v18;
      v3[2] = result;
    }
  }
  return result;
}
