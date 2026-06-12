/*
 * func-name: sub_35E1C
 * func-address: 0x35e1c
 * export-type: decompile
 * callers: 0x33108
 * callees: none
 */

int __fastcall sub_35E1C(int a1, int a2, float a3, float a4, int a5)
{
  int v5; // s15
  float v6; // s12
  float v8; // s14
  int v9; // r3

  v5 = 1065353216;
  v6 = a3;
  v8 = -1.0;
  v9 = a5;
  if ( a3 > 1.0 )
    v6 = 1.0;
  if ( v6 < 0.0 )
    v6 = 0.0;
  if ( a4 >= -1.0 )
    v8 = a4;
  if ( v8 <= 1.0 )
    v5 = LODWORD(v8);
  if ( a5 >= 0 )
  {
    if ( a5 >= 256 )
      v9 = 256;
  }
  else
  {
    v9 = 0;
  }
  *(_DWORD *)(a1 + 84) = v9;
  *(float *)(a1 + 72) = v6;
  *(_DWORD *)(a1 + 76) = a2;
  *(_DWORD *)(a1 + 80) = v5;
  return 0;
}
