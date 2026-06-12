/*
 * func-name: _ZSt22__chunk_insertion_sortIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEEiPFbPKS2_SA_EEvT_SD_T0_T1_
 * func-address: 0x1f2624
 * export-type: decompile
 * callers: 0x1f1eb0
 * callees: 0x50dac
 */

_DWORD *__fastcall std::__chunk_insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        _DWORD *a1,
        _DWORD *a2,
        int a3,
        int (__fastcall *a4)(int, _DWORD))
{
  _DWORD *v4; // r5
  _DWORD *v7; // r11
  _DWORD *v8; // r0
  _DWORD *v9; // r6
  _DWORD *v10; // r8
  int v11; // r0
  int v12; // r7
  bool v13; // zf
  _DWORD *v14; // r0
  _DWORD *v15; // r6
  _DWORD *result; // r0
  _DWORD *v17; // r6
  _DWORD *v18; // r7
  int v19; // r0
  int v20; // r5
  _DWORD *v21; // r0
  _DWORD *v22; // r6

  v4 = a1;
  if ( a2 - a1 >= a3 )
  {
    do
    {
      v7 = &v4[a3];
      if ( (unsigned int)a3 > 1 )
      {
        v8 = v4 + 1;
        v9 = v4;
        do
        {
          v10 = v8;
          v11 = a4(*v8, *v4);
          v12 = *v10;
          if ( v11 == 1 )
          {
            if ( v10 - v4 )
              memmove(&v9[2 - (v10 - v4)], v4, (char *)v10 - (char *)v4);
            *v4 = v12;
          }
          else
          {
            v13 = a4(*v10, *v9) == 1;
            v14 = v10;
            if ( v13 )
            {
              do
              {
                v15 = v14 - 1;
                *v14 = *(v14 - 1);
                v13 = a4(v12, *(v14 - 2)) == 0;
                v14 = v15;
              }
              while ( !v13 );
            }
            *v14 = v12;
          }
          v8 = v10 + 1;
          v9 = v10;
        }
        while ( v10 + 1 != v7 );
      }
      v4 += a3;
    }
    while ( a2 - v7 >= a3 );
  }
  else
  {
    v7 = a1;
  }
  result = a2;
  if ( v7 != a2 )
  {
    result = v7 + 1;
    if ( v7 + 1 != a2 )
    {
      v17 = v7;
      do
      {
        v18 = result;
        v19 = a4(*result, *v7);
        v20 = *v18;
        if ( v19 == 1 )
        {
          if ( v18 - v7 )
            memmove(&v17[2 - (v18 - v7)], v7, (char *)v18 - (char *)v7);
          *v7 = v20;
        }
        else
        {
          v13 = a4(*v18, *v17) == 1;
          v21 = v18;
          if ( v13 )
          {
            do
            {
              v22 = v21 - 1;
              *v21 = *(v21 - 1);
              v13 = a4(v20, *(v21 - 2)) == 0;
              v21 = v22;
            }
            while ( !v13 );
          }
          *v21 = v20;
        }
        result = v18 + 1;
        v17 = v18;
      }
      while ( v18 + 1 != a2 );
    }
  }
  return result;
}
