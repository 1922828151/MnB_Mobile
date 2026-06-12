/*
 * func-name: _ZN12rglScene_map4initERK7rglVec2S2_ii
 * func-address: 0x107ae8
 * export-type: decompile
 * callers: 0x107880, 0x234c38
 * callees: 0x352714
 */

int __fastcall rglScene_map::init(int *a1, int *a2, int *a3, int a4, int a5)
{
  int v6; // r0
  int v7; // r5
  signed int v8; // r4
  int v9; // r1
  int v10; // r1
  int i; // r1
  __int64 v12; // r0
  signed int j; // r6
  __int64 v14; // kr00_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  _DWORD *v18; // r2
  int v19; // r0
  int v20; // r1
  float v21; // s2
  float v22; // s0
  int result; // r0
  float v24; // s2

  v6 = *a2;
  v7 = 1;
  a1[5] = a2[1];
  v8 = 1;
  a1[4] = v6;
  v9 = *a3;
  a1[7] = a3[1];
  a1[6] = v9;
  *a1 = a4;
  a1[1] = a5;
  a1[2] = 1;
  if ( a4 >= 1 )
  {
    v10 = 0;
    v8 = 1;
    do
    {
      ++v10;
      v8 *= 2;
    }
    while ( v10 < a4 );
    a1[2] = v8;
  }
  a1[3] = 1;
  if ( a5 > 0 )
  {
    for ( i = 0; i < a5; ++i )
      v7 *= 2;
    a1[3] = v7;
  }
  v12 = 4LL * (unsigned int)v8;
  if ( !is_mul_ok(4u, v8) )
    HIDWORD(v12) = 1;
  if ( HIDWORD(v12) )
    LODWORD(v12) = -1;
  a1[10] = operator new[](v12);
  if ( v8 > 0 )
  {
    for ( j = 0; j < v8; ++j )
    {
      v14 = 36LL * (unsigned int)v7;
      v15 = v14 + 8;
      if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
        v15 = -1;
      v16 = (_DWORD *)operator new[](v15);
      *v16 = 36;
      v16[1] = v7;
      v17 = v16 + 2;
      if ( v7 )
      {
        v18 = v17;
        do
        {
          *v18 = 0;
          v18[1] = 0;
          v18[2] = 0;
          v18[3] = v18 + 3;
          v18[4] = v18 + 3;
          v18[5] = 0;
          v18[6] = 0;
          v18[7] = 0;
          v18 += 9;
        }
        while ( v18 != &v17[9 * v7] );
      }
      *(_DWORD *)(a1[10] + 4 * j) = v17;
      v7 = a1[3];
      if ( v7 >= 1 )
      {
        v19 = 32;
        v20 = 0;
        do
        {
          ++v20;
          *(_DWORD *)(*(_DWORD *)(a1[10] + 4 * j) + v19) = 0;
          v19 += 36;
          v7 = a1[3];
        }
        while ( v20 < v7 );
      }
      v8 = a1[2];
    }
  }
  if ( v8 == 1 )
  {
    a1[4] = 1399379109;
    a1[6] = 1399379109;
    a1[8] = 1065353216;
  }
  else
  {
    if ( v8 == 2 )
    {
      v21 = (float)(*((float *)a1 + 4) + *((float *)a1 + 6)) * 0.5;
      *((float *)a1 + 4) = v21;
      v22 = 1.0e12 - v21;
      a1[6] = 1399379109;
    }
    else
    {
      v22 = (float)(*((float *)a1 + 6) - *((float *)a1 + 4)) / (float)(v8 - 2);
    }
    *((float *)a1 + 8) = v22;
  }
  if ( v7 == 1 )
  {
    result = 1399379109;
    a1[5] = 1399379109;
    a1[7] = 1399379109;
    a1[9] = 1065353216;
  }
  else if ( v7 == 2 )
  {
    result = 1399379109;
    v24 = (float)(*((float *)a1 + 5) + *((float *)a1 + 7)) * 0.5;
    *((float *)a1 + 5) = v24;
    a1[7] = 1399379109;
    *((float *)a1 + 9) = 1.0e12 - v24;
  }
  else
  {
    result = v7 - 2;
    *((float *)a1 + 9) = (float)(*((float *)a1 + 7) - *((float *)a1 + 5)) / (float)(v7 - 2);
  }
  return result;
}
