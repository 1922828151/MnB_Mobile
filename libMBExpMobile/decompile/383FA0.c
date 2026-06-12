/*
 * func-name: sub_383FA0
 * func-address: 0x383fa0
 * export-type: decompile
 * callers: none
 * callees: 0x3893e4
 */

int __fastcall sub_383FA0(int *a1, unsigned int a2)
{
  int v2; // r0

  v2 = *a1;
  if ( a2 >= *(_DWORD *)(v2 - 12) )
    sub_3893E4("basic_string::at");
  return v2 + 4 * a2;
}
