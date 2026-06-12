/*
 * func-name: sub_8AA0C
 * func-address: 0x8aa0c
 * export-type: decompile
 * callers: 0x8abf0
 * callees: none
 */

int *__fastcall sub_8AA0C(int a1, int a2)
{
  int v2; // r6
  float v3; // s14
  int v4; // r4
  int v5; // r7
  bool v6; // cc
  int v7; // r2
  float v8; // r1
  float v9; // s12
  float *v10; // r1
  int v11; // r4
  float *v12; // r12
  float v13; // s14
  int v14; // s15
  int v15; // r3
  int v16; // r3
  int v17; // r5
  float v18; // s15
  float v19; // s15
  int v20; // r3
  int v21; // r3
  int v22; // r5

  v2 = a2 >> 2;
  v3 = (float)(a2 >> 2);
  v4 = (a2 >> 2) + 1;
  v5 = *(_DWORD *)((char *)&locret_14034 + a1);
  v6 = a2 >> 2 <= 2;
  flt_131B54[0] = 1.0;
  flt_131B58 = 0.0;
  v7 = a2 >> 1;
  v8 = *(float *)(v5 + 0x4000);
  dword_133B54[0] = v7;
  flt_131B54[v2] = v8;
  v9 = 0.125 / v3;
  flt_131B54[v4] = v8;
  dword_133B58 = 1;
  if ( !v6 )
  {
    v10 = flt_131B54;
    v11 = 2;
    v12 = &flt_131B54[v7];
    do
    {
      v19 = (float)v11 * v9;
      v20 = (int)(float)(v19 * 32768.0);
      if ( v20 < 0 )
        v20 = -v20;
      v21 = v20 & 0x7FFF;
      v22 = v21 >> 13;
      if ( v21 >> 13 == 2 )
      {
        v13 = -*(float *)(v5 + 4 * (v21 - 0x4000));
      }
      else
      {
        if ( v22 == 3 )
        {
          v21 = 0x7FFF - v21;
LABEL_5:
          v13 = *(float *)(v5 + 4 * v21);
          goto LABEL_6;
        }
        if ( v22 != 1 )
          goto LABEL_5;
        v13 = -*(float *)(v5 + 4 * (0x3FFF - v21));
      }
LABEL_6:
      v14 = (int)(float)((float)(v19 + -0.25) * 32768.0);
      LOWORD(v15) = v14;
      if ( v14 < 0 )
        v15 = -v14;
      v16 = v15 & 0x7FFF;
      v17 = v16 >> 13;
      if ( v16 >> 13 == 2 )
      {
        v18 = -*(float *)(v5 + 4 * (v16 - 0x4000));
        goto LABEL_12;
      }
      if ( v17 == 3 )
      {
        v16 = 0x7FFF - v16;
      }
      else if ( v17 == 1 )
      {
        v18 = -*(float *)(v5 + 4 * (0x3FFF - v16));
        goto LABEL_12;
      }
      v18 = *(float *)(v5 + 4 * v16);
LABEL_12:
      v11 += 2;
      v10[2] = v13;
      v10[3] = v18;
      *(v12 - 2) = v18;
      *(v12 - 1) = v13;
      v10 += 2;
      v12 -= 2;
    }
    while ( v2 > v11 );
  }
  return sub_88D58(a1, (int)flt_131B54, v7);
}
