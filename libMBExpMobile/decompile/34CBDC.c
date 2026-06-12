/*
 * func-name: sub_34CBDC
 * func-address: 0x34cbdc
 * export-type: decompile
 * callers: 0x34cc04
 * callees: 0x348d68
 */

int __fastcall sub_34CBDC(int a1, int a2)
{
  int i; // r4
  int v5; // r3
  int result; // r0

  for ( i = 0; i != 16; ++i )
  {
    v5 = *(unsigned __int8 *)(a1 + i);
    result = curl_msnprintf(a2, 3, "%02x", v5);
    a2 += 2;
  }
  return result;
}
