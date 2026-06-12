/*
 * func-name: _ZSt17__merge_sort_loopIPP13rglRender_recN9__gnu_cxx17__normal_iteratorIS2_St6vectorIS1_SaIS1_EEEEiPFbPKS0_SA_EEvT_SD_T0_T1_T2_
 * func-address: 0x1f294c
 * export-type: decompile
 * callers: 0x1f1eb0
 * callees: 0x50dac
 */

void __fastcall std::__merge_sort_loop<rglRender_rec **,__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        char *a1,
        char *a2,
        _DWORD *a3,
        int a4,
        int (__fastcall *a5)(_DWORD, _DWORD))
{
  char *v7; // r1
  int v9; // r0
  char *v10; // r10
  int v11; // r8
  bool v12; // zf
  char *v13; // r7
  int v14; // r6
  char *v15; // r7
  char *v16; // r6
  char *v17; // r4
  int v18; // r0
  int v19; // t1
  int v20; // t1
  bool v21; // zf
  signed int v22; // r6
  int v23; // r6
  char *v24; // r4
  char *v25; // r7
  char *v26; // r6
  int v27; // r0
  int v28; // t1
  int v29; // t1
  bool v30; // zf
  signed int v31; // r4
  char *v32; // [sp+8h] [bp-28h]

  v7 = a1;
  v32 = a2;
  v9 = (a2 - a1) >> 2;
  if ( v9 >= 2 * a4 )
  {
    v11 = 2 * a4;
    v12 = a4 == 0;
    if ( a4 )
      v12 = v11 == a4;
    if ( v12 )
    {
      do
      {
        v13 = &v7[4 * a4];
        v14 = (4 * a4) >> 2;
        v10 = &v7[8 * a4];
        if ( (a4 & 0x3FFFFFFF) != 0 )
          memmove(a3, v7, 4 * a4);
        if ( (v10 - v13) >> 2 )
          memmove(&a3[v14], v13, v10 - v13);
        v7 = v10;
        a3 += ((v10 - v13) >> 2) + v14;
        v9 = (v32 - v10) >> 2;
      }
      while ( v9 >= v11 );
    }
    else
    {
      v10 = v7;
      do
      {
        v15 = v10;
        v16 = &v10[4 * a4];
        v10 += 8 * a4;
        v17 = v16;
        do
        {
          if ( a5(*(_DWORD *)v17, *(_DWORD *)v15) == 1 )
          {
            v20 = *(_DWORD *)v17;
            v17 += 4;
            v18 = v20;
          }
          else
          {
            v19 = *(_DWORD *)v15;
            v15 += 4;
            v18 = v19;
          }
          v21 = v15 == v16;
          *a3++ = v18;
          if ( v15 != v16 )
            v21 = v17 == v10;
        }
        while ( !v21 );
        v22 = v16 - v15;
        if ( v22 >> 2 )
          memmove(a3, v15, v22);
        v23 = v22 >> 2;
        if ( (v10 - v17) >> 2 )
          memmove(&a3[v23], v17, v10 - v17);
        a3 += ((v10 - v17) >> 2) + v23;
        v9 = (v32 - v10) >> 2;
      }
      while ( v9 >= v11 );
    }
  }
  else
  {
    v10 = v7;
  }
  if ( v9 > a4 )
    v9 = a4;
  v24 = &v10[4 * v9];
  if ( v9 )
  {
    v26 = v32;
    v25 = &v10[4 * v9];
    if ( v24 != v32 )
    {
      do
      {
        if ( a5(*(_DWORD *)v25, *(_DWORD *)v10) == 1 )
        {
          v29 = *(_DWORD *)v25;
          v25 += 4;
          v27 = v29;
        }
        else
        {
          v28 = *(_DWORD *)v10;
          v10 += 4;
          v27 = v28;
        }
        v30 = v10 == v24;
        *a3++ = v27;
        if ( v10 != v24 )
          v30 = v25 == v32;
      }
      while ( !v30 );
    }
  }
  else
  {
    v25 = v10;
    v26 = v32;
  }
  v31 = v24 - v10;
  if ( v31 >> 2 )
    memmove(a3, v10, v31);
  if ( v25 != v26 )
    memmove(&a3[v31 >> 2], v25, v26 - v25);
}
