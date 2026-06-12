/*
 * func-name: sub_52D24
 * func-address: 0x52d24
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x353c10
 */

int sub_52D24()
{
  unsigned int v0; // r1

  sub_353C10(&unk_3D9E78);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9E78, &_data_start);
  dword_3D9E7C = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  curl_return_data = (int)&unk_278889C;
  return _cxa_atexit((void (*)(void *))sub_387424, &curl_return_data, &_data_start);
}
