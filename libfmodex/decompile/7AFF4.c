/*
 * func-name: sub_7AFF4
 * func-address: 0x7aff4
 * export-type: decompile
 * callers: 0x7a3c4
 * callees: none
 */

int __fastcall sub_7AFF4(int a1, int a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r5
  int v7; // r1
  int v8; // r12
  int v10; // r6

  if ( !a3 )
    return 37;
  if ( a4 > 0 )
  {
    v5 = 0;
    v6 = *(__int16 *)(a1 + 38);
    v7 = a2 + 10;
    v8 = 0;
    do
    {
      if ( v6 <= v8++ )
        v10 = 0;
      else
        v10 = *(_DWORD *)(*(_DWORD *)(a1 + 4 * v7) + v5);
      *(_DWORD *)(a3 + v5) = v10;
      v5 += 4;
    }
    while ( v8 != a4 );
  }
  return 0;
}
