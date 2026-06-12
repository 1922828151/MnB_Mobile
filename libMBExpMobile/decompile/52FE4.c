/*
 * func-name: sub_52FE4
 * func-address: 0x52fe4
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_52FE4()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_3D9F50);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9F50, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_3D9F54 = result;
  return result;
}
