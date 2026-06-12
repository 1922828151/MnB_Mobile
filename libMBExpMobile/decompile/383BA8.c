/*
 * func-name: sub_383BA8
 * func-address: 0x383ba8
 * export-type: decompile
 * callers: 0x353380, 0x3539f8, 0x354e98, 0x383c60
 * callees: none
 */

int __fastcall sub_383BA8(int result, int a2)
{
  int v2; // r5
  int **i; // r4

  v2 = result;
  for ( i = *(int ***)(result + 24); i; i = (int **)*i )
    result = ((int (__fastcall *)(int, int, int *))i[1])(a2, v2, i[2]);
  return result;
}
