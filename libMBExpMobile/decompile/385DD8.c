/*
 * func-name: sub_385DD8
 * func-address: 0x385dd8
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x384a08
 */

void __noreturn sub_385DD8()
{
  _DWORD *v0; // r4
  unsigned int *v1; // r0

  v1 = (unsigned int *)(*v0 - 12);
  if ( v1 != (unsigned int *)&unk_2788880 )
    sub_384A08(v1);
  _cxa_end_cleanup();
}
