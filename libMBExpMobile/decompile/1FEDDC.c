/*
 * func-name: _ZSt13__heap_selectIN9__gnu_cxx17__normal_iteratorIPP7rglMeshSt6vectorIS3_SaIS3_EEEEPFbPKS2_SA_EEvT_SD_SD_T0_
 * func-address: 0x1feddc
 * export-type: decompile
 * callers: 0x1fe8f4
 * callees: 0x1fef3c
 */

int __fastcall std::__heap_select<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
        int *a1,
        _DWORD *a2,
        unsigned int a3,
        int (__fastcall *a4)(int, int))
{
  _DWORD *v6; // r6
  int result; // r0
  int v9; // r10
  int v10; // r8
  int v11; // r6
  int v12; // r11
  int v13; // r9
  int v14; // [sp+0h] [bp-38h]
  int v15; // [sp+4h] [bp-34h]
  int v16; // [sp+8h] [bp-30h]
  _DWORD *v18; // [sp+10h] [bp-28h]

  v6 = a2;
  result = std::make_heap<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
             a1,
             a2,
             a4);
  if ( (unsigned int)v6 < a3 )
  {
    v16 = (v6 - a1) & 1;
    v14 = (v6 - a1 - 2) / 2;
    v15 = v6 - a1 - 1;
    do
    {
      if ( a4(*v6, *a1) == 1 )
      {
        v9 = *v6;
        v10 = 0;
        v18 = v6;
        *v6 = *a1;
        if ( v15 >= 2 )
        {
          do
          {
            v11 = 2 * v10 + 2;
            if ( a4(a1[v11], a1[(2 * v10) | 1]) )
              v11 = (2 * v10) | 1;
            a1[v10] = a1[v11];
            v10 = v11;
          }
          while ( v11 < v15 / 2 );
        }
        if ( !v16 && v10 == v14 )
        {
          v10 = (2 * v14) | 1;
          a1[v14] = a1[v10];
        }
        v12 = v10;
        if ( v10 >= 1 )
        {
          while ( 1 )
          {
            v13 = v10 - 1;
            v12 = (v10 - 1) / 2;
            if ( a4(a1[v12], v9) != 1 )
              break;
            a1[v10] = a1[v12];
            v10 = (v10 - 1) / 2;
            if ( v13 <= 1 )
              goto LABEL_16;
          }
          v12 = v10;
        }
LABEL_16:
        v6 = v18;
        a1[v12] = v9;
      }
      ++v6;
      result = a3;
    }
    while ( (unsigned int)v6 < a3 );
  }
  return result;
}
