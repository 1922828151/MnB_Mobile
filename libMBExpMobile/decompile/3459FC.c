/*
 * func-name: sub_3459FC
 * func-address: 0x3459fc
 * export-type: decompile
 * callers: 0x3459f4, 0x3462c2
 * callees: 0x3467c8
 */

int __fastcall sub_3459FC(int a1)
{
  int *v1; // r4
  int v2; // r6

  v2 = *v1;
  *((_BYTE *)v1 + 425) = 0;
  *((_BYTE *)v1 + 412) = 0;
  *(_BYTE *)(v2 + 34188) = 0;
  if ( *(_BYTE *)(v2 + 631) )
    a1 = sub_3467C8();
  if ( *(_DWORD *)(v2 + 492) == 5 )
    *(_DWORD *)(v2 + 492) = 1;
  return sub_345A2C(a1);
}
