/*
 * func-name: sub_53980
 * func-address: 0x53980
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_53980()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_3F4D08);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3F4D08, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_3F4D0C = result;
  return result;
}
