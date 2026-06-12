/*
 * func-name: sub_917DC
 * func-address: 0x917dc
 * export-type: decompile
 * callers: 0x918f8, 0x91a4c, 0x92034, 0x92a00
 * callees: 0x12da0
 */

int __fastcall sub_917DC(int a1, int *a2)
{
  int v2; // r2
  int v4; // r12
  double v5; // r0
  int v6; // r3
  float v7; // s12
  float *v8; // r1
  int v9; // r2
  float v10; // s14
  float v11; // s15
  float v12; // s14
  float v13; // s15
  float v14; // s14
  int result; // r0

  v2 = a2[6];
  if ( v2 >= -10000 )
  {
    if ( v2 > 2000 )
    {
      v2 = 2000;
      a2[6] = 2000;
    }
  }
  else
  {
    a2[6] = -10000;
    v2 = -10000;
  }
  v4 = *a2;
  *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 24) = v2;
  v5 = pow(10.0, (float)((float)(v4 + a2[6]) * 0.0005));
  v6 = *(_DWORD *)(a1 + 1016);
  v7 = v5;
  if ( v6 <= 0 )
  {
    v10 = 0.0;
  }
  else
  {
    v8 = (float *)(a1 + 800);
    v9 = 0;
    v10 = 0.0;
    do
    {
      ++v9;
      ++v8;
      v10 = v10 + (float)(*v8 * *v8);
    }
    while ( v9 != v6 );
  }
  v11 = 1.0;
  v12 = v10 / (float)v6;
  if ( v12 == 1.0 )
    goto LABEL_12;
  v13 = (float)(v12 / (float)(1.0 - v12)) + 1.0;
  if ( v13 > 0.0 )
  {
    v11 = sqrt(v13);
LABEL_12:
    v14 = v7 / v11;
    goto LABEL_13;
  }
  v14 = v7;
LABEL_13:
  result = 0;
  *(float *)(a1 + 956) = v14 * 0.35355;
  return result;
}
