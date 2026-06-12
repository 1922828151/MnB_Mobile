/*
 * func-name: _ZN21rglCombo_label_widget11get_min_maxER7rglVec2S1_
 * func-address: 0x13abd4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCombo_label_widget::get_min_max(int a1, float *a2, float *a3)
{
  int v3; // r12
  int v4; // lr
  int i; // r3
  int j; // r9
  int v7; // r5
  int result; // r0
  int v9; // r5
  int v10; // t1
  int v11; // r4
  unsigned int v12; // r7
  unsigned int v13; // r6
  float *v14; // r4
  float v15; // s2
  float v16; // s0

  v4 = 1;
  *a2 = 3.4028e38;
  a2[1] = 3.4028e38;
  *a3 = 1.1755e-38;
  a3[1] = 1.1755e-38;
  for ( i = *(_DWORD *)(a1 + 876); ; i = *(_DWORD *)(v3 + 4 * v4++) )
  {
    for ( j = 0; j != 10; ++j )
    {
      v7 = i + 4 * j;
      v10 = *(_DWORD *)(v7 + 448);
      v9 = v7 + 448;
      result = v10;
      if ( v10 )
      {
        v11 = *(_DWORD *)(result + 364);
        result = *(_DWORD *)(result + 368);
        if ( result != v11 )
        {
          v12 = 0;
          v13 = -1431655765 * ((result - v11) >> 3);
          for ( result = 4; ; result += 24 )
          {
            v14 = (float *)(v11 + result);
            ++v12;
            v15 = *(v14 - 1) + *(float *)(i + 420);
            v16 = *v14 + *(float *)(i + 424);
            if ( v15 < *a2 )
              *a2 = v15;
            if ( v15 > *a3 )
              *a3 = v15;
            if ( v16 < a2[1] )
              a2[1] = v16;
            if ( v16 > a3[1] )
              a3[1] = v16;
            if ( v12 >= v13 )
              break;
            v11 = *(_DWORD *)(*(_DWORD *)v9 + 364);
          }
        }
      }
    }
    if ( v4 == 3 )
      break;
  }
  return result;
}
