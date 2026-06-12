/*
 * func-name: _ZSt17__rotate_adaptiveIN9__gnu_cxx17__normal_iteratorIPP13rglRender_recSt6vectorIS3_SaIS3_EEEES4_iET_S9_S9_S9_T1_SA_T0_SA_
 * func-address: 0x1f2370
 * export-type: decompile
 * callers: 0x1f2054
 * callees: 0x50dac, 0x1f24a8
 */

char *__fastcall std::__rotate_adaptive<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>,rglRender_rec **,int>(
        _BYTE *a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4,
        int a5,
        void *a6,
        int a7)
{
  _BYTE *v8; // r4
  signed int v10; // r5
  signed int v12; // r5

  v8 = a1;
  if ( a4 > a5 && a5 <= a7 )
  {
    if ( !a5 )
      return v8;
    v12 = a3 - a2;
    if ( a3 != a2 )
      memmove(a6, a2, a3 - a2);
    if ( (a2 - v8) >> 2 )
      memmove(&a3[-4 * ((a2 - v8) >> 2)], v8, a2 - v8);
    if ( v12 >> 2 )
      memmove(v8, a6, v12);
    return &v8[4 * (v12 >> 2)];
  }
  else
  {
    if ( a4 > a7 )
    {
      std::__rotate<__gnu_cxx::__normal_iterator<rglRender_rec **,std::vector<rglRender_rec *>>>(a1, a2, a3);
      v8 += (a3 - a2) & 0xFFFFFFFC;
      return v8;
    }
    if ( a4 )
    {
      v10 = a2 - a1;
      if ( a2 != a1 )
        memmove(a6, a1, a2 - a1);
      if ( a3 != a2 )
        memmove(v8, a2, a3 - a2);
      v8 = &a3[-(v10 & 0xFFFFFFFC)];
      if ( v10 >> 2 )
      {
        memmove(&a3[-(v10 & 0xFFFFFFFC)], a6, v10);
        return &a3[-(v10 & 0xFFFFFFFC)];
      }
      return v8;
    }
    return a3;
  }
}
