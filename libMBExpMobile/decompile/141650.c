/*
 * func-name: _ZN14Network_buffer13read_positionERKiS1_RKfS3_
 * func-address: 0x141650
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xb6604
 */

_QWORD *__fastcall Network_buffer::read_position(
        Network_buffer *this,
        const int *a2,
        const int *a3,
        const float *a4,
        float *a5,
        float *a6)
{
  return Network_buffer::read_vec3(this, a2, a4, a5, a6);
}
