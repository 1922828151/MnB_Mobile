/*
 * func-name: sub_A4FEC
 * func-address: 0xa4fec
 * export-type: decompile
 * callers: 0xa52b0, 0xa611c
 * callees: 0x122fc, 0xa4af4, 0xa4bbc, 0xade1c
 */

int __fastcall sub_A4FEC(int *a1)
{
  int result; // r0
  bool v3; // zf
  unsigned int v4; // r3
  unsigned int v5; // r5
  int v6; // r6
  signed int v7; // r7
  bool v8; // cc
  _BOOL4 v9; // r3
  bool v10; // zf
  unsigned int v11; // r1
  bool v12; // zf
  int v13; // r3
  bool v14; // cf
  bool v15; // zf
  int v16; // r3
  int v17; // r2
  unsigned int v18; // r1
  unsigned int v19; // r2
  unsigned int v20; // r1
  int v21; // r2
  unsigned int v22; // r3
  unsigned int v23; // r1
  int v24; // r3
  int v25; // r2

  result = a1[95];
  v3 = result == 22;
  if ( result != 22 )
    v3 = result == 0;
  if ( !v3 && result != 21 )
    return result;
  v4 = a1[91];
  v5 = a1[90];
  if ( v4 < v5 || (v19 = a1[86], v20 = a1[88], v19 > v20) && (a1[99] & 0x280) == 0 && v5 < v4 - v20 )
  {
    v6 = a1[87];
    v7 = -1;
    if ( !v6 )
      goto LABEL_49;
    goto LABEL_7;
  }
  v21 = (int)(float)((float)((float)((float)(unsigned int)a1[92] - (float)v5) / (float)v19) * 100.0);
  a1[94] = v21;
  if ( v21 >= 0 )
  {
    v6 = a1[87];
    if ( !v6 )
      goto LABEL_48;
  }
  else
  {
    v6 = a1[87];
  }
  a1[94] = 0;
LABEL_48:
  v4 += v20;
  v7 = (v4 - 1 - v5) / v20;
  if ( !v6 )
  {
LABEL_49:
    if ( v7 == 2 )
      goto LABEL_20;
    goto LABEL_15;
  }
LABEL_7:
  v8 = v7 <= 2;
  if ( v7 > 2 )
  {
    v4 = 0;
  }
  else
  {
    a1[92] = v6;
    v7 = -1;
  }
  if ( v8 )
    v4 = a1[85];
  else
    a1[87] = v4;
  if ( v8 )
    a1[91] = v5 - v4;
LABEL_15:
  if ( (a1[99] & 0x10) != 0 )
  {
    a1[99] |= 0x20u;
    while ( a1[97] )
      sub_ADE1C(10);
    a1[99] &= ~0x20u;
  }
  if ( v7 == 1 )
  {
    v22 = a1[86];
    v23 = a1[88];
    if ( v22 > v23 )
    {
      if ( a1[97] )
      {
        do
          sub_ADE1C(10);
        while ( a1[97] );
        v23 = a1[88];
      }
      result = 0;
      v24 = a1[91];
      a1[99] |= 0x90u;
      v25 = a1[97];
      a1[92] = v24;
      a1[91] = v24 + v23;
      a1[97] = v25 + 1;
      return result;
    }
    if ( v22 != v23 )
      goto LABEL_53;
    return 0;
  }
LABEL_20:
  v9 = v7 == 2;
  if ( a1[86] <= (unsigned int)a1[88] )
    v9 = 0;
  if ( v9 )
    return 0;
  if ( v7 )
  {
LABEL_53:
    if ( (a1[99] & 1) != 0 )
    {
      result = sub_A4AF4(a1);
      if ( result )
        return result;
    }
  }
  result = sub_A4BBC((int)a1, 1);
  v10 = result == 22;
  if ( result != 22 )
    v10 = result == 0;
  if ( !v10 )
  {
LABEL_61:
    if ( result == 21 )
      a1[99] |= 0x20u;
    return result;
  }
  v11 = a1[88];
  v12 = result == 22;
  if ( result == 22 )
    v12 = a1[86] == v11;
  a1[99] &= ~0x20u;
  if ( v12 && a1[5] == -1 )
    return 22;
  v13 = a1[91];
  v14 = a1[85] >= v11;
  a1[91] = v13 + v11;
  a1[92] = v13;
  if ( v14 )
  {
    result = sub_A4BBC((int)a1, 1);
    v15 = result == 22;
    if ( result != 22 )
      v15 = result == 0;
    if ( v15 )
    {
      v16 = a1[91];
      v17 = a1[88];
      v18 = a1[99] & 0xFFFFFFDF;
      a1[92] = v16;
      a1[99] = v18;
      a1[91] = v16 + v17;
      return result;
    }
    goto LABEL_61;
  }
  return result;
}
