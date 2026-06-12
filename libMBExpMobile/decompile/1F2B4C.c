/*
 * func-name: _ZSt22__merge_without_bufferIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEEiPFbPKS2_SA_EEvT_SD_SD_T0_SE_T1_
 * func-address: 0x1f2b4c
 * export-type: decompile
 * callers: 0x1f1d84, 0x1f2b4c
 * callees: 0x1f24a8, 0x1f2b4c
 */

int __fastcall std::__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
        int result,
        char *a2,
        int a3,
        int a4,
        char *a5,
        int (__fastcall *a6)(_DWORD, _DWORD))
{
  bool v6; // zf
  char *v7; // r11
  char *v8; // r9
  char *v9; // r6
  int v10; // r10
  char *v11; // r5
  int v12; // r9
  int v13; // r4
  int v14; // r7
  int v15; // r7
  int v16; // r7
  int v17; // r4
  char *v18; // r7
  int v19; // [sp+0h] [bp-40h]
  char *v21; // [sp+10h] [bp-30h]
  int v22; // [sp+10h] [bp-30h]
  int v23; // [sp+14h] [bp-2Ch]
  char *v24; // [sp+18h] [bp-28h]

  v6 = a4 == 0;
  v7 = a2;
  if ( a4 )
    a2 = a5;
  v8 = (char *)result;
  if ( a4 )
    v6 = a2 == 0;
  if ( !v6 )
  {
    while ( &a2[a4] != (_BYTE *)&dword_0 + 2 )
    {
      if ( a4 <= (int)a2 )
      {
        v24 = a2;
        v11 = v8;
        v23 = a4;
        v9 = &v7[4 * ((int)a2 / 2)];
        v13 = (v7 - v8) >> 2;
        v22 = (int)a2 / 2;
        while ( 1 )
        {
          v16 = v13;
          if ( v13 < 1 )
            break;
          v13 >>= 1;
          if ( !a6(*(_DWORD *)v9, *(_DWORD *)&v11[4 * (v16 >> 1)]) )
          {
            v11 += 4 * v13 + 4;
            v13 = v16 - 1 - v13;
          }
        }
        v15 = v22;
        v10 = (v11 - v8) >> 2;
      }
      else
      {
        v21 = v8;
        v9 = v7;
        v24 = a2;
        v10 = a4 / 2;
        v11 = &v8[4 * (a4 / 2)];
        v23 = a4;
        v12 = (a3 - (int)v7) >> 2;
        while ( 1 )
        {
          v14 = v12;
          if ( v12 < 1 )
            break;
          v12 >>= 1;
          if ( a6(*(_DWORD *)&v9[4 * (v14 >> 1)], *(_DWORD *)v11) == 1 )
          {
            v9 += 4 * v12 + 4;
            v12 = v14 - 1 - v12;
          }
        }
        v8 = v21;
        v15 = (v9 - v7) >> 2;
      }
      std::__rotate<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>>(v11, v7, v9);
      v19 = v15;
      v17 = v15;
      v18 = &v11[(v9 - v7) & 0xFFFFFFFC];
      result = std::__merge_without_buffer<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,int,bool (*)(rglRender_rec const*,rglRender_rec const*)>(
                 v8,
                 v11,
                 v18,
                 v10,
                 v19,
                 a6);
      if ( v23 != v10 )
      {
        a2 = &v24[-v17];
        a4 = v23 - v10;
        v7 = v9;
        v8 = v18;
        if ( v24 != (char *)v17 )
          continue;
      }
      return result;
    }
    result = a6(*(_DWORD *)v7, *(_DWORD *)v8);
    if ( result == 1 )
    {
      result = *(_DWORD *)v8;
      *(_DWORD *)v8 = *(_DWORD *)v7;
      *(_DWORD *)v7 = result;
    }
  }
  return result;
}
