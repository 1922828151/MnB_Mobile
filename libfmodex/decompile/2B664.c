/*
 * func-name: sub_2B664
 * func-address: 0x2b664
 * export-type: decompile
 * callers: 0x2b9dc, 0x2bee0, 0x54520, 0x5ebc0, 0x6df20, 0x75280
 * callees: none
 */

int __fastcall sub_2B664(int a1, int a2)
{
  float v2; // s15
  float v3; // s13
  float v4; // s15

  if ( a2 > 0 )
    v2 = (float)a2;
  v3 = *(float *)(a1 + 2164);
  if ( a2 <= 0 )
  {
    v2 = 1.0;
    a2 = 1;
  }
  *(_DWORD *)(a1 + 2196) = a2;
  v4 = (float)(v3 * 0.4) * v2;
  if ( v4 >= 0.01 )
    *(_DWORD *)(a1 + 1276) = (int)(float)((float)*(int *)(*(_DWORD *)(a1 + 32) + 264) / v4);
  return 0;
}
