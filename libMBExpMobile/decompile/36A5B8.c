/*
 * func-name: sub_36A5B8
 * func-address: 0x36a5b8
 * export-type: decompile
 * callers: 0x3531b0
 * callees: 0x3767d0, 0x39ac54
 */

const void *__fastcall sub_36A5B8(int a1)
{
  unsigned int v2; // r0
  const void *result; // r0

  v2 = sub_3767D0(&unk_278D7B8);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) )
    return 0;
  result = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2);
  if ( result )
    return (const void *)(_dynamic_cast(
                            result,
                            (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
                            (const struct __class_type_info *)&`typeinfo for'std::ctype<char>,
                            0) != 0);
  return result;
}
