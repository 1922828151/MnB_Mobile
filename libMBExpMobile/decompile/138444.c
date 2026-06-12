/*
 * func-name: _ZN19rglCheck_box_widget11get_min_maxER7rglVec2S1_
 * func-address: 0x138444
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCheck_box_widget::get_min_max(int result, float *a2, float *a3)
{
  int v3; // lr
  int v4; // r3
  int v5; // r8
  int v6; // r4
  int v7; // r4
  int v8; // r5
  int v9; // t1
  int v10; // r5
  unsigned int v11; // r6
  int v12; // r7
  unsigned int v13; // r5
  float v14; // s2
  float v15; // s0
  int i; // r3
  int v17; // r4
  int v18; // r4
  int v19; // r7
  int v20; // t1
  int v21; // r7
  unsigned int v22; // r6
  unsigned int v23; // r5
  int j; // r7
  float v25; // s2
  float v26; // s0

  v3 = 0;
  *a2 = 3.4028e38;
  a2[1] = 3.4028e38;
  *a3 = 1.1755e-38;
  a3[1] = 1.1755e-38;
  v4 = *(_DWORD *)(result + 876);
  v5 = *(_DWORD *)(result + 880);
  do
  {
    v6 = v4 + 4 * v3;
    v9 = *(_DWORD *)(v6 + 448);
    v7 = v6 + 448;
    v8 = v9;
    if ( v9 )
    {
      result = *(_DWORD *)(v8 + 364);
      v10 = *(_DWORD *)(v8 + 368);
      if ( v10 != result )
      {
        v11 = 0;
        v12 = 4;
        v13 = -1431655765 * ((v10 - result) >> 3);
        while ( 1 )
        {
          result += v12;
          ++v11;
          v14 = *(float *)(result - 4) + *(float *)(v4 + 420);
          v15 = *(float *)result + *(float *)(v4 + 424);
          if ( v14 < *a2 )
            *a2 = v14;
          if ( v14 > *a3 )
            *a3 = v14;
          if ( v15 < a2[1] )
            a2[1] = v15;
          if ( v15 > a3[1] )
            a3[1] = v15;
          if ( v11 >= v13 )
            break;
          v12 += 24;
          result = *(_DWORD *)(*(_DWORD *)v7 + 364);
        }
      }
    }
    ++v3;
  }
  while ( v3 != 10 );
  for ( i = 0; i != 10; ++i )
  {
    v17 = v5 + 4 * i;
    v20 = *(_DWORD *)(v17 + 448);
    v18 = v17 + 448;
    v19 = v20;
    if ( v20 )
    {
      result = *(_DWORD *)(v19 + 364);
      v21 = *(_DWORD *)(v19 + 368);
      if ( v21 != result )
      {
        v22 = 0;
        v23 = -1431655765 * ((v21 - result) >> 3);
        for ( j = 4; ; j += 24 )
        {
          result += j;
          ++v22;
          v25 = *(float *)(result - 4) + *(float *)(v5 + 420);
          v26 = *(float *)result + *(float *)(v5 + 424);
          if ( v25 < *a2 )
            *a2 = v25;
          if ( v25 > *a3 )
            *a3 = v25;
          if ( v26 < a2[1] )
            a2[1] = v26;
          if ( v26 > a3[1] )
            a3[1] = v26;
          if ( v22 >= v23 )
            break;
          result = *(_DWORD *)(*(_DWORD *)v18 + 364);
        }
      }
    }
  }
  return result;
}
