/*
 * func-name: sub_52F04
 * func-address: 0x52f04
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x51be0, 0x141678, 0x353c10
 */

int sub_52F04()
{
  unsigned int v0; // r1

  sub_353C10(&unk_3D9F40);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3D9F40, &_data_start);
  dword_3D9F44 = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  memset(&dds_loader_, 0, 0x9Cu);
  return _cxa_atexit((void (*)(void *))rglDDS_loader::~rglDDS_loader, &dds_loader_, &_data_start);
}
