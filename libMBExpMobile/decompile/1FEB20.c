/*
 * func-name: _ZSt22__final_insertion_sortIN9__gnu_cxx17__normal_iteratorIPP7rglMeshSt6vectorIS3_SaIS3_EEEEPFbPKS2_SA_EEvT_SD_T0_
 * func-address: 0x1feb20
 * export-type: decompile
 * callers: 0x1fe61c
 * callees: 0x50dac
 */

char *__fastcall std::__final_insertion_sort<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
        char *a1,
        char *a2,
        int (__fastcall *a3)(int, _DWORD))
{
  char *result; // r0
  char *v7; // r5
  char *v8; // r6
  char *v9; // r11
  int v10; // r0
  int v11; // r7
  char *v12; // r0
  char *v13; // r6
  int v14; // r6
  char *v15; // r7
  bool v16; // zf
  char *v17; // r6
  char *v18; // r5
  int v19; // r0
  int v20; // r7
  char *v21; // r0
  char *v22; // r6

  result = (char *)(a2 - a1);
  if ( (int)result < 65 )
  {
    v16 = a1 == a2;
    if ( a1 != a2 )
    {
      result = a1 + 4;
      v16 = a1 + 4 == a2;
    }
    if ( !v16 )
    {
      v17 = a1;
      do
      {
        v18 = result;
        v19 = a3(*(_DWORD *)result, *(_DWORD *)a1);
        v20 = *(_DWORD *)v18;
        if ( v19 == 1 )
        {
          if ( (v18 - a1) >> 2 )
            memmove(&v17[4 * (2 - ((v18 - a1) >> 2))], a1, v18 - a1);
          *(_DWORD *)a1 = v20;
        }
        else
        {
          v16 = a3(*(_DWORD *)v18, *(_DWORD *)v17) == 1;
          v21 = v18;
          if ( v16 )
          {
            do
            {
              v22 = v21 - 4;
              *(_DWORD *)v21 = *((_DWORD *)v21 - 1);
              v16 = a3(v20, *((_DWORD *)v21 - 2)) == 0;
              v21 = v22;
            }
            while ( !v16 );
          }
          *(_DWORD *)v21 = v20;
        }
        result = v18 + 4;
        v17 = v18;
      }
      while ( v18 + 4 != a2 );
    }
  }
  else
  {
    result = a1 + 4;
    v7 = a1 + 64;
    v8 = a1;
    do
    {
      v9 = result;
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
        v16 = a3(*(_DWORD *)v9, *(_DWORD *)v8) == 1;
        v12 = v9;
        if ( v16 )
        {
          do
          {
            v13 = v12 - 4;
            *(_DWORD *)v12 = *((_DWORD *)v12 - 1);
            v16 = a3(v11, *((_DWORD *)v12 - 2)) == 0;
            v12 = v13;
          }
          while ( !v16 );
        }
        *(_DWORD *)v12 = v11;
      }
      result = v9 + 4;
      v8 = v9;
    }
    while ( v9 + 4 != v7 );
    while ( v7 != a2 )
    {
      v14 = *(_DWORD *)v7;
      v16 = a3(*(_DWORD *)v7, *((_DWORD *)v7 - 1)) == 1;
      result = v7;
      if ( v16 )
      {
        do
        {
          v15 = result - 4;
          *(_DWORD *)result = *((_DWORD *)result - 1);
          v16 = a3(v14, *((_DWORD *)result - 2)) == 0;
          result = v15;
        }
        while ( !v16 );
      }
      *(_DWORD *)result = v14;
      v7 += 4;
    }
  }
  return result;
}
