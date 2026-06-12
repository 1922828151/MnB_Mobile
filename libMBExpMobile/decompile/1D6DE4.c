/*
 * func-name: _ZNSt6vectorI7rglVec3SaIS0_EE17_M_default_appendEj
 * func-address: 0x1d6de4
 * export-type: decompile
 * callers: 0x1d614c
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

char *__fastcall std::vector<rglVec3>::_M_default_append(char *result, unsigned int a2)
{
  char *v3; // r9
  _QWORD *v4; // r6
  int v5; // r4
  int v6; // r0
  unsigned int v7; // r0
  unsigned int v8; // r1
  _QWORD *v9; // r7
  unsigned int v10; // r5
  __int64 v11; // r0
  int v12; // r0
  char *v13; // r1
  _QWORD *v14; // r2
  __int64 v15; // d17
  unsigned int v16; // r0
  unsigned int v17; // r4

  v3 = result;
  if ( a2 )
  {
    v4 = (_QWORD *)*((_DWORD *)result + 1);
    if ( (*((_DWORD *)result + 2) - (int)v4) >> 4 >= a2 )
    {
      result = (char *)&v4[2 * a2];
      *((_DWORD *)v3 + 1) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = (int)v4 - *(_DWORD *)result;
      if ( 0xFFFFFFF - (v6 >> 4) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = v6 >> 4;
      v8 = v7;
      v9 = 0;
      if ( v7 < a2 )
        v8 = a2;
      v10 = v7 + v8;
      v11 = (v7 + v8 < v7) | 0x100000000LL;
      if ( !(v10 >> 28) )
        HIDWORD(v11) = v10 >> 28;
      if ( v11 )
        v10 = 0xFFFFFFF;
      if ( v10 )
      {
        if ( v10 >= 0x10000000 )
          sub_3890B0();
        v9 = (_QWORD *)operator new(16 * v10);
      }
      if ( (_QWORD *)v5 == v4 )
      {
        v16 = (unsigned int)v9;
      }
      else
      {
        v12 = -v5;
        v13 = (char *)(v4 - 2);
        v14 = v9;
        do
        {
          if ( v14 )
          {
            v15 = *(_QWORD *)(v5 + 8);
            *v14 = *(_QWORD *)v5;
            v14[1] = v15;
          }
          v5 += 16;
          v14 += 2;
        }
        while ( v4 != (_QWORD *)v5 );
        v4 = *(_QWORD **)v3;
        v16 = (unsigned int)v9 + ((unsigned int)&v13[v12] & 0xFFFFFFF0) + 16;
      }
      v17 = v16 + 16 * a2;
      if ( v4 )
        operator delete(v4);
      *(_DWORD *)v3 = v9;
      result = (char *)&v9[2 * v10];
      *((_DWORD *)v3 + 1) = v17;
      *((_DWORD *)v3 + 2) = result;
    }
  }
  return result;
}
