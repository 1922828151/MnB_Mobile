/*
 * func-name: _ZSt22__stable_sort_adaptiveIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEES4_iPFbPKS2_SA_EEvT_SD_T0_T1_T2_
 * func-address: 0x1f1eb0
 * export-type: decompile
 * callers: 0x1ec694, 0x1f1eb0
 * callees: 0x1f1eb0, 0x1f2054, 0x1f2624, 0x1f27e4, 0x1f294c
 */

int __fastcall std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // r6
  int v7; // r5
  int v9; // r0
  int v10; // r4
  int v11; // r8
  int v12; // r3
  int v13; // r5
  int v14; // r5
  int v15; // r10
  int v16; // r6

  v5 = a2;
  v7 = a4;
  v9 = (((a2 - a1) >> 2) + 1) / 2;
  v10 = a1 + 4 * v9;
  if ( v9 <= a4 )
  {
    v13 = 7;
    std::__chunk_insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      a1,
      v10,
      7,
      a5);
    if ( v10 - a1 >= 29 )
    {
      do
      {
        std::__merge_sort_loop<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
          a1,
          v10,
          a3,
          v13,
          a5);
        std::__merge_sort_loop<rglRender_rec **,__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
          a3,
          a3 + ((v10 - a1) & 0xFFFFFFFC),
          a1,
          2 * v13,
          a5);
        v13 *= 4;
      }
      while ( v13 < (v10 - a1) >> 2 );
    }
    v14 = 7;
    std::__chunk_insertion_sort<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      v10,
      v5,
      7,
      a5);
    v11 = (v5 - v10) >> 2;
    if ( v5 - v10 < 29 )
    {
      v12 = (v10 - a1) >> 2;
      v7 = a4;
    }
    else
    {
      v15 = v5;
      v16 = a3 + ((v5 - v10) & 0xFFFFFFFC);
      do
      {
        std::__merge_sort_loop<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
          v10,
          v15,
          a3,
          v14,
          a5);
        std::__merge_sort_loop<rglRender_rec **,__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
          a3,
          v16,
          v10,
          2 * v14,
          a5);
        v14 *= 4;
      }
      while ( v14 < v11 );
      v7 = a4;
      v5 = v15;
      v12 = (v10 - a1) >> 2;
    }
  }
  else
  {
    std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      a1,
      v10,
      a3,
      a4,
      a5);
    std::__stable_sort_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
      v10,
      v5,
      a3,
      v7,
      a5);
    v11 = (v5 - v10) >> 2;
    v12 = (v10 - a1) >> 2;
  }
  return std::__merge_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,rglRender_rec **,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
           a1,
           v10,
           v5,
           v12,
           v11,
           a3,
           v7,
           a5);
}
