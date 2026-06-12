/*
 * func-name: sub_87B94
 * func-address: 0x87b94
 * export-type: decompile
 * callers: 0x87bc8, 0x88c2c
 * callees: none
 */

int __fastcall sub_87B94(_DWORD *a1)
{
  int v1; // r3

  v1 = 0;
  do
  {
    ++v1;
    a1[81] = 0;
    a1[80] = 0;
    a1[113] = 0;
    a1[112] = 0;
    a1 += 2;
  }
  while ( v1 != 16 );
  return 0;
}
