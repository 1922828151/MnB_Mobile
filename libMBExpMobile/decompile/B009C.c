/*
 * func-name: _ZSt9make_heapIN9__gnu_cxx17__normal_iteratorIP16rglAIque_elementSt6vectorIS2_SaIS2_EEEESt4lessIS2_EEvT_SA_T0_
 * func-address: 0xb009c
 * export-type: decompile
 * callers: 0x5f658, 0x1d38e0
 * callees: none
 */

int __fastcall std::make_heap<__gnu_cxx::__normal_iterator<rglAIque_element *,std::vector<rglAIque_element>>,std::less<rglAIque_element>>(
        int result,
        int a2)
{
  int v2; // r1
  int v3; // r1
  int v4; // lr
  int v5; // r2
  int v6; // r4
  float *v7; // r5
  float v8; // r8
  int v9; // r9
  float v10; // r10
  int v11; // r5
  int v12; // r7
  int v13; // r6
  int v14; // r5
  int v15; // r7
  __int64 *v16; // r3
  __int64 v17; // d16
  bool v18; // zf
  int v19; // r7
  __int64 *v20; // r3
  __int64 v21; // d16
  int v22; // r6
  float *v23; // r7
  int v24; // r5
  __int64 v25; // d16

  v2 = a2 - result;
  if ( v2 >= 24 )
  {
    v3 = -1431655765 * (v2 >> 2);
    v4 = (v3 - 2) / 2;
    v5 = (v3 - 1) / 2;
    v6 = v4;
    do
    {
      v7 = (float *)(result + 12 * v6);
      v8 = *v7;
      v9 = *((_DWORD *)v7 + 1);
      v10 = v7[2];
      v11 = v6;
      if ( v5 > v6 )
      {
        do
        {
          v12 = (2 * v11) | 1;
          v13 = 2 * v11 + 2;
          v14 = 3 * v11;
          if ( *(float *)(result + 12 * v13 + 8) > *(float *)(result + 12 * v12 + 8) )
            v13 = v12;
          v15 = result + 4 * v14;
          v11 = v13;
          v16 = (__int64 *)(result + 12 * v13);
          v17 = *v16;
          *(_DWORD *)(v15 + 8) = *((_DWORD *)v16 + 2);
          *(_QWORD *)v15 = v17;
        }
        while ( v13 < v5 );
      }
      v18 = (v3 & 1) == 0;
      if ( (v3 & 1) == 0 )
        v18 = v11 == v4;
      if ( v18 )
      {
        v11 = (2 * v4) | 1;
        v19 = result + 12 * v4;
        v20 = (__int64 *)(result + 12 * v11);
        v21 = *v20;
        *(_DWORD *)(v19 + 8) = *((_DWORD *)v20 + 2);
        *(_QWORD *)v19 = v21;
      }
      if ( v11 <= v6 )
      {
        v22 = v11;
LABEL_17:
        v24 = result + 12 * v22;
      }
      else
      {
        while ( 1 )
        {
          v22 = (v11 - 1) / 2;
          v23 = (float *)(result + 12 * v22);
          v24 = result + 12 * v11;
          if ( v23[2] <= v10 )
            break;
          v25 = *(_QWORD *)v23;
          *(float *)(v24 + 8) = v23[2];
          *(_QWORD *)v24 = v25;
          v11 = v22;
          if ( v22 <= v6 )
            goto LABEL_17;
        }
      }
      v18 = v6 == 0;
      *(float *)v24 = v8;
      *(_DWORD *)(v24 + 4) = v9;
      *(float *)(v24 + 8) = v10;
      --v6;
    }
    while ( !v18 );
  }
  return result;
}
