/*
 * func-name: sub_AAE70
 * func-address: 0xaae70
 * export-type: decompile
 * callers: none
 * callees: 0x27548, 0xa87e0
 */

int __fastcall sub_AAE70(_DWORD *a1)
{
  int v2; // r0
  int *v3; // r1

  v2 = a1[10];
  if ( v2 )
  {
    sub_27548(v2);
    a1[10] = 0;
  }
  v3 = (int *)a1[85];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3);
    a1[85] = 0;
  }
  return sub_A04DC(a1);
}
