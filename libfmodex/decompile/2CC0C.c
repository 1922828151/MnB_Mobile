/*
 * func-name: sub_2CC0C
 * func-address: 0x2cc0c
 * export-type: decompile
 * callers: 0x28874
 * callees: 0x2c0e8, 0x2c930
 */

float *__fastcall sub_2CC0C(float *a1, int a2)
{
  float v4; // s19
  float v5; // s18
  float v6; // s21
  float v7; // s14
  float v8; // s20
  float v9; // s23
  float v10; // s22
  float v11; // s16
  float v12; // s15
  int v13; // r0
  int v15; // r0

  if ( (*(_DWORD *)(a2 + 24) & 0x40) == 0 )
    return sub_2CAEC(a1, a2);
  v4 = *(float *)(a2 + 4);
  v5 = *(float *)a2;
  v6 = *(float *)(a2 + 12);
  v7 = v4 - *(float *)a2;
  v8 = *(float *)(a2 + 8);
  v9 = *(float *)(a2 + 20);
  v10 = *(float *)(a2 + 16);
  v11 = a1[4];
  v12 = v9 - v10;
  if ( (float)(v6 - v8) >= v7 )
    v7 = v6 - v8;
  if ( v7 >= v12 )
    v12 = v7;
  v13 = sub_2C0E8((int)(float)((float)(v11 * 1073700000.0) * v12));
  if ( v13 != *(_DWORD *)(a2 + 28)
    || (v15 = -v13,
        (((int)(float)((float)((float)((float)((float)((float)(v5 + v4) * 0.5) - a1[1]) * v11) + 1.0) * 1073700000.0)
        ^ *(_DWORD *)(a2 + 32))
       & v15) != 0)
    || (((int)(float)((float)((float)((float)((float)((float)(v8 + v6) * 0.5) - a1[2]) * v11) + 1.0) * 1073700000.0)
       ^ *(_DWORD *)(a2 + 36))
      & v15) != 0
    || (((int)(float)((float)((float)((float)((float)((float)(v10 + v9) * 0.5) - a1[3]) * v11) + 1.0) * 1073700000.0)
       ^ *(_DWORD *)(a2 + 40))
      & v15) != 0 )
  {
    sub_2C930(a1, (_DWORD *)a2);
    return sub_2CAEC(a1, a2);
  }
  return sub_2C3DC((int)a1, a2);
}
