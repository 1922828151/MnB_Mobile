/*
 * func-name: sub_533D4
 * func-address: 0x533d4
 * export-type: decompile
 * callers: none
 * callees: 0x51b98, 0x141678, 0x1f3428, 0x353c10
 */

float *sub_533D4()
{
  unsigned int v0; // r1
  float *result; // r0

  sub_353C10(&unk_3E5AC0);
  _cxa_atexit((void (*)(void *))sub_354268, &unk_3E5AC0, &_data_start);
  dword_3E5AC4 = Network_common::get_num_bits_required_for_unsigned_amount(
                   (Network_common *)((char *)&elf_hash_nchain + 2),
                   v0);
  rglRenderer::rglRenderer((rglRenderer *)&rgl_renderer);
  _cxa_atexit((void (*)(void *))rglRenderer::~rglRenderer, &rgl_renderer, &_data_start);
  result = &rgl_debug_vector;
  rgl_debug_vector = 0.0;
  flt_3E5AB0 = 0.0;
  flt_3E5AB4 = 0.0;
  flt_3E5AB8 = 1.0;
  return result;
}
