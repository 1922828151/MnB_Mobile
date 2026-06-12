/*
 * func-name: sub_35F9C
 * func-address: 0x35f9c
 * export-type: decompile
 * callers: 0x32fcc
 * callees: none
 */

int __fastcall sub_35F9C(int a1, float a2, float a3, float a4)
{
  float v4; // s15
  float v5; // s11
  float v6; // s12
  int v8; // s14
  int result; // r0

  v4 = 0.0;
  v5 = a2;
  v6 = a3;
  v8 = 1135869952;
  result = 0;
  if ( a2 < 0.0 )
    v5 = 0.0;
  if ( a3 < 0.0 )
    v6 = 0.0;
  if ( a4 >= 0.0 )
    v4 = a4;
  if ( v5 > 360.0 )
    v5 = 360.0;
  *(float *)(a1 + 112) = v5;
  if ( v6 <= 360.0 )
    v8 = LODWORD(v6);
  if ( v4 > 1.0 )
    v4 = 1.0;
  *(_DWORD *)(a1 + 116) = v8;
  *(float *)(a1 + 120) = v4;
  return result;
}
