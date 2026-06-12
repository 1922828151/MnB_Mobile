/*
 * func-name: sub_AD470
 * func-address: 0xad470
 * export-type: decompile
 * callers: 0xad4ac
 * callees: 0x124d0
 */

char *__fastcall sub_AD470(int a1)
{
  FILE *v2; // r0

  v2 = fopen((const char *)(a1 + 336), "wb");
  *(_DWORD *)(a1 + 624) = v2;
  if ( v2 )
    return sub_AD214(a1);
  else
    return (_BYTE *)(&dword_14 + 3);
}
