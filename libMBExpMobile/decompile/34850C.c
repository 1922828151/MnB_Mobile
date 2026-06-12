/*
 * func-name: Curl_dupset
 * func-address: 0x34850c
 * export-type: decompile
 * callers: 0x339ba0
 * callees: 0x51244, 0x513dc, 0x343eb8
 */

int __fastcall Curl_dupset(int a1, int a2)
{
  int v4; // r5
  int v5; // r4
  int result; // r0

  memcpy((void *)(a1 + 216), (const void *)(a2 + 216), 0x2A0u);
  memset((void *)(a1 + 688), 0, 0x94u);
  v4 = 0;
  v5 = 0;
  do
  {
    result = sub_343EB8((void **)(a1 + 4 * (v5 + 172)), *(char **)(4 * (v5 + 172) + a2));
    if ( result )
      break;
    ++v4;
    ++v5;
  }
  while ( v4 != 37 );
  return result;
}
