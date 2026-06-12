/*
 * func-name: sub_B22CC
 * func-address: 0xb22cc
 * export-type: decompile
 * callers: 0xb23c4, 0xb720c, 0xb7ba0
 * callees: 0xb13b8, 0xb1b1c
 */

int __fastcall sub_B22CC(int a1, int *a2, unsigned int a3)
{
  unsigned int v3; // r4
  unsigned int v7; // r3
  _DWORD v8[7]; // [sp+4h] [bp-1Ch] BYREF

  v3 = a3;
  if ( !a3 )
    return 1;
  if ( a2[5] )
  {
    while ( sub_B1B1C(a1, a2, v8, 8u) )
    {
      if ( !--v3 )
        return 1;
      if ( !a2[5] )
        goto LABEL_10;
    }
    return 0;
  }
  else
  {
LABEL_10:
    if ( v3 <= 3 )
      goto LABEL_19;
    do
    {
      v7 = a2[4];
      if ( v7 >= a2[2] )
      {
        if ( !sub_B13B8(a1, (int)a2) )
          return 0;
      }
      else
      {
        a2[4] = v7 + 1;
        v3 -= 4;
      }
    }
    while ( v3 > 3 );
    if ( !v3 )
      return 1;
LABEL_19:
    while ( sub_B1B1C(a1, a2, v8, 8u) )
    {
      if ( !--v3 )
        return 1;
    }
    return 0;
  }
}
