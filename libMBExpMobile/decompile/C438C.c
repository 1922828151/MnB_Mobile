/*
 * func-name: _ZN19rglIO_binary_streamlsERKb
 * func-address: 0xc438c
 * export-type: decompile
 * callers: none
 * callees: 0x20fd68
 */

int __fastcall rglIO_binary_stream::operator<<(int a1, const void *a2)
{
  rglString::push_back((rglString *)(a1 + 164), a2, 1u);
  return a1;
}
