/*
 * func-name: _ZN19rglIO_binary_streamlsERKi
 * func-address: 0xc431c
 * export-type: decompile
 * callers: 0x29e7a8
 * callees: 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, const void *a2)
{
  rglString::push_back((rglString *)(a1 + 164), a2, 4u);
  return a1;
}
