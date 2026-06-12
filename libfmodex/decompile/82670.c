/*
 * func-name: sub_82670
 * func-address: 0x82670
 * export-type: decompile
 * callers: 0x82714, 0x82848
 * callees: none
 */

int __fastcall sub_82670(int a1, float a2)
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
      *(float *)(a1 + 432) = (float)(0.15915 / *(float *)(a1 + 296))
                           / (float)((float)(1.0 / (float)v2) + (float)(0.15915 / *(float *)(a1 + 296)));
    else
      *(float *)(a1 + 432) = (float)(22000.0 - a2) / (float)((float)(22000.0 - v3) * 3.0);
    return 0;
  }
}
