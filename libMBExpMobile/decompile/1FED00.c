/*
 * func-name: _ZSt22__move_median_to_firstIN9__gnu_cxx17__normal_iteratorIPP7rglMeshSt6vectorIS3_SaIS3_EEEEPFbPKS2_SA_EEvT_SD_SD_SD_T0_
 * func-address: 0x1fed00
 * export-type: decompile
 * callers: 0x1fe8f4
 * callees: none
 */

int __fastcall std::__move_median_to_first<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int (__fastcall *a5)(int, int))
{
  int result; // r0
  int v10; // r0
  int v11; // r1
  int v12; // r0

  if ( a5(*a2, *a3) == 1 )
  {
    if ( a5(*a3, *a4) == 1 )
    {
      result = *a1;
      *a1 = *a3;
      *a3 = result;
      return result;
    }
    v10 = a5(*a2, *a4);
    v11 = *a1;
    if ( v10 != 1 )
    {
      result = *a2;
      *a1 = *a2;
      *a2 = v11;
      return result;
    }
    goto LABEL_9;
  }
  if ( a5(*a2, *a4) == 1 )
  {
    result = *a1;
    *a1 = *a2;
    *a2 = result;
    return result;
  }
  v12 = a5(*a3, *a4);
  v11 = *a1;
  if ( v12 == 1 )
  {
LABEL_9:
    result = *a4;
    *a1 = *a4;
    *a4 = v11;
    return result;
  }
  result = *a3;
  *a1 = *a3;
  *a3 = v11;
  return result;
}
