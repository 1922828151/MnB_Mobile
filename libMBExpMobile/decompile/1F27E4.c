/*
 * func-name: _ZSt17__merge_sort_loopIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEES4_iPFbPKS2_SA_EEvT_SD_T0_T1_T2_
 * func-address: 0x1f27e4
 * export-type: decompile
 * callers: 0x1f1eb0
 * callees: 0x50dac
 */

void __fastcall std::__merge_sort_loop<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        char *a1,
        char *a2,
        _DWORD *a3,
        int a4,
        int (__fastcall *a5)(_DWORD, _DWORD))
{
  char *v5; // r7
  int v7; // r0
  char *v8; // r10
  int v9; // r8
  char *v10; // r6
  int v11; // r9
  char *i; // r4
  int v13; // r0
  int v14; // t1
  int v15; // t1
  signed int v16; // r6
  int v17; // r6
  char *v18; // r6
  char *v19; // r4
  int v20; // r0
  int v21; // t1
  int v22; // t1
  bool v23; // zf

  v5 = a1;
  v7 = (a2 - a1) >> 2;
  if ( v7 >= 2 * a4 )
  {
    v9 = 2 * a4;
    do
    {
      v10 = &v5[4 * a4];
      v8 = &v5[4 * v9];
      v11 = a4;
      for ( i = v10; v5 != v10; ++a3 )
      {
        if ( i == v8 )
          break;
        if ( a5(*(_DWORD *)i, *(_DWORD *)v5) == 1 )
        {
          v15 = *(_DWORD *)i;
          i += 4;
          v13 = v15;
        }
        else
        {
          v14 = *(_DWORD *)v5;
          v5 += 4;
          v13 = v14;
        }
        *a3 = v13;
      }
      v16 = v10 - v5;
      if ( v16 >> 2 )
        memmove(a3, v5, v16);
      v17 = v16 >> 2;
      if ( (v8 - i) >> 2 )
        memmove(&a3[v17], i, v8 - i);
      v5 = v8;
      a4 = v11;
      a3 += v17 + ((v8 - i) >> 2);
      v7 = (a2 - v8) >> 2;
    }
    while ( v7 >= v9 );
  }
  else
  {
    v8 = v5;
  }
  if ( v7 > a4 )
    v7 = a4;
  v18 = &v8[4 * v7];
  v19 = v18;
  while ( 1 )
  {
    v23 = v8 == v18;
    if ( v8 != v18 )
      v23 = v19 == a2;
    if ( v23 )
      break;
    if ( a5(*(_DWORD *)v19, *(_DWORD *)v8) == 1 )
    {
      v22 = *(_DWORD *)v19;
      v19 += 4;
      v20 = v22;
    }
    else
    {
      v21 = *(_DWORD *)v8;
      v8 += 4;
      v20 = v21;
    }
    *a3++ = v20;
  }
  if ( (v18 - v8) >> 2 )
    memmove(a3, v8, v18 - v8);
  if ( a2 != v19 )
    memmove(&a3[(v18 - v8) >> 2], v19, a2 - v19);
}
