/*
 * func-name: sub_229C8
 * func-address: 0x229c8
 * export-type: decompile
 * callers: 0x22b78, 0x25050
 * callees: none
 */

int __fastcall sub_229C8(int a1, float *a2, int a3)
{
  int result; // r0
  int v4; // r3
  float v5; // s14
  float v6; // s15
  float v7; // s13
  float v8; // s14
  float v9; // s14
  float v10; // s15
  float v11; // s7
  int v12; // r3
  float v13; // s9
  float v14; // s10
  float v15; // s12
  float v16; // s11
  float v17; // s8

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a1 + 72);
  if ( !v4 )
    return 36;
  if ( (*(_DWORD *)(a1 + 140) & 2) != 0 )
  {
    result = 0;
    *a2 = 0.0;
  }
  else if ( (*(_DWORD *)(v4 + 36) & 0x10) != 0 )
  {
    v5 = *(float *)(a1 + 468);
    v6 = 1.0;
    if ( v5 < 1.0 )
    {
      v11 = *(float *)(a1 + 236);
      v12 = *(_DWORD *)(a1 + 168);
      v13 = (float)(1.0 - v5) + (float)(v5 * *(float *)(a1 + 352));
      v14 = (float)(1.0 - v5) + (float)(v5 * *(float *)(a1 + 396));
      v15 = 1.0 - *(float *)(a1 + 440);
      if ( a3 )
        v6 = *(float *)(a1 + 184);
      v16 = (float)(1.0 - v5) + (float)((float)(1.0 - *(float *)(a1 + 424)) * v5);
      v17 = *(float *)(a1 + 348);
      result = 0;
      *a2 = (float)((float)((float)((float)((float)((float)((float)(v11 * v17) * *(float *)(v12 + 68)) * v13) * v14)
                                  * (float)((float)(1.0 - v5) + (float)(v5 * *(float *)(v12 + 80))))
                          * v16)
                  * (float)((float)(1.0 - v5) + (float)(v15 * v5)))
          * v6;
    }
    else
    {
      v7 = (float)((float)((float)((float)((float)(*(float *)(a1 + 352) * *(float *)(a1 + 236)) * *(float *)(a1 + 396))
                                 * *(float *)(*(_DWORD *)(a1 + 168) + 80))
                         * *(float *)(a1 + 348))
                 * *(float *)(*(_DWORD *)(a1 + 168) + 68))
         * (float)(1.0 - *(float *)(a1 + 424));
      v8 = 1.0 - *(float *)(a1 + 440);
      if ( a3 )
        v6 = *(float *)(a1 + 184);
      result = 0;
      *a2 = (float)(v7 * v8) * v6;
    }
  }
  else
  {
    v9 = *(float *)(*(_DWORD *)(a1 + 168) + 68) * *(float *)(a1 + 236);
    if ( a3 )
      v10 = *(float *)(a1 + 184);
    else
      v10 = 1.0;
    result = 0;
    *a2 = v9 * v10;
  }
  return result;
}
