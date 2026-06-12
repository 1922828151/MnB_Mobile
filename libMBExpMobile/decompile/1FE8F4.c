/*
 * func-name: _ZSt16__introsort_loopIN9__gnu_cxx17__normal_iteratorIPP7rglMeshSt6vectorIS3_SaIS3_EEEEiPFbPKS2_SA_EEvT_SD_T0_T1_
 * func-address: 0x1fe8f4
 * export-type: decompile
 * callers: 0x1fe61c, 0x1fe8f4
 * callees: 0x1fe8f4, 0x1fed00, 0x1feddc
 */

int __fastcall std::__introsort_loop<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,int,bool (*)(rglMesh const*,rglMesh const*)>(
        char *a1,
        char *a2,
        int a3,
        int (__fastcall *a4)(int, int))
{
  char *v6; // r6
  int result; // r0
  char *v9; // r7
  char *v10; // r9
  int v11; // r0
  int v12; // t1
  int v13; // t1
  int v14; // r9
  int v15; // r0
  int v16; // r6
  int v17; // r8
  int v18; // r10
  int v19; // r8
  int v20; // r6
  int v21; // r7
  char *v22; // [sp+4h] [bp-2Ch]
  int v23; // [sp+8h] [bp-28h]

  v6 = a2;
  result = a2 - a1;
  if ( result >= 65 )
  {
    while ( a3 )
    {
      std::__move_median_to_first<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
        a1,
        a1 + 4,
        &a1[(2 * (((v6 - a1) >> 2) + ((unsigned int)(v6 - a1) >> 31))) & 0xFFFFFFFC],
        v6 - 4,
        a4);
      --a3;
      v9 = a1 + 4;
      v10 = v6;
      while ( 1 )
      {
        if ( a4(*(_DWORD *)v9, *(_DWORD *)a1) == 1 )
        {
          do
          {
            v12 = *((_DWORD *)v9 + 1);
            v9 += 4;
          }
          while ( a4(v12, *(_DWORD *)a1) );
        }
        do
        {
          v13 = *((_DWORD *)v6 - 1);
          v6 -= 4;
        }
        while ( a4(*(_DWORD *)a1, v13) );
        if ( v9 >= v6 )
          break;
        v11 = *(_DWORD *)v9;
        *(_DWORD *)v9 = *(_DWORD *)v6;
        v9 += 4;
        *(_DWORD *)v6 = v11;
      }
      std::__introsort_loop<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,int,bool (*)(rglMesh const*,rglMesh const*)>(
        v9,
        v10,
        a3,
        a4);
      result = v9 - a1;
      v6 = v9;
      if ( v9 - a1 <= 64 )
        return result;
    }
    std::__heap_select<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
      a1,
      v6,
      v6,
      a4);
    result = v6 - a1;
    if ( v6 - a1 >= 5 )
    {
      do
      {
        v14 = *((_DWORD *)v6 - 1);
        v22 = v6 - 4;
        *((_DWORD *)v6 - 1) = *(_DWORD *)a1;
        v23 = v6 - 4 - a1;
        v15 = (v23 >> 2) - 1;
        v16 = 0;
        if ( v15 < 2 )
        {
          v18 = 0;
        }
        else
        {
          v17 = v15 / 2;
          do
          {
            v18 = 2 * v16 + 2;
            if ( a4(*(_DWORD *)&a1[4 * v18], *(_DWORD *)&a1[4 * ((2 * v16) | 1)]) )
              v18 = (2 * v16) | 1;
            *(_DWORD *)&a1[4 * v16] = *(_DWORD *)&a1[4 * v18];
            v16 = v18;
          }
          while ( v18 < v17 );
        }
        if ( ((v23 >> 2) & 1) != 0 )
        {
          v19 = v18;
        }
        else if ( v18 == ((v23 >> 2) - 2) / 2 )
        {
          v19 = (2 * v18) | 1;
          *(_DWORD *)&a1[4 * v18] = *(_DWORD *)&a1[4 * v19];
        }
        else
        {
          v19 = v18;
        }
        v20 = v19;
        if ( v19 >= 1 )
        {
          while ( 1 )
          {
            v21 = v19 - 1;
            v20 = (v19 - 1) / 2;
            if ( a4(*(_DWORD *)&a1[4 * v20], v14) != 1 )
              break;
            *(_DWORD *)&a1[4 * v19] = *(_DWORD *)&a1[4 * v20];
            v19 = (v19 - 1) / 2;
            if ( v21 <= 1 )
              goto LABEL_29;
          }
          v20 = v19;
        }
LABEL_29:
        *(_DWORD *)&a1[4 * v20] = v14;
        v6 = v22;
        result = v23;
      }
      while ( v23 > 4 );
    }
  }
  return result;
}
