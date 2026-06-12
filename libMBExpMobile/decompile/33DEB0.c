/*
 * func-name: curlx_tvdiff_secs
 * func-address: 0x33deb0
 * export-type: decompile
 * callers: 0x33ee68
 * callees: 0x513f4, 0x51d18, 0x51e98
 */

double __fastcall curlx_tvdiff_secs(int a1, int a2, int a3, int a4)
{
  return (double)(a1 - a3) + (double)(a2 - a4) / 1000000.0;
}
