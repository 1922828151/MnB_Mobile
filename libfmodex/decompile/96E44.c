/*
 * func-name: sub_96E44
 * func-address: 0x96e44
 * export-type: decompile
 * callers: 0x96f48
 * callees: 0x12938, 0x96904, 0xa8de8
 */

int __fastcall sub_96E44(_DWORD *a1)
{
  _DWORD *v1; // r3
  int v2; // r6
  int v4; // r7
  int result; // r0
  int v6; // r12
  int *v7; // r3
  size_t v8; // r2
  _DWORD *v9; // lr
  int v10; // r0
  void *v11; // r12
  int v12; // r6
  int v13; // r3

  v1 = (_DWORD *)a1[5];
  v2 = v1[345];
  v4 = v1[351];
  if ( v2 < v1[346] )
    v2 = v1[346];
  result = sub_96904(a1);
  if ( !result )
  {
    v6 = a1[5];
    v7 = *(int **)(v6 + 21088);
    v8 = 4 * (v4 * v2 + 4);
    if ( (int *)(v6 + 21088) == v7 && v6 + 21088 == *(_DWORD *)(v6 + 21092) )
    {
      v13 = sub_A8DE8(_data_start[1], 4 * (v4 * v2 + 4), "../src/fmod_dspi.cpp", 107, 8);
      if ( v13 )
        result = 0;
      else
        result = 43;
      a1[20] = v13;
    }
    else
    {
      a1[19] = v7;
      v9 = (_DWORD *)v7[1];
      v10 = *v7;
      v11 = (void *)v7[2];
      v7[2] = 0;
      *v9 = v10;
      v12 = *v7;
      *v7 = (int)v7;
      a1[20] = v11;
      *(_DWORD *)(v12 + 4) = v9;
      v7[1] = (int)v7;
      *(_DWORD *)(a1[19] + 8) = v11;
      memset(v11, 0, v8);
      return 0;
    }
  }
  return result;
}
