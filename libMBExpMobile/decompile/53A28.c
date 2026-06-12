/*
 * func-name: sub_53A28
 * func-address: 0x53a28
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_53A28()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_42F7A8);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_42F7A8, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_42F7AC = result;
  return result;
}
