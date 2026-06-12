/*
 * func-name: _ZNSt6vectorIxSaIxEE17_M_default_appendEj
 * func-address: 0x1be0e8
 * export-type: decompile
 * callers: 0x1bdff4, 0x30c1c8, 0x3133a4, 0x315788, 0x3159d4, 0x31623c, 0x3164b4, 0x316654
 * callees: 0x50dac, 0x51be0, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<long long>::_M_default_append(int result, unsigned int a2)
{
  _DWORD *v3; // r9
  _QWORD *v4; // r2
  void *v5; // r8
  signed int v6; // r10
  unsigned int v7; // r6
  int v8; // r0
  char *v9; // r11
  unsigned int v10; // r5
  __int64 v11; // r0
  int v12; // r2
  unsigned int v13; // r1
  int v14; // r3
  int v15; // r0
  unsigned int v16; // r7
  char *v17; // r3
  char *v18; // r4
  int v19; // r1
  unsigned int v20; // r3
  _QWORD *v21; // r0
  unsigned int v22; // r5

  v3 = (_DWORD *)result;
  if ( a2 )
  {
    v4 = *(_QWORD **)(result + 4);
    if ( (*(_DWORD *)(result + 8) - (int)v4) >> 3 >= a2 )
    {
      v19 = a2 & 1;
      v20 = 0;
      if ( (a2 & 1) == a2 )
      {
        v19 = a2;
        v21 = *(_QWORD **)(result + 4);
      }
      else
      {
        v20 = a2 - v19;
        v22 = a2;
        v21 = &v4[a2 - v19];
        if ( (a2 & 1) != 0 )
          v22 = a2 - 1;
        do
        {
          *v4 = 0;
          v4[1] = 0;
          v4 += 2;
          v22 -= 2;
        }
        while ( v22 );
      }
      if ( v20 != a2 )
        memset(v21, 0, 8 * v19);
      result = v3[1] + 8 * a2;
      v3[1] = result;
    }
    else
    {
      v5 = *(void **)result;
      v6 = (signed int)v4 - *(_DWORD *)result;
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
      v12 = a2 & 1;
      v13 = 0;
      v14 = a2;
      v15 = v6 >> 3;
      if ( v12 != a2 )
      {
        v13 = a2 - v12;
        v16 = a2;
        v15 = v7 + a2 - v12;
        v17 = &v9[8 * v7];
        if ( (a2 & 1) != 0 )
          v16 = a2 - 1;
        do
        {
          *(_QWORD *)v17 = 0;
          *((_QWORD *)v17 + 1) = 0;
          v16 -= 2;
          v17 += 16;
        }
        while ( v16 );
        v14 = a2 & 1;
      }
      if ( v13 != a2 )
        memset(&v9[8 * v15], 0, 8 * v14);
      v18 = &v9[8 * v7 + 8 * a2];
      if ( v5 )
        operator delete(v5);
      *v3 = v9;
      result = (int)&v9[8 * v10];
      v3[1] = v18;
      v3[2] = result;
    }
  }
  return result;
}
