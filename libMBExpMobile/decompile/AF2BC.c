/*
 * func-name: _ZSt13__heap_selectIN9__gnu_cxx17__normal_iteratorIPP9rglEntitySt6vectorIS3_SaIS3_EEEEEvT_S9_S9_
 * func-address: 0xaf2bc
 * export-type: decompile
 * callers: 0xaef10
 * callees: 0xaf3cc
 */

int __fastcall std::__heap_select<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int a3)
{
  int result; // r0
  int v7; // r12
  int v8; // r9
  int v9; // lr
  unsigned int v10; // r1
  int v11; // r3
  int v12; // r2
  int v13; // r2
  int v14; // r7
  unsigned int v15; // r0

  result = std::make_heap<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>();
  if ( (unsigned int)a2 < a3 )
  {
    v7 = (a2 - a1) & 1;
    v8 = (a2 - a1 - 2) / 2;
    v9 = a2 - a1 - 1;
    do
    {
      v10 = *a2;
      if ( *a2 < *a1 )
      {
        v11 = 0;
        *a2 = *a1;
        if ( v9 >= 2 )
        {
          do
          {
            v12 = 2 * v11 + 2;
            if ( a1[v12] < a1[(2 * v11) | 1] )
              v12 = (2 * v11) | 1;
            a1[v11] = a1[v12];
            v11 = v12;
          }
          while ( v12 < v9 / 2 );
        }
        if ( !v7 && v11 == v8 )
        {
          v11 = (2 * v8) | 1;
          a1[v8] = a1[v11];
        }
        v13 = v11;
        if ( v11 >= 1 )
        {
          while ( 1 )
          {
            v14 = v11 - 1;
            v13 = (v11 - 1) / 2;
            v15 = a1[v13];
            if ( v15 >= v10 )
              break;
            a1[v11] = v15;
            v11 = (v11 - 1) / 2;
            if ( v14 <= 1 )
              goto LABEL_16;
          }
          v13 = v11;
        }
LABEL_16:
        a1[v13] = v10;
      }
      ++a2;
      result = a3;
    }
    while ( (unsigned int)a2 < a3 );
  }
  return result;
}
