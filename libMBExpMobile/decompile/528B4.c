/*
 * func-name: sub_528B4
 * func-address: 0x528b4
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_528B4()
{
  unsigned int v0; // r1
  int result; // r0

  sub_353C10(&unk_3D96F0);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D96F0, &_data_start);
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             v0);
  dword_3D96F4 = result;
  return result;
}
