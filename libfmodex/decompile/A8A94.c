/*
 * func-name: sub_A8A94
 * func-address: 0xa8a94
 * export-type: decompile
 * callers: 0x171fc
 * callees: 0xa89d0, 0xafd84
 */

int __fastcall sub_A8A94(_DWORD *a1, int a2, int a3, int a4)
{
  bool v4; // zf
  int v7; // r4
  int v11; // r0

  v4 = a2 == 0;
  if ( a2 )
    v4 = a3 == 0;
  v7 = v4;
  if ( v4 )
    return 43;
  sub_A89D0((int)a1);
  v11 = sub_AFD84((a2 + 255) & 0xFFFFFF00, (a2 + a3 - ((a2 + 255) & 0xFFFFFF00)) & -a4, v7);
  a1[13] = v11;
  if ( !v11 )
    return 43;
  a1[5] = v7;
  a1[6] = v7;
  a1[7] = v7;
  a1[9] = v7;
  a1[8] = v7;
  return sub_ADC14(a1 + 14, 1);
}
