/*
 * func-name: sub_3844D8
 * func-address: 0x3844d8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3844D8(int *a1, int a2, unsigned int a3)
{
  int v3; // r3
  unsigned int v4; // r0
  int v5; // r12
  int v6; // r3
  int v7; // t1

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  if ( a3 >= v4 )
    return -1;
  v5 = *(_DWORD *)(v3 + 4 * a3);
  v6 = v3 + 4 * a3;
  if ( v5 == a2 )
  {
    while ( ++a3 < v4 )
    {
      v7 = *(_DWORD *)(v6 + 4);
      v6 += 4;
      if ( v7 != v5 )
        return a3;
    }
    return -1;
  }
  return a3;
}
