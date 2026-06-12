/*
 * func-name: sub_B1B1C
 * func-address: 0xb1b1c
 * export-type: decompile
 * callers: 0xb1cc0, 0xb1e8c, 0xb1fe8, 0xb20b8, 0xb2158, 0xb218c, 0xb22cc, 0xb23c4, 0xb55c0, 0xb580c, 0xb5af8, 0xb720c, 0xb7ba0
 * callees: 0xb10bc, 0xb13b8
 */

int __fastcall sub_B1B1C(int a1, int *a2, _DWORD *a3, unsigned int a4)
{
  int result; // r0
  unsigned int v9; // r12
  unsigned int v10; // r3
  int v11; // r2
  int v12; // r1
  unsigned int v13; // r3
  unsigned int v14; // r1
  int v15; // r5
  int v16; // r3
  int v17; // r1
  int v18; // r3

  if ( !a4 )
  {
    *a3 = 0;
    return 1;
  }
  while ( 1 )
  {
    v9 = a2[2];
    v10 = a2[4];
    v11 = a2[5];
    if ( a4 <= 8 * (a2[3] + 4 * (v9 - v10)) - v11 )
      break;
    result = sub_B13B8(a1, (int)a2);
    if ( !result )
      return result;
  }
  if ( v9 <= v10 )
  {
    if ( v11 )
    {
      result = 1;
      LOBYTE(v12) = 32 - a4 - v11;
      v13 = *(_DWORD *)(*a2 + 4 * v10);
      goto LABEL_13;
    }
    result = 1;
    *a3 = *(_DWORD *)(*a2 + 4 * v10) >> (32 - a4);
    a2[5] += a4;
  }
  else if ( v11 )
  {
    v12 = 32 - v11;
    if ( a4 < 32 - v11 )
      v12 -= a4;
    v13 = *(_DWORD *)(*a2 + 4 * v10);
    if ( a4 < 32 - v11 )
    {
      result = 1;
LABEL_13:
      *a3 = (v13 & (0xFFFFFFFF >> v11)) >> v12;
      a2[5] += a4;
      return result;
    }
    v15 = a4 - v12;
    *a3 = v13 & (0xFFFFFFFF >> v11);
    sub_B10BC((int)a2, v13);
    v16 = a2[4] + 1;
    a2[5] = 0;
    a2[4] = v16;
    if ( v15 )
    {
      v17 = *a2;
      result = 1;
      v18 = *a3 << v15;
      *a3 = v18;
      *a3 = v18 | (*(_DWORD *)(v17 + 4 * a2[4]) >> (32 - v15));
      a2[5] = v15;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v14 = *(_DWORD *)(*a2 + 4 * v10);
    if ( a4 > 0x1F )
    {
      *a3 = v14;
      sub_B10BC((int)a2, v14);
      result = 1;
      ++a2[4];
    }
    else
    {
      result = 1;
      *a3 = v14 >> (32 - a4);
      a2[5] = a4;
    }
  }
  return result;
}
