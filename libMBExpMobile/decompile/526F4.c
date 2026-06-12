/*
 * func-name: sub_526F4
 * func-address: 0x526f4
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_526F4()
{
  int result; // r0

  sub_353C10(&unk_3D9678);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9678, &_data_start);
  dword_3D9680 = dword_3D9138;
  dword_3D9684 = dword_3D9148;
  result = Network_common::get_num_bits_required_for_unsigned_amount(
             (Network_common *)((char *)&elf_hash_nchain + 2),
             dword_3D9138);
  dword_3D967C = result;
  return result;
}
