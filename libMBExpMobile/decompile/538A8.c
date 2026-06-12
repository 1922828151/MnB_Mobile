/*
 * func-name: sub_538A8
 * func-address: 0x538a8
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x220e08, 0x353c10
 */

int sub_538A8()
{
  unsigned int v0; // r1

  sub_353C10(&unk_3F4CF8);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3F4CF8, &_data_start);
  dword_3F4CFC = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  rglWindow_manager::rglWindow_manager((rglWindow_manager *)&rgl_window_manager);
  return _cxa_atexit((void (*)(void *))rglWindow_manager::~rglWindow_manager, &rgl_window_manager, &_data_start);
}
