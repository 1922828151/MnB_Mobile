/*
 * func-name: sub_B23C4
 * func-address: 0xb23c4
 * export-type: decompile
 * callers: 0xb7ba0
 * callees: 0xb1b1c, 0xb22cc
 */

bool __fastcall sub_B23C4(int a1, int *a2, unsigned int a3)
{
  unsigned int v3; // r4
  unsigned int v7; // r7
  _DWORD v8[7]; // [sp+4h] [bp-1Ch] BYREF

  v3 = a3;
  if ( !a3 )
    return 1;
  if ( (a2[5] & 7) != 0 )
  {
    v7 = 8 - (a2[5] & 7);
    if ( a3 < v7 )
      v7 = a3;
    if ( !sub_B1B1C(a1, a2, v8, v7) )
      return 0;
    v3 -= v7;
  }
  if ( v3 >> 3 )
  {
    if ( sub_B22CC(a1, a2, v3 >> 3) )
    {
      v3 &= 7u;
      goto LABEL_4;
    }
    return 0;
  }
LABEL_4:
  if ( !v3 )
    return 1;
  return sub_B1B1C(a1, a2, v8, v3) != 0;
}
