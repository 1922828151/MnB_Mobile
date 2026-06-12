/*
 * func-name: sub_AD438
 * func-address: 0xad438
 * export-type: decompile
 * callers: 0xad464
 * callees: 0x12464, 0xad214
 */

int __fastcall sub_AD438(int a1)
{
  FILE *v2; // r0

  sub_AD214(a1);
  v2 = *(FILE **)(a1 + 624);
  if ( v2 )
  {
    fclose(v2);
    *(_DWORD *)(a1 + 624) = 0;
  }
  return 0;
}
