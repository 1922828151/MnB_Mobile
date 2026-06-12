/*
 * func-name: _ZSt13__adjust_heapIN9__gnu_cxx17__normal_iteratorIP17rglAIque_element2St6vectorIS2_SaIS2_EEEEiS2_St4lessIS2_EEvT_T0_SB_T1_T2_
 * func-address: 0xb0b2c
 * export-type: decompile
 * callers: 0x5e3b4
 * callees: none
 */

int __fastcall std::__adjust_heap<__gnu_cxx::__normal_iterator<rglAIque_element2 *,std::vector<rglAIque_element2>>,int,rglAIque_element2,std::less<rglAIque_element2>>(
        int result,
        int a2,
        int a3,
        int a4,
        int a5,
        float a6,
        int a7,
        int a8)
{
  int v8; // r4
  int v9; // r8
  int v10; // r6
  int v11; // r7
  int v12; // r6
  __int64 *v13; // r5
  __int64 v14; // d16
  __int64 v15; // d17
  int v16; // r5
  int v17; // r5
  int v18; // r7
  __int64 *v19; // r2
  __int64 v20; // d16
  __int64 v21; // d17
  int v22; // r2
  int v23; // kr04_4
  int v24; // r5
  int v25; // r6
  float *v26; // r7
  __int64 v27; // d16
  __int64 v28; // d17
  int v29; // r7

  v8 = a2;
  v9 = (a3 - 1) / 2;
  if ( v9 > a2 )
  {
    v10 = a2;
    do
    {
      v11 = (2 * v10) | 1;
      v8 = 2 * v10 + 2;
      v12 = result + 20 * v10;
      if ( *(float *)(result + 20 * v8 + 8) > *(float *)(result + 20 * v11 + 8) )
        v8 = v11;
      v13 = (__int64 *)(result + 20 * v8);
      v14 = *v13;
      v15 = v13[1];
      v16 = *((_DWORD *)v13 + 4);
      *(_QWORD *)v12 = v14;
      *(_QWORD *)(v12 + 8) = v15;
      *(_DWORD *)(v12 + 16) = v16;
      v10 = v8;
    }
    while ( v8 < v9 );
  }
  if ( (a3 & 1) != 0 )
  {
    v17 = v8;
  }
  else if ( v8 == (a3 - 2) / 2 )
  {
    v17 = (2 * v8) | 1;
    v18 = result + 20 * v8;
    v19 = (__int64 *)(result + 20 * v17);
    v20 = *v19;
    v21 = v19[1];
    v22 = *((_DWORD *)v19 + 4);
    *(_QWORD *)v18 = v20;
    *(_QWORD *)(v18 + 8) = v21;
    *(_DWORD *)(v18 + 16) = v22;
  }
  else
  {
    v17 = v8;
  }
  if ( v17 <= a2 )
  {
    v25 = v17;
LABEL_16:
    v24 = result + 20 * v25;
  }
  else
  {
    while ( 1 )
    {
      v23 = v17 - 1;
      v24 = result + 20 * v17;
      v25 = v23 / 2;
      v26 = (float *)(result + 20 * (v23 / 2));
      if ( v26[2] <= a6 )
        break;
      v27 = *(_QWORD *)v26;
      v28 = *((_QWORD *)v26 + 1);
      v29 = *((_DWORD *)v26 + 4);
      *(_QWORD *)v24 = v27;
      *(_QWORD *)(v24 + 8) = v28;
      *(_DWORD *)(v24 + 16) = v29;
      v17 = v23 / 2;
      if ( v25 <= a2 )
        goto LABEL_16;
    }
  }
  *(_DWORD *)v24 = a4;
  *(_DWORD *)(v24 + 4) = a5;
  *(float *)(v24 + 8) = a6;
  *(_DWORD *)(v24 + 12) = a7;
  *(_DWORD *)(v24 + 16) = a8;
  return result;
}
