/*
 * func-name: sub_BB05C
 * func-address: 0xbb05c
 * export-type: decompile
 * callers: 0xbcaf0, 0xbf7dc, 0xbfa30, 0xc1168
 * callees: 0x6b1d0
 */

int __fastcall sub_BB05C(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r5
  int v4; // r2
  int v7; // r0
  int result; // r0
  _DWORD *v9; // r0
  int v10; // r2
  int v11; // r1
  int v12; // r3

  v3 = (a3 + 7) & 0xFFFFFFF8;
  v4 = a2[18];
  if ( (signed int)(v3 + v4) <= a2[19] )
  {
    v7 = a2[17];
    a2[18] = v3 + v4;
    return v7 + v4;
  }
  if ( a2[17] )
  {
    v9 = (_DWORD *)sub_6B1D0(a1, 8);
    if ( !v9 )
      return 0;
    v10 = a2[17];
    v11 = a2[20];
    v12 = a2[18];
    v9[1] = a2[21];
    *v9 = v10;
    a2[20] = v11 + v12;
    a2[21] = v9;
  }
  a2[19] = v3;
  result = sub_6B1D0(a1, v3);
  a2[17] = result;
  if ( !result )
    return 0;
  a2[18] = 0;
  a2[18] = v3;
  return result;
}
