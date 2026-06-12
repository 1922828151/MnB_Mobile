/*
 * func-name: _ZSt9make_heapIN9__gnu_cxx17__normal_iteratorIPP7rglMeshSt6vectorIS3_SaIS3_EEEEPFbPKS2_SA_EEvT_SD_T0_
 * func-address: 0x1fef3c
 * export-type: decompile
 * callers: 0x1feddc
 * callees: none
 */

int __fastcall std::make_heap<__gnu_cxx::__normal_iterator<rglMesh **,std::vector<rglMesh *>>,bool (*)(rglMesh const*,rglMesh const*)>(
        int a1,
        int a2,
        int (__fastcall *a3)(_DWORD, int, int))
{
  int result; // r0
  int v6; // r0
  int v7; // r2
  int v8; // r4
  int v9; // r8
  int v10; // r11
  int v11; // r7
  int v12; // r0
  int v13; // r9
  int v14; // [sp+0h] [bp-30h]
  int v15; // [sp+4h] [bp-2Ch]
  int v16; // [sp+8h] [bp-28h]

  result = a2 - a1;
  if ( result >= 8 )
  {
    v6 = result >> 2;
    v14 = v6 & 1;
    v7 = 2;
    v8 = (v6 - 1) / 2;
    result = (v6 - 2) / 2;
    v16 = result;
    do
    {
      v9 = result;
      v10 = result;
      v15 = *(_DWORD *)(a1 + 4 * result);
      if ( v8 > result )
      {
        do
        {
          v11 = 2 * v10 + 2;
          v12 = ((int (__fastcall *)(_DWORD, _DWORD))a3)(
                  *(_DWORD *)(a1 + 4 * v11),
                  *(_DWORD *)(a1 + 4 * ((2 * v10) | 1)));
          v7 = 2;
          if ( v12 )
            v11 = (2 * v10) | 1;
          *(_DWORD *)(a1 + 4 * v10) = *(_DWORD *)(a1 + 4 * v11);
          v10 = v11;
        }
        while ( v11 < v8 );
      }
      if ( !v14 && v10 == v16 )
      {
        v10 = (2 * v16) | 1;
        *(_DWORD *)(a1 + 4 * v16) = *(_DWORD *)(a1 + 4 * v10);
      }
      v13 = v10;
      if ( v10 > v9 )
      {
        while ( 1 )
        {
          v13 = (v10 - 1) / 2;
          if ( a3(*(_DWORD *)(a1 + 4 * v13), v15, v7) != 1 )
            break;
          *(_DWORD *)(a1 + 4 * v10) = *(_DWORD *)(a1 + 4 * v13);
          v10 = (v10 - 1) / 2;
          if ( v13 <= v9 )
            goto LABEL_15;
        }
        v13 = v10;
      }
LABEL_15:
      result = v9 - 1;
      *(_DWORD *)(a1 + 4 * v13) = v15;
      v7 = 2;
    }
    while ( v9 );
  }
  return result;
}
