/*
 * func-name: __gcclibcxx_demangle_callback
 * func-address: 0x39a614
 * export-type: decompile
 * callers: none
 * callees: 0x39a1a4
 */

int __fastcall _gcclibcxx_demangle_callback(char *a1, void (__fastcall *a2)(_BYTE *), int a3)
{
  bool v3; // zf

  v3 = a2 == 0;
  if ( a2 )
    v3 = a1 == 0;
  if ( v3 )
    return -3;
  if ( sub_39A1A4(a1, a2, a3) )
    return 0;
  return -2;
}
