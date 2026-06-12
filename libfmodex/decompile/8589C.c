/*
 * func-name: sub_8589C
 * func-address: 0x8589c
 * export-type: decompile
 * callers: 0x8594c, 0x85a80
 * callees: none
 */

int __fastcall sub_8589C(int a1, float a2)
{
  int v2; // r3
  float v3; // s13

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1372);
  if ( a2 >= 22000.0 )
  {
    *(_DWORD *)(a1 + 432) = 1065353216;
    return 0;
  }
  else
  {
    v3 = (float)v2 * 0.31831;
    if ( v3 >= a2 )
      *(float *)(a1 + 432) = (float)(1.0 / (float)v2)
                           / (float)((float)(1.0 / (float)v2) + (float)(0.15915 / *(float *)(a1 + 296)));
    else
      *(float *)(a1 + 432) = (float)((float)(a2 - v3) / (float)((float)(22000.0 - v3) * 3.0)) + 0.66667;
    return 0;
  }
}
