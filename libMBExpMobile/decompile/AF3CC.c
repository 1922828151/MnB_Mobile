/*
 * func-name: _ZSt9make_heapIN9__gnu_cxx17__normal_iteratorIPP9rglEntitySt6vectorIS3_SaIS3_EEEEEvT_S9_
 * func-address: 0xaf3cc
 * export-type: decompile
 * callers: 0xaf2bc
 * callees: none
 */

int __fastcall std::make_heap<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(int result, int a2)
{
  int v2; // r1
  int v3; // r1
  int v4; // r10
  int v5; // lr
  int v6; // r5
  int v7; // r4
  bool v8; // cc
  unsigned int v9; // r5
  int v10; // r6
  int v11; // r7
  int v12; // r7
  unsigned int v13; // r3

  v2 = a2 - result;
  if ( v2 >= 8 )
  {
    v3 = v2 >> 2;
    v4 = (v3 - 1) / 2;
    v5 = (v3 - 2) / 2;
    v6 = v5;
    do
    {
      v7 = v6;
      v8 = v4 <= v6;
      v9 = *(_DWORD *)(result + 4 * v6);
      v10 = v7;
      if ( !v8 )
      {
        do
        {
          v11 = 2 * v10 + 2;
          if ( *(_DWORD *)(result + 4 * v11) < *(_DWORD *)(result + 4 * ((2 * v10) | 1)) )
            v11 = (2 * v10) | 1;
          *(_DWORD *)(result + 4 * v10) = *(_DWORD *)(result + 4 * v11);
          v10 = v11;
        }
        while ( v11 < v4 );
      }
      if ( (v3 & 1) == 0 && v10 == v5 )
      {
        v10 = (2 * v5) | 1;
        *(_DWORD *)(result + 4 * v5) = *(_DWORD *)(result + 4 * v10);
      }
      v12 = v10;
      if ( v10 > v7 )
      {
        while ( 1 )
        {
          v12 = (v10 - 1) / 2;
          v13 = *(_DWORD *)(result + 4 * v12);
          if ( v13 >= v9 )
            break;
          *(_DWORD *)(result + 4 * v10) = v13;
          v10 = (v10 - 1) / 2;
          if ( v12 <= v7 )
            goto LABEL_15;
        }
        v12 = v10;
      }
LABEL_15:
      *(_DWORD *)(result + 4 * v12) = v9;
      v6 = v7 - 1;
    }
    while ( v7 );
  }
  return result;
}
