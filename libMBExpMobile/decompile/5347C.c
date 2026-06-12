/*
 * func-name: sub_5347C
 * func-address: 0x5347c
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x1f3fe0, 0x20ddcc, 0x353c10
 */

int sub_5347C()
{
  unsigned int v0; // r1

  sub_353C10(&unk_3E6128);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3E6128, &_data_start);
  dword_3E612C = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  unk_3E5B1C = 0;
  unk_3E5B24 = 0;
  unk_3E5B0C = 0;
  unk_3E5B14 = 0;
  unk_3E5AFC = 0;
  unk_3E5B04 = 0;
  unk_3E5F8C = 0;
  unk_3E5F94 = 0;
  unk_3E5F80 = 0;
  unk_3E5F88 = 0;
  unk_3E5F70 = 0;
  unk_3E5F78 = 0;
  unk_3E5F60 = 0;
  unk_3E5F68 = 0;
  unk_3E5F50 = 0;
  unk_3E5F58 = 0;
  unk_3E5F40 = 0;
  unk_3E5F48 = 0;
  *(_QWORD *)&dword_3E5F30 = 0;
  unk_3E5F38 = 0;
  dword_3E5F9C = (int)&dword_3E5F9C;
  dword_3E5FA0 = (int)&dword_3E5F9C;
  dword_3E5FA4 = 0;
  dbl_3E5FA8 = 0.0;
  rglString::rglString((rglString *)&unk_3E5FF4);
  rglString::rglString((rglString *)&unk_3E6084);
  dword_3E6118 = 0;
  dword_3E611C = 0;
  dword_3E6120 = 0;
  dbl_3E5FE0 = 0.0;
  rglResource_manager::reset((rglResource_manager *)&rgl_rm);
  return _cxa_atexit((void (*)(void *))rglResource_manager::~rglResource_manager, &rgl_rm, &_data_start);
}
