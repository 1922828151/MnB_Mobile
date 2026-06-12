/*
 * func-name: _ZSt21__inplace_stable_sortIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEEPFbPKS2_SA_EEvT_SD_T0_
 * func-address: 0x1f1d84
 * export-type: decompile
 * callers: 0x1ec694, 0x1f1d84
 * callees: 0x50dac, 0x1f1d84, 0x1f2b4c
 */

int __fastcall std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        char *a1,
        char *a2,
        int (__fastcall *a3)(int, _DWORD))
{
  int result; // r0
  bool v7; // zf
  char *v8; // r4
  char *v9; // r6
  int v10; // r0
  int v11; // r7
  char *v12; // r0
  char *v13; // r4
  int v14; // r8

  result = a2 - a1;
  if ( result > 59 )
  {
    v14 = (int)((result >> 2) + ((unsigned int)result >> 31)) >> 1;
    std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      a1,
      &a1[4 * v14],
      a3);
    std::__inplace_stable_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      &a1[4 * v14],
      a2,
      a3);
    return std::__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
             a1,
             &a1[4 * v14],
             a2,
             v14,
             (a2 - &a1[4 * v14]) >> 2,
             a3);
  }
  else
  {
    v7 = a1 == a2;
    if ( a1 != a2 )
    {
      result = (int)(a1 + 4);
      v7 = a1 + 4 == a2;
    }
    if ( !v7 )
    {
      v8 = a1;
      do
      {
        v9 = (char *)result;
        v10 = a3(*(_DWORD *)result, *(_DWORD *)a1);
        v11 = *(_DWORD *)v9;
        if ( v10 == 1 )
        {
          if ( (v9 - a1) >> 2 )
            memmove(&v8[4 * (2 - ((v9 - a1) >> 2))], a1, v9 - a1);
          *(_DWORD *)a1 = v11;
        }
        else
        {
          v7 = a3(*(_DWORD *)v9, *(_DWORD *)v8) == 1;
          v12 = v9;
          if ( v7 )
          {
            do
            {
              v13 = v12 - 4;
              *(_DWORD *)v12 = *((_DWORD *)v12 - 1);
              v7 = a3(v11, *((_DWORD *)v12 - 2)) == 0;
              v12 = v13;
            }
            while ( !v7 );
          }
          *(_DWORD *)v12 = v11;
        }
        result = (int)(v9 + 4);
        v8 = v9;
      }
      while ( v9 + 4 != a2 );
    }
  }
  return result;
}
