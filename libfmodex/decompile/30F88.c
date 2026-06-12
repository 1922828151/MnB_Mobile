/*
 * func-name: sub_30F88
 * func-address: 0x30f88
 * export-type: decompile
 * callers: 0x3c4a0
 * callees: 0x12bf0
 */

int __fastcall sub_30F88(double a1, float a2)
{
  bool v2; // zf
  int v3; // r4
  float v5; // s14

  v2 = HIDWORD(a1) == 0;
  if ( HIDWORD(a1) )
    v2 = LODWORD(a1) == 0;
  v3 = LODWORD(a1);
  if ( !v2 )
  {
    a1 = exp((float)((float)*(int *)(HIDWORD(a1) + 12) * 0.002));
    v5 = a1;
    *(float *)(v3 + 4) = *(float *)(v3 + 4) + (float)(v5 * a2);
  }
  return LODWORD(a1);
}
