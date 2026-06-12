/*
 * func-name: _ZN19rglIO_binary_streamlsERKj
 * func-address: 0xc4338
 * export-type: decompile
 * callers: none
 * callees: 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, const void *a2)
{
  rglString::push_back((rglString *)(a1 + 164), a2, 4u);
  return a1;
}
