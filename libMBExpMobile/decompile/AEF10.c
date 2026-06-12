/*
 * func-name: _ZSt16__introsort_loopIN9__gnu_cxx17__normal_iteratorIPP9rglEntitySt6vectorIS3_SaIS3_EEEEiEvT_S9_T0_
 * func-address: 0xaef10
 * export-type: decompile
 * callers: 0xaebb4, 0xaef10, 0x2081fc
 * callees: 0xaef10, 0xaf2bc
 */

int __fastcall std::__introsort_loop<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>,int>(
        char *a1,
        char *a2,
        int a3)
{
  char *v4; // r10
  int result; // r0
  unsigned int v7; // r1
  char *v8; // r0
  int v9; // r3
  unsigned int v10; // r7
  unsigned int v11; // r2
  int v12; // r0
  int v13; // r0
  int v14; // r3
  int v15; // r1
  char *v16; // r7
  char *i; // r0
  unsigned int v18; // r2
  unsigned int j; // r1
  unsigned int v20; // t1
  unsigned int v21; // r3
  unsigned int v22; // t1
  unsigned int v23; // r3
  unsigned int v24; // t1
  int v25; // r9
  int v26; // r0
  int v27; // r6
  int v28; // r2
  int v29; // r6
  unsigned int v30; // r1

  v4 = a2;
  result = a2 - a1;
  if ( result >= 65 )
  {
    while ( a3 )
    {
      v7 = *((_DWORD *)a1 + 1);
      --a3;
      v8 = v4 - 4;
      v9 = (int)(((v4 - a1) >> 2) + ((unsigned int)(v4 - a1) >> 31)) >> 1;
      v10 = *(_DWORD *)&a1[4 * v9];
      v11 = *((_DWORD *)v4 - 1);
      if ( v7 >= v10 )
      {
        if ( v7 >= v11 )
        {
          v15 = *(_DWORD *)a1;
          if ( v10 >= v11 )
          {
            *(_DWORD *)a1 = v10;
            *(_DWORD *)&a1[4 * v9] = v15;
          }
          else
          {
            *(_DWORD *)a1 = v11;
            *(_DWORD *)v8 = v15;
          }
        }
        else
        {
          v13 = *(_DWORD *)a1;
          *(_DWORD *)a1 = v7;
          *((_DWORD *)a1 + 1) = v13;
        }
      }
      else if ( v10 >= v11 )
      {
        v14 = *(_DWORD *)a1;
        if ( v7 >= v11 )
        {
          *(_DWORD *)a1 = v7;
          *((_DWORD *)a1 + 1) = v14;
        }
        else
        {
          *(_DWORD *)a1 = v11;
          *(_DWORD *)v8 = v14;
        }
      }
      else
      {
        v12 = *(_DWORD *)a1;
        *(_DWORD *)a1 = v10;
        *(_DWORD *)&a1[4 * v9] = v12;
      }
      v16 = a1 + 4;
      for ( i = v4; ; *(_DWORD *)i = j )
      {
        v18 = *(_DWORD *)a1;
        for ( j = *(_DWORD *)v16; j < v18; j = v20 )
        {
          v20 = *((_DWORD *)v16 + 1);
          v16 += 4;
        }
        do
        {
          v22 = *((_DWORD *)i - 1);
          i -= 4;
          v21 = v22;
        }
        while ( v18 < v22 );
        if ( v16 >= i )
          break;
        *(_DWORD *)v16 = v21;
        v16 += 4;
      }
      std::__introsort_loop<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>,int>(v16, v4, a3);
      result = v16 - a1;
      v4 = v16;
      if ( v16 - a1 <= 64 )
        return result;
    }
    std::__heap_select<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(a1, v4, v4);
    result = v4 - a1;
    if ( v4 - a1 >= 5 )
    {
      do
      {
        v24 = *((_DWORD *)v4 - 1);
        v4 -= 4;
        v23 = v24;
        *(_DWORD *)v4 = *(_DWORD *)a1;
        v25 = v4 - a1;
        v26 = 0;
        if ( ((v4 - a1) >> 2) - 1 < 2 )
        {
          v27 = 0;
        }
        else
        {
          do
          {
            v27 = 2 * v26 + 2;
            if ( *(_DWORD *)&a1[4 * v27] < *(_DWORD *)&a1[4 * ((2 * v26) | 1)] )
              v27 = (2 * v26) | 1;
            *(_DWORD *)&a1[4 * v26] = *(_DWORD *)&a1[4 * v27];
            v26 = v27;
          }
          while ( v27 < (((v4 - a1) >> 2) - 1) / 2 );
        }
        if ( ((v25 >> 2) & 1) != 0 )
        {
          result = v27;
        }
        else if ( v27 == ((v25 >> 2) - 2) / 2 )
        {
          result = (2 * v27) | 1;
          *(_DWORD *)&a1[4 * v27] = *(_DWORD *)&a1[4 * result];
        }
        else
        {
          result = v27;
        }
        v28 = result;
        if ( result >= 1 )
        {
          while ( 1 )
          {
            v29 = result - 1;
            v28 = (result - 1) / 2;
            v30 = *(_DWORD *)&a1[4 * v28];
            if ( v30 >= v23 )
              break;
            *(_DWORD *)&a1[4 * result] = v30;
            result = (result - 1) / 2;
            if ( v29 <= 1 )
              goto LABEL_40;
          }
          v28 = result;
        }
LABEL_40:
        *(_DWORD *)&a1[4 * v28] = v23;
      }
      while ( v25 > 4 );
    }
  }
  return result;
}
