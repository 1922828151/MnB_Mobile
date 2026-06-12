/*
 * func-name: curlx_tvdiff
 * func-address: 0x33de90
 * export-type: decompile
 * callers: 0x339fcc, 0x33a88c, 0x33a9bc, 0x33b064, 0x33b104, 0x33b184, 0x33b2e0, 0x33b4bc, 0x33d57c, 0x33d634, 0x33d8dc, 0x33e24c, 0x33e778, 0x344f08, 0x34894c, 0x34b570, 0x34bd8c, 0x34f4f4
 * callees: 0x51c10
 */

int __fastcall curlx_tvdiff(int a1, int a2, int a3, int a4)
{
  return 1000 * (a1 - a3) + (a2 - a4) / 1000;
}
