/*
 * func-name: sub_AA670
 * func-address: 0xaa670
 * export-type: decompile
 * callers: 0x44910, 0xa640c
 * callees: none
 */

int __fastcall sub_AA670(__int16 *a1)
{
  __int16 *v2; // r3
  int v3; // t1

  if ( !*a1 )
    return *a1;
  v2 = a1;
  do
  {
    v3 = v2[1];
    ++v2;
  }
  while ( v3 );
  return v2 - a1;
}
