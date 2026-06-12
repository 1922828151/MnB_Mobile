/*
 * func-name: sub_2D748
 * func-address: 0x2d748
 * export-type: decompile
 * callers: 0x41838
 * callees: 0xa9238
 */

int __fastcall sub_2D748(_DWORD *a1, int a2)
{
  _DWORD *i; // r4
  _DWORD *v6; // r7
  _DWORD *v7; // t1
  _DWORD *j; // r4
  _DWORD *k; // r4
  _DWORD *v10; // r6
  _DWORD *v11; // t1

  sub_A9238(a2, 0, 8, 704);
  v7 = (_DWORD *)a1[112];
  v6 = a1 + 112;
  for ( i = v7; i != v6; i = (_DWORD *)*i )
    sub_A9238(a2, 0, 8, 132);
  for ( j = (_DWORD *)a1[88]; j != a1 + 88; j = (_DWORD *)*j )
    sub_A9238(a2, 0, 8, 140);
  v11 = (_DWORD *)a1[146];
  v10 = a1 + 146;
  for ( k = v11; k != v10; k = (_DWORD *)*k )
    sub_A9238(a2, 0, 8, 164);
  return 0;
}
