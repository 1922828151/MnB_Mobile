/*
 * func-name: sub_A03E8
 * func-address: 0xa03e8
 * export-type: decompile
 * callers: 0x3ef1c, 0x408f0, 0x40b4c
 * callees: 0xa0274
 */

int __fastcall sub_A03E8(_DWORD *a1, int a2)
{
  _DWORD *v2; // r6
  int *v4; // r3
  int *v5; // r5
  int *v6; // r1
  int *v7; // r4

  v2 = a1;
  v5 = a1 + 20;
  v4 = (int *)a1[20];
  v6 = v4;
  if ( v4 != a1 + 20 )
  {
    do
    {
      v7 = (int *)*v4;
      if ( !a2 || *((_BYTE *)v4 + 36) )
        sub_A0274(a1, v6);
      v4 = v7;
      a1 = v2;
      v6 = v7;
    }
    while ( v7 != v5 );
  }
  return 0;
}
