/*
 * func-name: sub_51EC0
 * func-address: 0x51ec0
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_51EC0()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_3D9530);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9530, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_3D9534 = result;
  return result;
}
