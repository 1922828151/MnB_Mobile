/*
 * func-name: sub_354EC
 * func-address: 0x354ec
 * export-type: decompile
 * callers: 0xa2e94
 * callees: none
 */

int __fastcall sub_354EC(int a1, float a2)
{
  int v2; // r3

  if ( a2 < 0.0 )
    return 37;
  v2 = 0;
  *(float *)(a1 + 68) = a2;
  return v2;
}
