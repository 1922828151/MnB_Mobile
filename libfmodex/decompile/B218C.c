/*
 * func-name: sub_B218C
 * func-address: 0xb218c
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: 0xb13b8, 0xb1b1c
 */

int __fastcall sub_B218C(int a1, int *a2, _BYTE *a3, unsigned int a4)
{
  unsigned int v4; // r5
  int v9; // r3
  unsigned int v10; // r3
  int v11; // r1
  unsigned int v12; // r10
  int v13; // r5
  bool v14; // zf
  _DWORD v15[9]; // [sp+4h] [bp-24h] BYREF

  v4 = a4;
  if ( !a4 )
    return 1;
  if ( !a2[5] )
  {
LABEL_10:
    if ( v4 <= 3 )
    {
LABEL_17:
      v12 = v4 - 1;
      v13 = 0;
      while ( sub_B1B1C(a1, a2, v15, 8u) )
      {
        v14 = v13 == v12;
        a3[v13++] = v15[0];
        if ( v14 )
          return 1;
      }
      return 0;
    }
    do
    {
      v10 = a2[4];
      v11 = v10 + 1;
      if ( v10 < a2[2] )
      {
        v4 -= 4;
        v9 = *(_DWORD *)(*a2 + 4 * v10);
        a2[4] = v11;
        a3[3] = v9;
        *a3 = HIBYTE(v9);
        a3[1] = BYTE2(v9);
        a3[2] = BYTE1(v9);
        a3 += 4;
      }
      else if ( !sub_B13B8(a1, (int)a2) )
      {
        return 0;
      }
    }
    while ( v4 > 3 );
    if ( v4 )
      goto LABEL_17;
    return 1;
  }
  while ( sub_B1B1C(a1, a2, v15, 8u) )
  {
    --v4;
    *a3++ = v15[0];
    if ( !v4 )
      return 1;
    if ( !a2[5] )
      goto LABEL_10;
  }
  return 0;
}
