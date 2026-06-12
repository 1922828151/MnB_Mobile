/*
 * func-name: _ZNSt6vectorIP14rglWidget_baseSaIS1_EE13_M_insert_auxIJRKS1_EEEvN9__gnu_cxx17__normal_iteratorIPS1_S3_EEDpOT_
 * func-address: 0x13597c
 * export-type: decompile
 * callers: 0x135708
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<rglWidget_base *>::_M_insert_aux<rglWidget_base * const&>(int a1, char *a2, char **a3)
{
  char *v5; // r7
  int v7; // r1
  signed int v8; // r2
  char *result; // r0
  _BYTE *v10; // r10
  char *v11; // r6
  int v12; // r2
  __int64 v13; // r0
  unsigned int v14; // r5
  int v15; // r4
  char *v16; // r0
  signed int v17; // r2
  int v18; // r4
  int v19; // r7
  char *v20; // r4

  v5 = *(char **)(a1 + 4);
  if ( v5 == *(char **)(a1 + 8) )
  {
    v10 = *(_BYTE **)a1;
    v11 = 0;
    v12 = 1;
    LODWORD(v13) = 1;
    HIDWORD(v13) = &v5[-*(_DWORD *)a1];
    if ( SHIDWORD(v13) >> 2 )
      v12 = SHIDWORD(v13) >> 2;
    v14 = v12 + (SHIDWORD(v13) >> 2);
    HIDWORD(v13) = v14 < SHIDWORD(v13) >> 2;
    if ( !(v14 >> 30) )
      LODWORD(v13) = v14 >> 30;
    if ( v13 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v14);
    }
    v15 = (a2 - v10) >> 2;
    v16 = &v11[4 * v15];
    if ( v16 )
      *(_DWORD *)v16 = *a3;
    if ( v15 )
      memmove(v11, v10, a2 - v10);
    v17 = v5 - a2;
    v18 = v15 + 1;
    v19 = (v5 - a2) >> 2;
    if ( v17 >> 2 )
      memmove(&v11[4 * v18], a2, v17);
    v20 = &v11[4 * v19 + 4 * v18];
    if ( v10 )
      operator delete(v10);
    *(_DWORD *)a1 = v11;
    result = &v11[4 * v14];
    *(_DWORD *)(a1 + 4) = v20;
    *(_DWORD *)(a1 + 8) = result;
  }
  else
  {
    v7 = 0;
    if ( v5 )
    {
      *(_DWORD *)v5 = *((_DWORD *)v5 - 1);
      v7 = *(_DWORD *)(a1 + 4);
    }
    *(_DWORD *)(a1 + 4) = v7 + 4;
    v8 = v7 - 4 - (_DWORD)a2;
    if ( v8 >> 2 )
      memmove((void *)(v7 - 4 * (v8 >> 2)), a2, v8);
    result = *a3;
    *(_DWORD *)a2 = *a3;
  }
  return result;
}
