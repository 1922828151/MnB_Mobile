/*
 * func-name: sub_3657D8
 * func-address: 0x3657d8
 * export-type: decompile
 * callers: 0x356b54, 0x356c4c, 0x3570e8, 0x358194, 0x35822c, 0x3583bc, 0x366d64, 0x366e5c, 0x3672f8, 0x3683a4, 0x36843c, 0x3685cc, 0x375be8, 0x39c94c, 0x39fa34
 * callees: 0x51e20, 0x389478
 */

int __fastcall sub_3657D8(_DWORD *a1, char *s1)
{
  int result; // r0

  *a1 = 0;
  result = strcmp(s1, "C");
  if ( result )
    sub_389478("locale::facet::_S_create_c_locale name not valid");
  return result;
}
