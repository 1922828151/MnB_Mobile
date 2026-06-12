/*
 * func-name: sub_91DF0
 * func-address: 0x91df0
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: none
 */

int __fastcall sub_91DF0(int a1, float *a2)
{
  float v2; // s15
  int v4; // s12
  int v6; // r0
  float v7; // s14
  float v9; // s15
  int v10; // s14

  v9 = a2[9];
  v10 = 0;
  if ( v9 < 0.0 || (v10 = 1120403456, v9 > 100.0) )
  {
    v9 = *(float *)&v10;
    *((_DWORD *)a2 + 9) = v10;
  }
  *(float *)(*(_DWORD *)(a1 + 1752) + 36) = v9;
  v2 = 0.1;
  v4 = *(_DWORD *)(a1 + 1880);
  v6 = a1 + 296;
  v7 = (float)((float)((float)((float)(a2[9] * 0.01) * (float)(a2[9] * 0.01)) * 0.9) * (float)(a2[9] * 0.01)) + 0.1;
  if ( v7 > 1.0 )
    v7 = 1.0;
  if ( v7 >= 0.1 )
    v2 = v7;
  sub_9BB78(v6, COERCE_INT(v2 * 0.061), 1068037571, 985963430, 1.47, (float)v4);
  return sub_91A4C((float *)a1, a2);
}
