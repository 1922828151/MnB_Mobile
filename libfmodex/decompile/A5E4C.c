/*
 * func-name: sub_A5E4C
 * func-address: 0xa5e4c
 * export-type: decompile
 * callers: 0x2a76c
 * callees: 0xa5ca8, 0xa7fe4, 0xadbbc
 */

int __fastcall sub_A5E4C(int a1)
{
  int *i; // r4
  int *v2; // r0
  int v3; // r0

  for ( i = (int *)_data_start[6]; i != _data_start + 6; a1 = sub_A5CA8(v2) )
  {
    v2 = i;
    i = (int *)*i;
  }
  sub_A7FE4(a1);
  v3 = _data_start[9];
  if ( v3 )
  {
    sub_ADBBC(v3, 0);
    _data_start[9] = 0;
  }
  return 0;
}
