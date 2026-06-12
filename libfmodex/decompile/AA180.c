/*
 * func-name: sub_AA180
 * func-address: 0xaa180
 * export-type: decompile
 * callers: 0x1fe38, 0x1fef4, 0x2e20c, 0x35644, 0x3d7cc, 0x3dd1c, 0x44910, 0x473a0, 0x4de88, 0x50024, 0x6a6e0, 0x6a7f0, 0x6c800, 0x70b1c, 0xa5a70, 0xa640c, 0xa6934, 0xa6dcc, 0xa7150, 0xa9db8, 0xaa77c
 * callees: none
 */

int __fastcall sub_AA180(unsigned __int8 *a1)
{
  unsigned __int8 *v2; // r3

  if ( !*a1 )
    return *a1;
  v2 = a1;
  while ( *++v2 )
    ;
  return v2 - a1;
}
