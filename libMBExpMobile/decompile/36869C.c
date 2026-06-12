/*
 * func-name: sub_36869C
 * func-address: 0x36869c
 * export-type: decompile
 * callers: 0x3531b0, 0x368954, 0x368c20, 0x368f0c, 0x369564, 0x369be4, 0x36a354, 0x36ae2c, 0x36b42c, 0x36ba2c, 0x36bca4, 0x36d154, 0x36d47c, 0x36d918, 0x36dbf8, 0x36df9c, 0x36e1b8, 0x36e44c, 0x36f450, 0x36ffe8, 0x370ca8, 0x379e88, 0x39ddc4, 0x39e0b0
 * callees: 0x3767d0, 0x3890fc, 0x39aa10, 0x39ac54
 */

void *__fastcall sub_36869C(int a1)
{
  unsigned int v2; // r0
  void *result; // r0

  v2 = sub_3767D0(&unk_278D7B8);
  if ( v2 >= *(_DWORD *)(*(_DWORD *)a1 + 8) || (v2 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 4) + 4 * v2)) == 0 )
    sub_3890FC(v2);
  result = _dynamic_cast(
             (const void *)v2,
             (const struct __class_type_info *)&`typeinfo for'std::locale::facet,
             (const struct __class_type_info *)&`typeinfo for'std::ctype<char>,
             0);
  if ( !result )
    _cxa_bad_cast();
  return result;
}
