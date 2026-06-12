/*
 * func-name: _ZN14Network_buffer15append_positionERKiRK7rglVec3S1_RKfS6_
 * func-address: 0x141624
 * export-type: decompile
 * callers: 0x22d038
 * callees: 0xb5a1c
 */

int __fastcall Network_buffer::append_position(int a1, int a2, int a3, int *a4, float *a5, float *a6)
{
  return Network_buffer::append_vec3(a1, a3, a4, a5, a6);
}
