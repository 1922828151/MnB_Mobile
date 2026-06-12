/*
 * func-name: sub_91F48
 * func-address: 0x91f48
 * export-type: decompile
 * callers: 0x91ff4, 0x92034, 0x92a00
 * callees: 0x91e38
 */

int __fastcall sub_91F48(int a1, int a2)
{
  float v2; // s14
  int v3; // r3
  int v4; // r2
  float v5; // s15
  float v6; // s14

  v3 = -10000;
  v4 = *(_DWORD *)a2;
  if ( *(int *)a2 < -10000 )
  {
    *(_DWORD *)a2 = -10000;
    v5 = -100.0;
  }
  else
  {
    if ( v4 > 0 )
    {
      v3 = 0;
      v5 = 0.0;
    }
    else
    {
      v5 = *(float *)a2;
    }
    if ( v4 > 0 )
    {
      *(_DWORD *)a2 = v3;
    }
    else
    {
      v2 = (float)SLODWORD(v5);
      v5 = 0.01;
    }
    if ( v4 <= 0 )
      v5 = v2 * v5;
  }
  v6 = (float)*(int *)(a1 + 1880);
  *(float *)(a1 + 360) = v5;
  return sub_91E38(
           a1,
           v5,
           *(float *)(a2 + 4),
           v6,
           (float *)(a1 + 340),
           (float *)(a1 + 344),
           (float *)(a1 + 348),
           (float *)(a1 + 352),
           (float *)(a1 + 356));
}
