/*
 * func-name: _ZSt22__final_insertion_sortIN9__gnu_cxx17__normal_iteratorIPP9rglEntitySt6vectorIS3_SaIS3_EEEEEvT_S9_
 * func-address: 0xaf140
 * export-type: decompile
 * callers: 0xaebb4, 0x2081fc
 * callees: 0x50dac
 */

char *__fastcall std::__final_insertion_sort<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(
        char *a1,
        char *a2)
{
  char *v2; // r9
  char *result; // r0
  char *v5; // r1
  char *v6; // r6
  char *v7; // r7
  unsigned int v8; // r4
  unsigned int v9; // r1
  char *j; // r0
  char *v11; // r1
  unsigned int v12; // r2
  unsigned int *v13; // r1
  unsigned int *v14; // r2
  bool v15; // zf
  char *v16; // r7
  unsigned int v17; // r4
  unsigned int v18; // r1
  char *i; // r0
  char *v20; // r1

  v2 = a2;
  result = (char *)(a2 - a1);
  if ( (int)result < 65 )
  {
    v15 = a1 == a2;
    if ( a1 != a2 )
    {
      a2 = a1 + 4;
      v15 = a1 + 4 == v2;
    }
    if ( !v15 )
    {
      result = a1;
      do
      {
        v16 = a2;
        v17 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 >= *(_DWORD *)a1 )
        {
          v18 = *(_DWORD *)result;
          for ( i = v16; v17 < v18; v18 = *(_DWORD *)v20 )
          {
            *(_DWORD *)i = v18;
            v20 = i - 8;
            i -= 4;
          }
          *(_DWORD *)i = v17;
        }
        else
        {
          if ( (a2 - a1) >> 2 )
            memmove(&result[4 * (2 - ((a2 - a1) >> 2))], a1, a2 - a1);
          *(_DWORD *)a1 = v17;
        }
        a2 = v16 + 4;
        result = v16;
      }
      while ( v16 + 4 != v2 );
    }
  }
  else
  {
    v5 = a1 + 4;
    v6 = a1 + 64;
    result = a1;
    do
    {
      v7 = v5;
      v8 = *(_DWORD *)v5;
      if ( *(_DWORD *)v5 >= *(_DWORD *)a1 )
      {
        v9 = *(_DWORD *)result;
        for ( j = v7; v8 < v9; v9 = *(_DWORD *)v11 )
        {
          *(_DWORD *)j = v9;
          v11 = j - 8;
          j -= 4;
        }
        *(_DWORD *)j = v8;
      }
      else
      {
        if ( (v5 - a1) >> 2 )
          memmove(&result[4 * (2 - ((v5 - a1) >> 2))], a1, v5 - a1);
        *(_DWORD *)a1 = v8;
      }
      v5 = v7 + 4;
      result = v7;
    }
    while ( v7 + 4 != v6 );
    while ( v6 != v2 )
    {
      result = *(char **)v6;
      v12 = *((_DWORD *)v6 - 1);
      v13 = (unsigned int *)v6;
      if ( *(_DWORD *)v6 < v12 )
      {
        do
        {
          *v13 = v12;
          v14 = v13 - 2;
          --v13;
          v12 = *v14;
        }
        while ( (unsigned int)result < v12 );
      }
      *v13 = (unsigned int)result;
      v6 += 4;
    }
  }
  return result;
}
