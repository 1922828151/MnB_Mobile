/*
 * func-name: sub_53DC4
 * func-address: 0x53dc4
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x20ddf0, 0x353c10
 */

int sub_53DC4()
{
  unsigned int v0; // r1

  sub_353C10(&unk_42FB60);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_42FB60, &_data_start);
  dword_42FB64 = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  rglString::rglString((rglString *)&TurkceEkler::c_, byte_3AA7AC);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::c_, &_data_start);
  rglString::rglString((rglString *)&TurkceEkler::g_, byte_3AA7B1);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::g_, &_data_start);
  rglString::rglString((rglString *)&TurkceEkler::i_, byte_3AA7B6);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::i_, &_data_start);
  rglString::rglString((rglString *)&TurkceEkler::o_, byte_3AA7BB);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::o_, &_data_start);
  rglString::rglString((rglString *)&TurkceEkler::s_, byte_3AA7C0);
  _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::s_, &_data_start);
  rglString::rglString((rglString *)&TurkceEkler::u_, byte_3AA7C5);
  return _cxa_atexit((void (*)(void *))rglString::~rglString, &TurkceEkler::u_, &_data_start);
}
