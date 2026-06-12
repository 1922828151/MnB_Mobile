/*
 * func-name: _ZN14Network_common39get_num_bits_required_for_signed_amountEj
 * func-address: 0x142030
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Network_common::get_num_bits_required_for_signed_amount(unsigned int this, unsigned int a2)
{
  int result; // r0

  for ( result = 1; this; this >>= 1 )
    ++result;
  return result;
}
