/*
 * func-name: sub_36AA0C
 * func-address: 0x36aa0c
 * export-type: decompile
 * callers: none
 * callees: 0x3767d0, 0x39ac54
 */

const void *__fastcall sub_36AA0C(int a1)
{
  unsigned int v2; // r0
  const void *result; // r0

  v2 = sub_3767D0(&unk_2787A64);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) )
    return 0;
  result = *(const void **)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2);
  if ( result )
    return (const void *)(_dynamic_cast(
                            result,
                            (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
                            (const struct __class_type_info *)&`typeinfo for'std::__timepunct<char>,
                            0) != 0);
  return result;
}
