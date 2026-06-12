/*
 * func-name: sub_38880C
 * func-address: 0x38880c
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x3873d0
 */

void __noreturn sub_38880C()
{
  _DWORD *v0; // r4
  unsigned int *v1; // r0

  v1 = (unsigned int *)(*v0 - 12);
  if ( v1 != (unsigned int *)&dword_2788890 )
    sub_3873D0(v1);
  _cxa_end_cleanup();
}
