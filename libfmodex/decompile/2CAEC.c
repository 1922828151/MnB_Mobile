/*
 * func-name: sub_2CAEC
 * func-address: 0x2caec
 * export-type: decompile
 * callers: 0x28a0c, 0x2cc0c
 * callees: 0x2c0e8
 */

float *__fastcall sub_2CAEC(float *result, int a2)
{
  int v2; // r3
  float *v4; // r5
  float v5; // s18
  float v6; // s19
  float v7; // s20
  float v8; // s21
  float v9; // s14
  float v10; // s22
  float v11; // s23
  float v12; // s17
  float v13; // s15
  float v14; // s22
  float v15; // s18
  float v16; // s12
  float v17; // s13
  float v18; // s14
  _DWORD *v19; // r1
  bool v20; // zf

  v2 = *(_DWORD *)(a2 + 24);
  v4 = result;
  if ( (v2 & 0x40) == 0 )
  {
    v5 = *(float *)(a2 + 4);
    v6 = *(float *)a2;
    v7 = *(float *)(a2 + 12);
    v8 = *(float *)(a2 + 8);
    v9 = v5 - *(float *)a2;
    v10 = *(float *)(a2 + 20);
    v11 = *(float *)(a2 + 16);
    v12 = result[4];
    *(_DWORD *)(a2 + 24) = v2 | 0x44;
    v13 = v10 - v11;
    if ( (float)(v7 - v8) >= v9 )
      v9 = v7 - v8;
    if ( v9 >= v13 )
      v13 = v9;
    v14 = v10 + v11;
    v15 = v5 + v6;
    result = (float *)sub_2C0E8((int)(float)((float)(v12 * 1073700000.0) * v13));
    v16 = v4[3];
    v17 = v4[1];
    v18 = v4[2];
    v19 = *(_DWORD **)v4;
    v20 = *(_DWORD *)v4 == 0;
    if ( !*(_DWORD *)v4 )
      *(_DWORD *)v4 = a2;
    *(_DWORD *)(a2 + 28) = result;
    *(_DWORD *)(a2 + 32) = (int)(float)((float)((float)((float)((float)(v15 * 0.5) - v17) * v12) + 1.0) * 1073700000.0);
    *(_DWORD *)(a2 + 36) = (int)(float)((float)((float)((float)((float)((float)(v7 + v8) * 0.5) - v18) * v12) + 1.0)
                                      * 1073700000.0);
    *(_DWORD *)(a2 + 40) = (int)(float)((float)((float)((float)((float)(v14 * 0.5) - v16) * v12) + 1.0) * 1073700000.0);
    if ( !v20 )
      return sub_2C5EC(v4, v19, (_DWORD *)a2);
  }
  return result;
}
