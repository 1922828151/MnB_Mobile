/*
 * func-name: _ZSt8__rotateIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEEEvT_S9_S9_St26random_access_iterator_tag
 * func-address: 0x1f24a8
 * export-type: decompile
 * callers: 0x1f2370, 0x1f2b4c
 * callees: 0x50dac, 0x3a1134
 */

void __fastcall std::__rotate<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>>(
        char *a1,
        char *a2,
        char *a3)
{
  char *v3; // r4
  bool v4; // zf
  int v5; // r0
  int v6; // r6
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r5
  int v10; // r7
  int v11; // r0
  char *v12; // r1
  int v13; // r2
  int v14; // r0
  int v15; // r1
  char *v16; // r0
  int v17; // r2
  int v18; // r0
  int v19; // r6
  int v20; // r6

  v3 = a1;
  v4 = a1 == a2;
  if ( a1 != a2 )
    v4 = a3 == a2;
  if ( !v4 )
  {
    v5 = a3 - a1;
    v6 = (a2 - v3) >> 2;
    if ( 2 * v6 == v5 >> 2 )
    {
      v7 = 0;
      do
      {
        v8 = *(_DWORD *)v3;
        *(_DWORD *)v3 = *(_DWORD *)&a2[-v7];
        v3 += 4;
        *(_DWORD *)&a2[-v7] = v8;
        v7 -= 4;
      }
      while ( a2 != v3 );
    }
    else
    {
      v9 = v5 >> 2;
      while ( 1 )
      {
        while ( 1 )
        {
          v10 = v9 - v6;
          if ( v6 >= v9 - v6 )
            break;
          if ( v6 == 1 )
          {
            v19 = *(_DWORD *)v3;
            if ( 4 * v9 != 4 )
              memmove(v3, v3 + 4, 4 * v9 - 4);
            *(_DWORD *)&v3[4 * v9 - 4] = v19;
            return;
          }
          if ( v10 >= 1 )
          {
            v11 = v9 - v6;
            v12 = &v3[4 * v6];
            do
            {
              v13 = *(_DWORD *)v3;
              --v11;
              *(_DWORD *)v3 = *(_DWORD *)v12;
              v3 += 4;
              *(_DWORD *)v12 = v13;
              v12 += 4;
            }
            while ( v11 );
          }
          v14 = v9 % v6;
          if ( !(v9 % v6) )
            return;
          v9 = v6;
          v6 -= v14;
        }
        if ( v10 == 1 )
          break;
        if ( v6 < 1 )
        {
          v3 += 4 * v6;
        }
        else
        {
          v15 = 1 - v6;
          v16 = &v3[4 * v9 - 4];
          do
          {
            v17 = *(_DWORD *)&v3[-4 * v15];
            *(_DWORD *)&v3[-4 * v15++] = *(_DWORD *)v16;
            *(_DWORD *)v16 = v17;
            v16 -= 4;
          }
          while ( v15 != 1 );
        }
        v18 = v9 % v10;
        v6 = v9 % v10;
        v9 = v10;
        if ( !v18 )
          return;
      }
      v20 = *(_DWORD *)&v3[4 * v9 - 4];
      if ( ((v9 - 1) & 0x3FFFFFFF) != 0 )
        memmove(&v3[4 * (v9 - ((4 * (v9 - 1)) >> 2))], v3, 4 * (v9 - 1));
      *(_DWORD *)v3 = v20;
    }
  }
}
