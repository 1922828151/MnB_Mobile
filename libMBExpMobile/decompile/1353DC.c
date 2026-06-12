/*
 * func-name: _ZN14rglWidget_base11get_min_maxER7rglVec2S1_
 * func-address: 0x1353dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::get_min_max(int a1, float *a2, float *a3)
{
  float v3; // s0
  int v4; // lr
  int v5; // r3
  int v6; // r3
  int v7; // r4
  int v8; // t1
  int v9; // r7
  int v10; // r5
  int v11; // r4
  unsigned int v12; // r6
  unsigned int v13; // r8
  float v14; // s0
  float v15; // s2
  int result; // r0
  int i; // r3
  float *v18; // r6
  float v19; // s0
  float v20; // s0
  float v21; // s0
  float v22; // s6

  v3 = 1.1755e-38;
  *a2 = 3.4028e38;
  v4 = 0;
  a2[1] = 3.4028e38;
  *a3 = 1.1755e-38;
  a3[1] = 1.1755e-38;
  do
  {
    v5 = a1 + 4 * v4;
    v8 = *(_DWORD *)(v5 + 448);
    v6 = v5 + 448;
    v7 = v8;
    if ( v8 )
    {
      v9 = *(_DWORD *)(v7 + 364);
      v10 = *(_DWORD *)(v7 + 368);
      if ( v10 != v9 )
      {
        v11 = 4;
        v12 = 0;
        v13 = -1431655765 * ((v10 - v9) >> 3);
        while ( 1 )
        {
          v14 = *(float *)(v9 + v11 - 4);
          if ( v14 < *a2 )
          {
            *a2 = v14;
            v9 = *(_DWORD *)(*(_DWORD *)v6 + 364);
            v14 = *(float *)(v9 + v11 - 4);
          }
          if ( v14 > *a3 )
          {
            *a3 = v14;
            v9 = *(_DWORD *)(*(_DWORD *)v6 + 364);
          }
          v15 = *(float *)(v9 + v11);
          if ( v15 < a2[1] )
          {
            a2[1] = v15;
            v15 = *(float *)(*(_DWORD *)(*(_DWORD *)v6 + 364) + v11);
          }
          v3 = a3[1];
          ++v12;
          if ( v15 > v3 )
          {
            v3 = v15;
            a3[1] = v15;
          }
          if ( v12 >= v13 )
            break;
          v11 += 24;
          v9 = *(_DWORD *)(*(_DWORD *)v6 + 364);
        }
      }
    }
    ++v4;
  }
  while ( v4 != 10 );
  result = a1 + 448;
  for ( i = 0; i != -10; --i )
  {
    v18 = *(float **)(result - 4 * i);
    if ( v18 && (*a2 == 3.4028e38 || *a3 == 1.1755e-38 || a2[1] == 3.4028e38 || v3 == 1.1755e-38) )
    {
      v19 = v18[182];
      if ( v19 < *a2 )
      {
        *a2 = v19;
        v18 = *(float **)(result - 4 * i);
      }
      v20 = v18[186];
      if ( v20 > *a3 )
      {
        *a3 = v20;
        v18 = *(float **)(result - 4 * i);
      }
      v21 = v18[183];
      if ( v21 < a2[1] )
      {
        a2[1] = v21;
        v18 = *(float **)(result - 4 * i);
      }
      v3 = a3[1];
      v22 = v18[187];
      if ( v22 > v3 )
      {
        v3 = v18[187];
        a3[1] = v22;
      }
    }
  }
  return result;
}
