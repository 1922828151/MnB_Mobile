/*
 * func-name: sub_8C588
 * func-address: 0x8c588
 * export-type: decompile
 * callers: none
 * callees: 0x11b04
 */

int __fastcall sub_8C588(int a1, float a2)
{
  float v2; // s15
  float v3; // s14

  v2 = a2;
  v3 = (float)*(int *)(a1 + 316);
  *(_DWORD *)(a1 + 372) = a2 < 0.0;
  if ( a2 < 0.0 )
    v2 = -a2;
  *(float *)(a1 + 312) = v2;
  *(_QWORD *)(a1 + 304) = (__int64)(float)((float)(v2 / v3) * 4295000000.0);
  return 0;
}
