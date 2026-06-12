/*
 * func-name: sub_20C38
 * func-address: 0x20c38
 * export-type: decompile
 * callers: 0x2bac8, 0x9ed20
 * callees: none
 */

int __fastcall sub_20C38(int a1, float a2)
{
  float v2; // s14
  int v3; // s15

  v2 = 0.0;
  v3 = 1065353216;
  if ( a2 >= 0.0 )
    v2 = a2;
  if ( v2 <= 1.0 )
    v3 = LODWORD(v2);
  *(_DWORD *)(a1 + 64) = v3;
  return sub_209A8(a1);
}
