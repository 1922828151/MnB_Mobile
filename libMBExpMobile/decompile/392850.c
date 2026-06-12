/*
 * func-name: sub_392850
 * func-address: 0x392850
 * export-type: decompile
 * callers: 0x393054, 0x393504, 0x39508c
 * callees: 0x3927fc
 */

int __fastcall sub_392850(_DWORD *a1)
{
  _BYTE *v1; // r3
  int result; // r0
  int v4; // r5
  int v5; // r3
  int v6; // r1
  int v7; // r1

  v1 = (_BYTE *)a1[3];
  if ( *v1 != 84 )
    return 0;
  a1[3] = v1 + 1;
  v4 = sub_3927FC((int)a1);
  if ( v4 < 0 )
    return 0;
  v5 = a1[5];
  v6 = a1[6];
  ++a1[10];
  if ( v5 >= v6 )
    return 0;
  v7 = a1[4];
  a1[5] = v5 + 1;
  if ( !(v7 + 12 * v5) )
    return 0;
  *(_DWORD *)(v7 + 12 * v5) = 5;
  result = v7 + 12 * v5;
  *(_DWORD *)(result + 4) = v4;
  return result;
}
