/*
 * func-name: sub_52AA8
 * func-address: 0x52aa8
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x1420f8, 0x353c10
 */

int sub_52AA8()
{
  unsigned int v0; // r1

  sub_353C10(&unk_3D9A10);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9A10, &_data_start);
  dword_3D9A14 = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  Network_manager::Network_manager((Network_manager *)&network_manager);
  return _cxa_atexit((void (*)(void *))Network_manager::~Network_manager, &network_manager, &_data_start);
}
