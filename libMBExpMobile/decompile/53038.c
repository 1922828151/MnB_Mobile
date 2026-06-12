/*
 * func-name: sub_53038
 * func-address: 0x53038
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_53038()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_3D9F58);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9F58, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_3D9F5C = result;
  return result;
}
